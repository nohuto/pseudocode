/*
 * XREFs of NvmeControllerIoCompletionQueueDelete
 * Callers:
 *     NvmeControllerIoQueuesDeletion
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeControllerIoCompletionQueueDelete(_SLIST_HEADER *SystemArgument2, __int16 a2)
{
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  __int64 v5; // rdi
  _IRP *v7; // rdx
  __int64 QuadPart; // rax
  unsigned int v9; // ebx

  ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
  v5 = (__int64)ExtendedCommand;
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
  v7 = (_IRP *)ExtendedCommand;
  QuadPart = ExtendedCommand->QuadPart;
  *(_BYTE *)(QuadPart + 4096) = 4;
  *(_WORD *)(QuadPart + 4136) = a2;
  v9 = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, v7, 1);
  NvmeControllerReclaimExtendedCommand(SystemArgument2, v5);
  return v9;
}
