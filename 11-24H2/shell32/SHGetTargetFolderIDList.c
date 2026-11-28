/*
 * XREFs of SHGetTargetFolderIDList @ 0x1800ADE4C
 * Callers:
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800ADA10 (-IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHGetTargetFolderPathW @ 0x1800B8020 (SHGetTargetFolderPathW.c)
 *     SHGetTargetFolderItem @ 0x1801D16A0 (SHGetTargetFolderItem.c)
 *     SHBrowseForFolderA @ 0x1802D24C0 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x1802D2800 (SHBrowseForFolderW.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804DEDD0 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetTargetIdList @ 0x1800AE2B4 (_anonymous_namespace_--GetTargetIdList.c)
 *     ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z @ 0x1805325E4 (-ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHGetTargetFolderIDList(LPCITEMIDLIST pidl, _QWORD *a2, char a3)
{
  void *v6; // rbx
  unsigned int v7; // edi
  HRESULT v8; // eax
  int v9; // eax
  void *v10; // rcx
  void *ppv; // [rsp+20h] [rbp-20h] BYREF
  int v13; // [rsp+28h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-10h] BYREF
  void *v15; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  if ( pidl )
  {
    v6 = ILClone(pidl);
    v7 = v6 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    v7 = -2147024809;
    v6 = 0LL;
  }
  v15 = v6;
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC8,
      (int)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)v7);
    CoTaskMemFree(v6);
    return v7;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (int)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v15);
    return v7;
  }
  v13 = 0;
  v9 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 536936448LL, &v13);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD5,
      (int)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v15);
    return v7;
  }
  if ( (v13 & 0x20000000) != 0 || a3 && ((v13 & 0x10000) != 0 || ShouldTranslateForNavigation((struct IShellItem *)ppv)) )
  {
    pv = 0LL;
    if ( (int)anonymous_namespace_::GetTargetIdList(ppv, &pv) >= 0 )
    {
      v6 = pv;
      pv = 0LL;
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v15);
    }
    v10 = pv;
    pv = 0LL;
    CoTaskMemFree(v10);
  }
  *a2 = v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  CoTaskMemFree(0LL);
  return 0LL;
}
