/*
 * XREFs of NvmeControllerGetCurrentWriteCacheState
 * Callers:
 *     NvmeControllerInitPhase3
 *     NvmeNamespaceDiskGetCacheInformationIoctl
 * Callees:
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeControllerGetCurrentWriteCacheState(_SLIST_HEADER *SystemArgument2, char a2)
{
  __int64 v4; // rbx
  unsigned int v5; // esi
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v7; // rdx
  __int64 QuadPart; // rax

  v4 = 0LL;
  if ( (*(_BYTE *)(SystemArgument2[37].Alignment + 525) & 1) != 0 )
  {
    ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
    v4 = (__int64)ExtendedCommand;
    if ( ExtendedCommand )
    {
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~2u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^= ((unsigned __int8)*(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^ (unsigned __int8)(a2 << 6)) & 0x40;
      v7 = (_IRP *)ExtendedCommand;
      *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerGetCurrentWriteCacheStateCompletion;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
      QuadPart = ExtendedCommand->QuadPart;
      *(_BYTE *)(QuadPart + 4136) = 6;
      *(_DWORD *)(QuadPart + 4136) &= 0xFFFFF8FF;
      *(_BYTE *)(QuadPart + 4096) = 10;
      v5 = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, v7, a2);
    }
    else
    {
      v5 = -1073741670;
    }
  }
  else
  {
    v5 = -1073741637;
  }
  NvmeControllerReclaimExtendedCommand(SystemArgument2, v4);
  return v5;
}
