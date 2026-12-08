/*
 * XREFs of NvmeControllerReConfigAsyncEvent
 * Callers:
 *     NvmeControllerGetLogPageCompletionForAER
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeControllerReConfigAsyncEvent(_SLIST_HEADER *SystemArgument2)
{
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v4; // rbx
  _IRP *v5; // rdx
  __int64 QuadPart; // rax
  int v7; // esi

  if ( SystemArgument2[80].Region && *(_DWORD *)SystemArgument2[80].Region )
  {
    return 3221225860LL;
  }
  ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
  v4 = (_IRP *)ExtendedCommand;
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  v5 = (_IRP *)ExtendedCommand;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~2u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~0x40u;
  *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerReConfigAsyncEventCompletion;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
  QuadPart = ExtendedCommand->QuadPart;
  *(_DWORD *)(QuadPart + 4140) = *((_DWORD *)&SystemArgument2[76].HeaderX64 + 2);
  *(_BYTE *)(QuadPart + 4096) = 9;
  *(_BYTE *)(QuadPart + 4136) = 11;
  v7 = NvmeControllerProcessCommand((__int64)SystemArgument2, v5);
  if ( v7 < 0 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)&v4->Type + 4256LL), 3u);
    NvmeControllerReclaimExtendedCommand(SystemArgument2, v4);
  }
  return (unsigned int)v7;
}
