/*
 * XREFs of ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 * Callers:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z
 *     SHELL32_CDBurn_IsBlankDisc2
 * Callees:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Release@CMountPoint@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     StringCopyWorkerW
 */

__int64 __fastcall _GetVolumeNameForDriveIndex(__int64 a1, STRSAFE_LPWSTR pszDest)
{
  int v3; // ebp
  CMountPoint *v4; // rdi
  HRESULT MountPointForDriveLetter; // ebx
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  size_t *v10; // r8
  __int64 v11; // r9
  const wchar_t *v12; // r9
  size_t v14; // [rsp+20h] [rbp-38h]
  CMountPoint *v15; // [rsp+30h] [rbp-28h] BYREF

  *pszDest = 0;
  v3 = a1;
  v15 = 0LL;
  v4 = 0LL;
  MountPointForDriveLetter = -2147024809;
  if ( (unsigned int)a1 <= 0x19 )
  {
    v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
    CCritSecDelayInitBase::Enter(v6 + 7);
    MountPointForDriveLetter = -2147467260;
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 1140) )
    {
      MountPointForDriveLetter = CMountPoint::_GetMountPointForDriveLetter(v3, &v15);
    }
    v9 = Global_WindowsStorage_Untyped_MountPoint(v8);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v9 + 56));
    v4 = v15;
  }
  if ( MountPointForDriveLetter >= 0 )
  {
    *pszDest = 0;
    if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 560LL))(v4) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v4 + 12);
      *pszDest = 0;
      v11 = *((_QWORD *)v4 + 72);
      if ( v11 && (v12 = *(const wchar_t **)(v11 + 8)) != 0LL )
      {
        MountPointForDriveLetter = StringCopyWorkerW(pszDest, 0x104uLL, v10, v12, v14);
      }
      else
      {
        MountPointForDriveLetter = -2147467259;
      }
      CMountPoint::Release(v4);
    }
    else
    {
      MountPointForDriveLetter = -2147467262;
    }
    CMountPoint::Release(v15);
  }
  return (unsigned int)MountPointForDriveLetter;
}
