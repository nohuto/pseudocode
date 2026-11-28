/*
 * XREFs of ?TranslatePidl@LibraryQueryFolder@@AEAA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180129614
 * Callers:
 *     ?TranslateIDs@LibraryQueryFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x180129500 (-TranslateIDs@LibraryQueryFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitFromItemParsingBindContext@ShellBindContextHelper@wil@@QEAAJPEAUIShellItem@@@Z @ 0x180129870 (-InitFromItemParsingBindContext@ShellBindContextHelper@wil@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?ParseDisplayName@LibraryQueryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180129A00 (-ParseDisplayName@LibraryQueryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
WCHAR *__fastcall LibraryQueryFolder::TranslatePidl(__int64 a1, WCHAR *a2, const ITEMIDLIST *a3)
{
  HRESULT v5; // eax
  int v6; // eax
  int v7; // eax
  unsigned __int16 *v8; // r9
  HRESULT v9; // eax
  int v10; // eax
  ITEMIDLIST *v11; // rcx
  ITEMIDLIST *v12; // rcx
  int v14; // [rsp+20h] [rbp-39h]
  int v15; // [rsp+20h] [rbp-39h]
  struct _ITEMIDLIST_RELATIVE *v16; // [rsp+48h] [rbp-11h] BYREF
  char v17; // [rsp+50h] [rbp-9h]
  LPBC ppbc; // [rsp+60h] [rbp+7h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+68h] [rbp+Fh]
  void *ppv; // [rsp+70h] [rbp+17h] BYREF
  PWSTR ppszOut; // [rsp+78h] [rbp+1Fh] BYREF
  PROPVARIANT propvar; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  ppszOut = a2;
  ppv = 0LL;
  v5 = SHCreateItemFromIDList(a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x397,
      (unsigned int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v5,
      v14);
  ppbc = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
  CreateBindCtx(0, &ppbc);
  v6 = wil::ShellBindContextHelper::InitFromItemParsingBindContext(
         (wil::ShellBindContextHelper *)&ppbc,
         (struct IShellItem *)ppv);
  if ( v6 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x39A,
      (unsigned int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v6,
      v14);
  propvar.vt = 0;
  v7 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 104LL))(
         ppv,
         &PKEY_FileName,
         &propvar);
  if ( v7 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x39D,
      (unsigned int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v7,
      v14);
  v8 = 0LL;
  ppszOut = 0LL;
  if ( propvar.vt )
  {
    v9 = PropVariantToStringAlloc(&propvar, &ppszOut);
    v8 = ppszOut;
  }
  else
  {
    v9 = -2147023728;
  }
  if ( v9 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x39F,
      (unsigned int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v9,
      v14);
  pidl2 = 0LL;
  v16 = 0LL;
  v17 = 1;
  v10 = LibraryQueryFolder::ParseDisplayName((LibraryQueryFolder *)(a1 + 144), 0LL, ppbc, v8, 0LL, &v16, 0LL);
  if ( v10 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x3A2,
      (unsigned int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v10,
      v15);
  if ( v17 )
  {
    v11 = (ITEMIDLIST *)pidl2;
    pidl2 = (LPCITEMIDLIST)v16;
    if ( v11 )
      CoTaskMemFree(v11);
  }
  *(_QWORD *)a2 = ILCombine(*(LPCITEMIDLIST *)(a1 + 208), pidl2);
  v12 = (ITEMIDLIST *)pidl2;
  pidl2 = 0LL;
  if ( v12 )
    CoTaskMemFree(v12);
  if ( ppszOut )
    CoTaskMemFree(ppszOut);
  PropVariantClear(&propvar);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return a2;
}
