/*
 * XREFs of SHGetTargetFolderItem @ 0x1801CB740
 * Callers:
 *     _lambda_8ac492f81af8c8a8826af1bcf7458db7_::operator() @ 0x18036F704 (_lambda_8ac492f81af8c8a8826af1bcf7458db7_--operator().c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1803797BC (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     SHGetTargetFolderIDList @ 0x180088270 (SHGetTargetFolderIDList.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHGetTargetFolderItem(IUnknown *a1, __int64 a2, __int64 a3, void **a4)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  LPITEMIDLIST v7; // rcx
  int v9; // eax
  HRESULT v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp+20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp+28h] BYREF

  *a4 = 0LL;
  ppidl = 0LL;
  v5 = SHGetIDListFromObject(a1, &ppidl);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x105,
      (int)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v5);
    v7 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v7);
    return v6;
  }
  pidl = 0LL;
  v9 = SHGetTargetFolderIDList(ppidl, &pidl, 1);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x107,
      (int)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v9);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
    return v6;
  }
  v10 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x109,
      (int)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v10);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
    return v6;
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
  return 0LL;
}
