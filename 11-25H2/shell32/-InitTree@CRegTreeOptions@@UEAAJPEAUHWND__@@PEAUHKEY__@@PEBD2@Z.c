/*
 * XREFs of ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x180449840
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 *     SetWindowSubclass @ 0x18000F1B0 (SetWindowSubclass.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ImageList_Destroy @ 0x180069FD8 (ImageList_Destroy.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$CreateExternalVector@PEAUHSTRING__@@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEAPEAU?$IVector@PEAUHSTRING__@@@234@@ZPEAPEAV?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@1234@@Z @ 0x180448DB0 (--$CreateExternalVector@PEAUHSTRING__@@V-$AgileVector@PEAUHSTRING__@@U-$DefaultEqualityPredicate.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x1804492C8 (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x18044AC38 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

__int64 __fastcall CRegTreeOptions::InitTree(CRegTreeOptions *this, HWND a2, HKEY a3, const char *a4, PCSTR pszSrc)
{
  __int64 v8; // rcx
  struct _IMAGELIST *v9; // rax
  HUSKEY phNewUSKey; // [rsp+30h] [rbp-1078h] BYREF
  WCHAR pwszDst[2088]; // [rsp+40h] [rbp-1068h] BYREF

  if ( !a3 || !a4 )
    return 2147942487LL;
  if ( pszSrc )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 2084);
    Str_SetPtrW((LPWSTR *)this + 5, pwszDst);
  }
  *((_QWORD *)this + 4) = a2;
  SHSetWindowBits(a2, 4294967280LL, 256LL, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Windows::Foundation::Collections::Internal::detail::CreateExternalVector<HSTRING__ *,Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>(
    v8,
    (__int64 *)this + 6);
  SetWindowSubclass(*((HWND *)this + 4), (SUBCLASSPROC)CRegTreeOptions::s_TreeViewSubclassWndProc, 0LL, (DWORD_PTR)this);
  CRegTreeOptions::CreateStandardImageList(this);
  v9 = (struct _IMAGELIST *)SendMessageW(*((HWND *)this + 4), 0x1109u, 0LL, *((_QWORD *)this + 7));
  if ( v9 )
    ImageList_Destroy(v9);
  SetPropW(*((HWND *)this + 4), L"MSAAStateImageMapCount", (HANDLE)5);
  SetPropW(*((HWND *)this + 4), L"MSAAStateImageMapAddr", &unk_1806A9220);
  phNewUSKey = 0LL;
  if ( !SHRegOpenUSKeyA(a4, 8u, 0LL, &phNewUSKey, 0) )
  {
    CRegTreeOptions::_RegEnumTree(this, phNewUSKey, 0LL, (struct _TREEITEM *)0xFFFFFFFFFFFF0000LL);
    SHRegCloseUSKey(phNewUSKey);
  }
  return 0LL;
}
