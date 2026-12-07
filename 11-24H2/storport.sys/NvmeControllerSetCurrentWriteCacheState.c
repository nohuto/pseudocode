/*
 * XREFs of NvmeControllerSetCurrentWriteCacheState
 * Callers:
 *     NvmeNamespaceDiskSetCacheInformationIoctl
 *     ScsiModeSelectRequest
 * Callees:
 *     BuildSetFeaturesCacheCommand
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeControllerSetCurrentWriteCacheState(_SLIST_HEADER *SystemArgument2, char a2)
{
  _IRP *v4; // rbx
  unsigned int v5; // esi
  PHYSICAL_ADDRESS *ExtendedCommand; // rax

  v4 = 0LL;
  if ( (*(_BYTE *)(SystemArgument2[37].Alignment + 525) & 1) != 0 )
  {
    ExtendedCommand = NvmeControllerGetExtendedCommand(SystemArgument2);
    v4 = (_IRP *)ExtendedCommand;
    if ( ExtendedCommand )
    {
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~2u;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~0x40u;
      *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerSetCurrentWriteCacheStateCompletion;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
      *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
      *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
      BuildSetFeaturesCacheCommand(
        ExtendedCommand->QuadPart + 4096,
        a2,
        (*((_BYTE *)&SystemArgument2[68].HeaderX64 + 8) & 4) != 0);
      v5 = NvmeControllerProcessCommandSync((volatile signed __int32 *)SystemArgument2, v4, 0);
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
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)v4);
  return v5;
}
