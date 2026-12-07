/*
 * XREFs of ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z
 * Callers:
 *     ?_InitNetDrives@CMountPoint@@CAJXZ
 *     ?CompleteNetDriveDiscovery@CMountPoint@@CAJK@Z
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z
 * Callees:
 *     ??0CMtPtRemote@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitWithoutShareName@CMtPtRemote@@AEAAJPEBG@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z
 */

__int64 __fastcall CMtPtRemote::_CreateMtPtRemoteWithoutShareName(char *a1)
{
  int v2; // esi
  CMtPtRemote *v3; // rax
  CMtPtRemote *v4; // rax
  struct CMtPtRemote *v5; // rdi
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v9; // rax

  v2 = -2147024882;
  v3 = (CMtPtRemote *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CMtPtRemote::CMtPtRemote(v3);
    v5 = v4;
    if ( v4 )
    {
      v2 = CMtPtRemote::_InitWithoutShareName(v4, a1);
      if ( v2 >= 0 )
      {
        v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
        CCritSecDelayInitBase::Enter(v6 + 7);
        v7 = Global_WindowsStorage_Untyped_MountPoint();
        DriveNumberW = PathGetDriveNumberW((LPCWSTR)a1);
        CDriveLetterCache::SetRemote((CDriveLetterCache *)(v7 + 264), DriveNumberW, v5);
        v9 = Global_WindowsStorage_Untyped_MountPoint();
        LeaveCriticalSection((LPCRITICAL_SECTION)(v9 + 56));
      }
      CMountPoint::Release(v5);
    }
  }
  return (unsigned int)v2;
}
