/*
 * XREFs of ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x18021DFA4
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800D90D4 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1805B1DC0 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1805B4CF8 (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002020C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180021E58 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800D9434 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1800DA0B0 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800DA0D4 (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 *     DPA_DeletePtr @ 0x18011C298 (DPA_DeletePtr.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x180156534 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ @ 0x1801F2258 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ.c)
 *     ?RemovePathLookupEntriesUnder@CDriveLetterCache@@QEAAXPEBG@Z @ 0x1805B15F4 (-RemovePathLookupEntriesUnder@CDriveLetterCache@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMountPoint::_RemoveLocalMountPoint(const unsigned __int16 *a1)
{
  __int64 v2; // rcx
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  CDriveLetterCache *v5; // rsi
  unsigned int DriveNumberW; // eax
  struct CMountPoint **DriveLetterData; // rax
  CDriveLetterCache *v8; // rcx
  CMountPoint **v9; // rbx
  __int64 v10; // rax
  _RTL_RUN_ONCE *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  _DWORD *v14; // rsi
  int i; // ebx
  __int64 v16; // rax
  WCHAR *Ptr; // rax
  CMountPoint *v18; // rbp
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  _RTL_CRITICAL_SECTION *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax

  if ( CMountPoint::IsDriveLetter(a1) )
  {
    v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    CCritSecDelayInitBase::Enter(v3 + 7);
    v5 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 264);
    DriveNumberW = PathGetDriveNumberW(a1);
    DriveLetterData = (struct CMountPoint **)CDriveLetterCache::GetDriveLetterData(v5, DriveNumberW);
    v9 = DriveLetterData;
    if ( DriveLetterData )
    {
      CDriveLetterCache::RemovePathLookupEntry(v8, *DriveLetterData);
      SafeRelease<CMtPtRemote>(v9);
    }
    v10 = Global_WindowsStorage_Untyped_MountPoint(v8);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 56));
  }
  else
  {
    v11 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    CCritSecDelayInitBase::Enter(v11);
    v14 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint(v12) + 240);
    if ( v14 )
      LODWORD(v14) = *v14;
    for ( i = 0; i < (int)v14; ++i )
    {
      v16 = Global_WindowsStorage_Untyped_MountPoint(v13);
      Ptr = (WCHAR *)DPA_GetPtr(*(HDPA *)(v16 + 240), i);
      v18 = (CMountPoint *)Ptr;
      if ( Ptr && !lstrcmpiW(Ptr + 26, a1) )
      {
        CMountPoint::Release(v18);
        v20 = Global_WindowsStorage_Untyped_MountPoint(v19);
        DPA_DeletePtr(*(HDPA *)(v20 + 240), i);
        break;
      }
    }
    if ( (unsigned int)IsDesktopExplorerProcess() )
    {
      v22 = Global_WindowsStorage_Untyped_MountPoint(v21);
      (*(void (__fastcall **)(__int64, _QWORD, const unsigned __int16 *))(*(_QWORD *)(v22 + 1192) + 24LL))(
        v22 + 1192,
        0LL,
        a1);
    }
    v23 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v21);
    LeaveCriticalSection(v23);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
    {
      v25 = Global_WindowsStorage_Untyped_MountPoint(v24);
      CDriveLetterCache::RemovePathLookupEntriesUnder((CDriveLetterCache *)(v25 + 264), a1);
    }
  }
  return 0LL;
}
