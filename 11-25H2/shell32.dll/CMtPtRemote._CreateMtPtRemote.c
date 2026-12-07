/*
 * XREFs of ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z
 * Callers:
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJKAEAK0@Z
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z
 *     ?UpdateDiscoveredNetDrive@CMountPoint@@CAJAEAVCDriveLetterData@@PEBG1_N2@Z
 * Callees:
 *     ??0CMtPtRemote@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z
 */

__int64 __fastcall CMtPtRemote::_CreateMtPtRemote(char *a1, PCWSTR pszSrch, int a3)
{
  int v6; // esi
  CMtPtRemote *v7; // rax
  CMtPtRemote *v8; // rax
  struct CMtPtRemote *v9; // rdi
  _RTL_RUN_ONCE *v10; // rax
  __int64 v11; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v13; // rax

  v6 = -2147024882;
  v7 = (CMtPtRemote *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = CMtPtRemote::CMtPtRemote(v7);
    v9 = v8;
    if ( v8 )
    {
      v6 = CMtPtRemote::_Init(v8, a1, pszSrch, a3);
      if ( v6 >= 0 )
      {
        v10 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
        CCritSecDelayInitBase::Enter(v10 + 7);
        v11 = Global_WindowsStorage_Untyped_MountPoint();
        DriveNumberW = PathGetDriveNumberW((LPCWSTR)a1);
        CDriveLetterCache::SetRemote((CDriveLetterCache *)(v11 + 264), DriveNumberW, v9);
        v13 = Global_WindowsStorage_Untyped_MountPoint();
        LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 56));
      }
      CMountPoint::Release(v9);
    }
  }
  return (unsigned int)v6;
}
