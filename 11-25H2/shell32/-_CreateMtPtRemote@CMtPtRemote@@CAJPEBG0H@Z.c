/*
 * XREFs of ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x1805CC7A0
 * Callers:
 *     ?UpdateDiscoveredNetDrive@CMountPoint@@CAJAEAVCDriveLetterData@@PEBG1_N2@Z @ 0x1805C7F18 (-UpdateDiscoveredNetDrive@CMountPoint@@CAJAEAVCDriveLetterData@@PEBG1_N2@Z.c)
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJKAEAK0@Z @ 0x1805C90F4 (-_InitNetDrivesHelper@CMountPoint@@CAJKAEAK0@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1805CA66C (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x18014FE68 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMtPtRemote@@QEAA@XZ @ 0x1805CBF90 (--0CMtPtRemote@@QEAA@XZ.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1805CCCDC (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 */

__int64 __fastcall CMtPtRemote::_CreateMtPtRemote(const unsigned __int16 *a1, PCWSTR pszSrch, int a3)
{
  int v6; // esi
  CMtPtRemote *v7; // rax
  CMtPtRemote *v8; // rax
  struct CMtPtRemote *v9; // rdi
  __int64 v10; // rcx
  _RTL_RUN_ONCE *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  int DriveNumberW; // eax
  __int64 v15; // rcx
  __int64 v16; // rax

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
        v11 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v10);
        CCritSecDelayInitBase::Enter(v11 + 7);
        v13 = Global_WindowsStorage_Untyped_MountPoint(v12);
        DriveNumberW = PathGetDriveNumberW(a1);
        CDriveLetterCache::SetRemote((CDriveLetterCache *)(v13 + 264), DriveNumberW, v9);
        v16 = Global_WindowsStorage_Untyped_MountPoint(v15);
        LeaveCriticalSection((LPCRITICAL_SECTION)(v16 + 56));
      }
      CMountPoint::Release(v9);
    }
  }
  return (unsigned int)v6;
}
