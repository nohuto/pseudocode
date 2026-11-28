/*
 * XREFs of ?_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z @ 0x1804AF600
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804A9398 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IPropertyStore_SetString @ 0x1801DD780 (IPropertyStore_SetString.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804B0074 (-_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x1804B06DC (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z @ 0x1804B0AC4 (-s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackupLocationManager::_CreateNewShortcut(
        CBackupLocationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char *a3,
        int a4,
        unsigned __int16 *a5,
        const unsigned __int16 *a6,
        struct _ITEMIDLIST_ABSOLUTE **a7)
{
  unsigned int v11; // edx
  int NewFile; // ebx
  struct IShellLinkW *ppv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v15; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR v16[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp+150h] BYREF

  NewFile = StringCchCopyW((char *)v16, 260LL, (char *)a5);
  if ( NewFile >= 0 )
  {
    NewFile = CBackupLocationManager::s_ShouldCreateNewFile(v16, v11);
    if ( NewFile >= 0 )
    {
      ppv = 0LL;
      NewFile = CoCreateInstance(&CLSID_ShellLink, 0LL, 3u, &GUID_000214f9_0000_0000_c000_000000000046, (LPVOID *)&ppv);
      if ( NewFile >= 0 )
      {
        NewFile = ((__int64 (__fastcall *)(struct IShellLinkW *, const struct _ITEMIDLIST_ABSOLUTE *))ppv->lpVtbl->SetIDList)(
                    ppv,
                    a2);
        if ( NewFile >= 0 )
        {
          if ( !a6 )
            goto LABEL_20;
          v15 = 0LL;
          NewFile = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 **))ppv->lpVtbl->QueryInterface)(
                      ppv,
                      &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                      &v15);
          if ( NewFile >= 0 )
          {
            NewFile = IPropertyStore_SetString(v15, (__int64)&PKEY_AppUserModel_ID, (__int64)a6);
            if ( NewFile >= 0 )
              NewFile = (*(__int64 (__fastcall **)(__int64 *))(*v15 + 56))(v15);
            (*(void (__fastcall **)(__int64 *))(*v15 + 16))(v15);
            if ( NewFile >= 0 )
            {
LABEL_20:
              if ( (a4 & 0x400000) == 0
                || (a4 & 0x20000000) != 0
                || (NewFile = StringCchCopyW((char *)pszPath, 260LL, a3), NewFile >= 0)
                && (PathRemoveFileSpecW(pszPath),
                    NewFile = ((__int64 (__fastcall *)(struct IShellLinkW *, WCHAR *))ppv->lpVtbl->SetWorkingDirectory)(
                                ppv,
                                pszPath),
                    NewFile >= 0) )
              {
                NewFile = CBackupLocationManager::_PersistLnk(this, ppv, v16, a7);
              }
            }
          }
        }
        ((void (__fastcall *)(struct IShellLinkW *))ppv->lpVtbl->Release)(ppv);
        if ( NewFile >= 0 )
          CBackupLocationManager::s_CopyLocalizedName((const unsigned __int16 *)a3, v16);
      }
    }
  }
  return (unsigned int)NewFile;
}
