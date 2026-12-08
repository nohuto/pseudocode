/*
 * XREFs of ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z
 * Callers:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z
 *     ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z
 * Callees:
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoTaskMemFree_0
 *     WPP_SF_Sd
 */

__int64 __fastcall IsAppLockScreenCapable(__int64 *a1, __int64 a2, char a3, int *a4)
{
  __int64 v5; // rax
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rax
  void *v12; // rcx
  __int64 v13; // rax
  __int64 v15; // [rsp+20h] [rbp-20h]
  LPVOID pv; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-8h] BYREF
  LPVOID v18; // [rsp+70h] [rbp+30h] BYREF
  int v19; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0;
  v5 = *a1;
  v19 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, int *))(v5 + 144))(a1, &PKEY_Tile_Flags, &v19);
  if ( v9 >= 0 )
  {
    if ( (a3 & 0x10) != 0 )
    {
      LODWORD(v18) = 0;
      v9 = IsAppLockScreenCapable(a1, a2, 2LL, &v18);
      if ( v9 >= 0 )
      {
        if ( (_DWORD)v18 )
        {
          v10 = *a1;
          v17 = 0LL;
          v9 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, unsigned __int16 **))(v10 + 136))(
                 a1,
                 &PKEY_AppUserModel_PackageFamilyName,
                 &v17);
          if ( v9 >= 0 )
          {
            v11 = *a1;
            pv = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, __int128 *, LPVOID *))(v11 + 136))(
                   a1,
                   &PKEY_AppUserModel_ParentID,
                   &pv) >= 0
              || (v9 = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, LPVOID *))(*a1 + 136))(
                         a1,
                         &PKEY_AppUserModel_ID,
                         &pv),
                  v9 >= 0) )
            {
              v9 = IsAppAlarmCapable(v17, (const unsigned __int16 *)pv, a4);
              CoTaskMemFree_0(pv);
            }
            v12 = v17;
LABEL_19:
            CoTaskMemFree_0(v12);
          }
        }
      }
    }
    else if ( ((unsigned __int8)((4 * (a3 & 1)) | (4 * (a3 & 2))) & (unsigned __int8)v19) != 0 )
    {
      v13 = *a1;
      v18 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, __int128 *, LPVOID *))(v13 + 136))(a1, &PKEY_AppUserModel_ParentID, &v18) >= 0
        || (v9 = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, LPVOID *))(*a1 + 136))(
                   a1,
                   &PKEY_AppUserModel_ID,
                   &v18),
            v9 >= 0) )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, __int64, int *))(*(_QWORD *)a2 + 40LL))(
               a2,
               0LL,
               v18,
               616222LL,
               a4);
        if ( v9 < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
          {
            LODWORD(v15) = v9;
            WPP_SF_Sd(
              WPP_GLOBAL_Control->Logger,
              0xAu,
              &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
              (const wchar_t *)v18,
              v15);
          }
          *a4 = 0;
        }
        v12 = v18;
        goto LABEL_19;
      }
    }
  }
  return (unsigned int)v9;
}
