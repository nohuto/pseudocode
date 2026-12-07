/*
 * XREFs of NvmeControllerSetPowerState
 * Callers:
 *     NvmeControllerPowerSetFState
 *     NvmeControllerPowerSetPState
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerGetPowerState
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeControllerSetPowerState(_SLIST_HEADER *SystemArgument2, unsigned __int8 a2)
{
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v5; // rdi
  __int64 v7; // rcx
  __int64 PowerState; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // ebx

  ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
  v5 = (_IRP *)ExtendedCommand;
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~2u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x40u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x800u;
  *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerCommandCompletion;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
  NvmeControllerGetPowerState(
    (__int64)SystemArgument2,
    *(_BYTE *)(*(_QWORD *)(SystemArgument2[8].Alignment + 160) + 180LL));
  PowerState = NvmeControllerGetPowerState(v7, a2);
  if ( PowerState
    && v9
    && (v10 = *(unsigned int *)(PowerState + 4),
        v11 = *(unsigned int *)(v9 + 8),
        (unsigned __int64)(v10 + v11) <= 0xF4240)
    && (unsigned int)(v11 + v10) >= 0x1E8480 )
  {
    v12 = ((int)v11 + (int)v10) / 0xF4240u;
  }
  else
  {
    LOWORD(v12) = 1;
  }
  WORD2(v5->IoStatus.Pointer) = v12;
  v13 = *(_QWORD *)&v5->Type;
  v14 = *(_DWORD *)(*(_QWORD *)&v5->Type + 4140LL);
  *(_BYTE *)(v13 + 4096) = 9;
  *(_BYTE *)(v13 + 4136) = 2;
  *(_DWORD *)(v13 + 4140) = v14 ^ ((unsigned __int8)v14 ^ a2) & 0x1F;
  v15 = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, v5, 1);
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)v5);
  return v15;
}
