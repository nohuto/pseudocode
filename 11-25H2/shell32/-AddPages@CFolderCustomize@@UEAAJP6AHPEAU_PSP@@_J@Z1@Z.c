/*
 * XREFs of ?AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802C6000
 * Callers:
 *     <none>
 * Callees:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x180012F40 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     CreatePropertySheetPageW @ 0x1801D038C (CreatePropertySheetPageW.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     DestroyPropertySheetPage @ 0x18058BF90 (DestroyPropertySheetPage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderCustomize::AddPages(
        CFolderCustomize *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  unsigned int v6; // edi
  int v7; // ebx
  HPROPSHEETPAGE v8; // rax
  struct _PSP *v9; // rbx
  void *ppv; // [rsp+20h] [rbp-59h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-49h] BYREF

  ppv = 0LL;
  v6 = -2147467259;
  if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 2), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v7 = IsItemCustomizable((IUnknown *)ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v7 )
    {
      memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
      constPropSheetPagePointer.hInstance = g_hinst;
      constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CFolderCustomize::_DlgProc;
      constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CFolderCustomize::_PrshtCallback;
      constPropSheetPagePointer.lParam = (LPARAM)this - 8;
      constPropSheetPagePointer.dwSize = 104;
      constPropSheetPagePointer.dwFlags = 128;
      constPropSheetPagePointer.pszTemplate = (LPCWSTR)1124;
      v8 = CreatePropertySheetPageW(&constPropSheetPagePointer);
      v9 = v8;
      if ( v8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 2);
        if ( a2(v8, a3) )
          return 0;
        else
          DestroyPropertySheetPage(v9);
      }
    }
  }
  return v6;
}
