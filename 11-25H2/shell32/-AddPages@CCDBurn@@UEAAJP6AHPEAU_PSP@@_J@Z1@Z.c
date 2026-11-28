/*
 * XREFs of ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18024B910
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x18001C48C (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800FA3C0 (-Release@CCDBurn@@UEAAKXZ.c)
 *     CreatePropertySheetPageW @ 0x1801D038C (CreatePropertySheetPageW.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     DestroyPropertySheetPage @ 0x18058BF90 (DestroyPropertySheetPage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::AddPages(CCDBurn *this, unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64), __int64 a3)
{
  int CachedDriveInfo; // ebx
  CCDBurn *v7; // rsi
  HPROPSHEETPAGE v8; // rax
  struct _PSP *v9; // rdi
  int v11[4]; // [rsp+20h] [rbp-B8h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-A8h] BYREF

  v11[0] = 0;
  CachedDriveInfo = CCDBurn::_GetCachedDriveInfo((const unsigned __int16 *)this + 50, 0LL, v11, 0LL);
  if ( CachedDriveInfo >= 0 && v11[0] )
  {
    memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
    v7 = (CCDBurn *)((char *)this - 32);
    constPropSheetPagePointer.dwFlags = 0;
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CCDBurn::s_DlgProc;
    constPropSheetPagePointer.dwSize = 104;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)1118;
    constPropSheetPagePointer.lParam = (LPARAM)this - 32;
    _InterlockedIncrement((volatile signed __int32 *)this + 24);
    CachedDriveInfo = -2147024882;
    v8 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    v9 = v8;
    if ( v8 )
    {
      if ( a2(v8, a3) )
        return 0;
      DestroyPropertySheetPage(v9);
    }
    CCDBurn::Release(v7);
  }
  return (unsigned int)CachedDriveInfo;
}
