/*
 * XREFs of ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800200DC
 * Callers:
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18001F710 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z @ 0x18024F570 (-CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z.c)
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x18024F950 (-CDBurn_IsLiveFS@@YAXHPEAH@Z.c)
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x18024FA58 (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18024FC54 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x18024FD9C (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x180251E80 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x180257E38 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x180259934 (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 *     SHELL32_CDBurn_IsBlankDisc2 @ 0x180303850 (SHELL32_CDBurn_IsBlankDisc2.c)
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1804887F0 (-_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002020C (-Release@CMountPoint@@QEAAKXZ.c)
 *     StringCopyWorkerW @ 0x180020AD8 (StringCopyWorkerW.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180020F10 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180021E58 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetVolumeNameForDriveIndex(unsigned int a1, STRSAFE_LPWSTR pszDest)
{
  CMountPoint *v4; // rdi
  HRESULT MountPointForDriveLetter; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  size_t *v8; // r8
  __int64 v9; // r9
  const wchar_t *v10; // r9
  size_t v12; // [rsp+20h] [rbp-38h]
  CMountPoint *v13; // [rsp+30h] [rbp-28h] BYREF

  *pszDest = 0;
  v13 = 0LL;
  v4 = 0LL;
  MountPointForDriveLetter = -2147024809;
  if ( a1 <= 0x19 )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter((PVOID)(v6 + 56));
    MountPointForDriveLetter = -2147467260;
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1140) )
      MountPointForDriveLetter = CMountPoint::_GetMountPointForDriveLetter(a1, &v13);
    v7 = Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
    v4 = v13;
  }
  if ( MountPointForDriveLetter >= 0 )
  {
    *pszDest = 0;
    if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 560LL))(v4) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v4 + 12);
      *pszDest = 0;
      v9 = *((_QWORD *)v4 + 72);
      if ( v9 && (v10 = *(const wchar_t **)(v9 + 8)) != 0LL )
        MountPointForDriveLetter = StringCopyWorkerW(pszDest, 0x104uLL, v8, v10, v12);
      else
        MountPointForDriveLetter = -2147467259;
      CMountPoint::Release(v4);
    }
    else
    {
      MountPointForDriveLetter = -2147467262;
    }
    CMountPoint::Release(v13);
  }
  return (unsigned int)MountPointForDriveLetter;
}
