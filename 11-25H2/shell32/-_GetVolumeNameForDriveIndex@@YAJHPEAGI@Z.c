/*
 * XREFs of ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x18001CD2C
 * Callers:
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18001C430 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z @ 0x18024BE90 (-CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z.c)
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x18024C270 (-CDBurn_IsLiveFS@@YAXHPEAH@Z.c)
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x18024C378 (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18024C574 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x18024C6BC (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x18024E7A0 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x180254758 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x180256254 (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 *     SHELL32_CDBurn_IsBlankDisc2 @ 0x18030A870 (SHELL32_CDBurn_IsBlankDisc2.c)
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x180493F60 (-_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     StringCopyWorkerW @ 0x18001D728 (StringCopyWorkerW.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18001DC84 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetVolumeNameForDriveIndex(unsigned int a1, unsigned __int16 *a2)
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

  *a2 = 0;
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
    *a2 = 0;
    if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 560LL))(v4) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v4 + 12);
      *a2 = 0;
      v9 = *((_QWORD *)v4 + 72);
      if ( v9 && (v10 = *(const wchar_t **)(v9 + 8)) != 0LL )
        MountPointForDriveLetter = StringCopyWorkerW(a2, 0x104uLL, v8, v10, v12);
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
