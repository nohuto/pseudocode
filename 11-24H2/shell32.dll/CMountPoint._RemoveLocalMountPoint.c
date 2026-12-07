/*
 * XREFs of ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z
 * Callees:
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?RemovePathLookupEntriesUnder@CDriveLetterCache@@QEAAXPEBG@Z
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

__int64 __fastcall CMountPoint::_RemoveLocalMountPoint(WCHAR *a1)
{
  _RTL_RUN_ONCE *v2; // rax
  CDriveLetterCache *v3; // rsi
  unsigned int DriveNumberW; // eax
  struct CMountPoint **DriveLetterData; // rax
  CDriveLetterCache *v6; // rcx
  CMountPoint **v7; // rbx
  __int64 v8; // rax
  _RTL_RUN_ONCE *v9; // rax
  _DWORD *v10; // rsi
  int i; // ebx
  __int64 v12; // rax
  WCHAR *Ptr; // rax
  CMountPoint *v14; // rbp
  __int64 v15; // rax
  __int64 v16; // rax
  _RTL_CRITICAL_SECTION *v17; // rax
  __int64 v18; // rax

  if ( CMountPoint::IsDriveLetter(a1) )
  {
    v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter(v2 + 7);
    v3 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint() + 264);
    DriveNumberW = PathGetDriveNumberW(a1);
    DriveLetterData = (struct CMountPoint **)CDriveLetterCache::GetDriveLetterData(v3, DriveNumberW);
    v7 = DriveLetterData;
    if ( DriveLetterData )
    {
      CDriveLetterCache::RemovePathLookupEntry(v6, *DriveLetterData);
      SafeRelease<CMtPtRemote>(v7);
    }
    v8 = Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
  }
  else
  {
    v9 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter(v9);
    v10 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint() + 240);
    if ( v10 )
    {
      LODWORD(v10) = *v10;
    }
    for ( i = 0; i < (int)v10; ++i )
    {
      v12 = Global_WindowsStorage_Untyped_MountPoint();
      Ptr = (WCHAR *)DPA_GetPtr(*(HDPA *)(v12 + 240), i);
      v14 = (CMountPoint *)Ptr;
      if ( Ptr && !lstrcmpiW(Ptr + 26, a1) )
      {
        CMountPoint::Release(v14);
        v15 = Global_WindowsStorage_Untyped_MountPoint();
        DPA_DeletePtr(*(HDPA *)(v15 + 240), i);
        break;
      }
    }
    if ( (unsigned int)IsDesktopExplorerProcess() )
    {
      v16 = Global_WindowsStorage_Untyped_MountPoint();
      (*(void (__fastcall **)(__int64, _QWORD, WCHAR *))(*(_QWORD *)(v16 + 1192) + 24LL))(v16 + 1192, 0LL, a1);
    }
    v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection(v17);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
    {
      v18 = Global_WindowsStorage_Untyped_MountPoint();
      CDriveLetterCache::RemovePathLookupEntriesUnder((CDriveLetterCache *)(v18 + 264), a1);
    }
  }
  return 0LL;
}
