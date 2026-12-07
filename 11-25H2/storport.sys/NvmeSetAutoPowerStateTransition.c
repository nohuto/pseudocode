/*
 * XREFs of NvmeSetAutoPowerStateTransition
 * Callers:
 *     NvmeControllerPowerInitialize
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeSetAutoPowerStateTransition(_SLIST_HEADER *SystemArgument2, unsigned __int8 a2)
{
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v5; // rdi
  __int64 QuadPart; // rdx
  int v8; // eax
  unsigned int v9; // ebx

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
  *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerCommandCompletion;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
  QuadPart = ExtendedCommand->QuadPart;
  v8 = *(_DWORD *)(ExtendedCommand->QuadPart + 4140);
  *(_BYTE *)(QuadPart + 4096) = 9;
  *(_BYTE *)(QuadPart + 4136) = 12;
  *(_DWORD *)(QuadPart + 4140) = v8 ^ ((unsigned __int8)v8 ^ a2) & 1;
  v9 = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, v5, 1);
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)v5);
  return v9;
}
