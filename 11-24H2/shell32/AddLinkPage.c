/*
 * XREFs of AddLinkPage @ 0x18048C7F0
 * Callers:
 *     FileSystem_AddPages @ 0x18039C0A0 (FileSystem_AddPages.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800264C8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1801670D0 (SHGetUIObjectFromFullPIDL.c)
 *     CreatePropertySheetPageW @ 0x1801D600C (CreatePropertySheetPageW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?IsLinkTargetUnusual@@YA_NPEAUIShellLinkW@@@Z @ 0x18048A3C8 (-IsLinkTargetUnusual@@YA_NPEAUIShellLinkW@@@Z.c)
 *     ?Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z @ 0x18048A5BC (-Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z.c)
 *     ?ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048A724 (-ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DestroyPropertySheetPage @ 0x18057B9E0 (DestroyPropertySheetPage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AddLinkPage(LPCITEMIDLIST pidl, unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64), __int64 a3)
{
  _QWORD *v6; // rax
  LPARAM v7; // rbx
  HPROPSHEETPAGE v8; // rax
  struct _PSP *v9; // rdi
  struct IShellLinkW *v11; // [rsp+30h] [rbp-59h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+40h] [rbp-49h] BYREF

  v11 = 0LL;
  if ( (unsigned int)ShouldAddLinkPage(pidl)
    && (int)SHGetUIObjectFromFullPIDL(pidl, 0LL, (__int64)&GUID_000214f9_0000_0000_c000_000000000046, &v11) >= 0
    && LocalAlloc(0x40u, 0x468uLL) )
  {
    v6 = LocalAlloc(0x40u, 0x468uLL);
    v7 = (LPARAM)v6;
    if ( v6 )
    {
      *(_DWORD *)v6 = 1;
      v6[7] = CreateEventW(0LL, 1, 0, 0LL);
    }
    if ( v7 )
    {
      memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
      constPropSheetPagePointer.hInstance = g_hinst;
      constPropSheetPagePointer.dwSize = 104;
      constPropSheetPagePointer.pfnDlgProc = (DLGPROC)_LinkDlgProc;
      constPropSheetPagePointer.dwFlags = 128;
      constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)_LinkPrshtCallback;
      constPropSheetPagePointer.pszTemplate = (LPCWSTR)1040;
      constPropSheetPagePointer.lParam = v7;
      SHGetNameAndFlagsW(pidl, 0x8000u, (unsigned __int16 *)(v7 + 76), 0x104u, 0LL);
      *(_DWORD *)(v7 + 40) = -1;
      *(_QWORD *)(v7 + 8) = v11;
      *(_BYTE *)(v7 + 1116) = IsLinkTargetUnusual(v11);
      v8 = CreatePropertySheetPageW(&constPropSheetPagePointer);
      v9 = v8;
      if ( v8 )
      {
        if ( a2(v8, a3) )
          return 1LL;
        DestroyPropertySheetPage(v9);
      }
      Release_LinkPropData((volatile signed __int32 *)v7);
    }
    LocalFree((HLOCAL)v7);
  }
  return 0LL;
}
