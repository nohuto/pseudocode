/*
 * XREFs of NvmeControllerSetInterruptCoalescing
 * Callers:
 *     NvmeControllerInitPhase2
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeControllerSetInterruptCoalescing(_SLIST_HEADER *SystemArgument2, char a2)
{
  unsigned __int64 Region; // rax
  char v5; // bl
  char v6; // bp
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  __int64 v8; // rdi
  unsigned int v9; // ebx
  _IRP *v10; // rdx
  _BYTE *QuadPart; // rax

  Region = SystemArgument2[65].Region;
  v5 = 0;
  v6 = 0;
  if ( Region )
  {
    v5 = *(_BYTE *)(Region + 12);
    if ( !v5 )
    {
      v5 = 0;
    }
    if ( *(_BYTE *)(Region + 13) )
    {
      v6 = *(_BYTE *)(Region + 13);
    }
  }
  ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
  v8 = (__int64)ExtendedCommand;
  if ( ExtendedCommand )
  {
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~2u;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^= ((unsigned __int8)*(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^ (unsigned __int8)(a2 << 6)) & 0x40;
    v10 = (_IRP *)ExtendedCommand;
    *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerCommandCompletion;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
    QuadPart = (_BYTE *)ExtendedCommand->QuadPart;
    QuadPart[4096] = 9;
    QuadPart[4136] = 8;
    QuadPart[4140] = v6;
    QuadPart[4141] = v5;
    v9 = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, v10, a2);
  }
  else
  {
    v9 = -1073741670;
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, v8);
  return v9;
}
