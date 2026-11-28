/*
 * XREFs of ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x18029BDF4
 * Callers:
 *     DllInstall @ 0x18029C580 (DllInstall.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CF120 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180271CEC (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     BindCtx_SetMode_1 @ 0x180292EF8 (BindCtx_SetMode_1.c)
 *     ?ResetLibraryLocationTarget@@YAJW4RLLTFLAGS@@PEAUILibraryDescription@@@Z @ 0x180293A24 (-ResetLibraryLocationTarget@@YAJW4RLLTFLAGS@@PEAUILibraryDescription@@@Z.c)
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x180294984 (-TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void _UpdateSIDsOnLibraries(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-40h] BYREF
  __int64 v4; // [rsp+38h] [rbp-38h] BYREF
  LPBC v5; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp-10h] BYREF

  v9 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"SIDUpdatedOnLibraries",
              0,
              &v9) < 0
    || !v9 )
  {
    ppv = 0LL;
    if ( SHGetKnownFolderItem(
           &FOLDERID_UsersLibraries,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv) >= 0 )
    {
      v5 = 0LL;
      if ( (int)BindCtx_SetMode_1(v1, v0, &v5) >= 0 )
      {
        v4 = 0LL;
        if ( (*(int (__fastcall **)(void *, LPBC, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v5,
               &BHID_SFObject,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v4) >= 0 )
        {
          v7 = 0LL;
          if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v4 + 32LL))(
                  v4,
                  0LL,
                  32LL,
                  &v7) )
          {
            v9 = 0;
            for ( pidl = 0LL;
                  !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)v7 + 24LL))(
                     v7,
                     1LL,
                     &pidl,
                     &v9);
                  ILFree(pidl) )
            {
              v3 = 0LL;
              if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST, LPBC, GUID *, __int64 *))(*(_QWORD *)v4 + 40LL))(
                     v4,
                     pidl,
                     v5,
                     &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                     &v3) >= 0 )
              {
                ResetLibraryLocationTarget(v2, v3);
                TagLibraryWithUserSID(v3, 0);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
              }
            }
            SHRegSetBOOL(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"SIDUpdatedOnLibraries",
              1);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
        ((void (__fastcall *)(LPBC))v5->lpVtbl->Release)(v5);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}
