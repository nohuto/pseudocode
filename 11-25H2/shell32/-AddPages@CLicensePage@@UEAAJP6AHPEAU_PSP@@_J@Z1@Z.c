/*
 * XREFs of ?AddPages@CLicensePage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180411240
 * Callers:
 *     <none>
 * Callees:
 *     CreatePropertySheetPageW @ 0x1801D038C (CreatePropertySheetPageW.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     DestroyPropertySheetPage @ 0x18058BF90 (DestroyPropertySheetPage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLicensePage::AddPages(
        CLicensePage *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  unsigned int v6; // edi
  HPROPSHEETPAGE v7; // rax
  struct _PSP *v8; // rbx
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+20h] [rbp-98h] BYREF

  v6 = -2147467259;
  memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
  constPropSheetPagePointer.hInstance = g_hinst;
  constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CLicensePage::s_DlgProc;
  constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CLicensePage::s_PageCallback;
  constPropSheetPagePointer.dwSize = 104;
  constPropSheetPagePointer.dwFlags = 128;
  constPropSheetPagePointer.pszTemplate = (LPCWSTR)16819;
  constPropSheetPagePointer.lParam = (LPARAM)this;
  v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
  v8 = v7;
  if ( v7 )
  {
    if ( a2(v7, a3) )
      return 0;
    else
      DestroyPropertySheetPage(v8);
  }
  return v6;
}
