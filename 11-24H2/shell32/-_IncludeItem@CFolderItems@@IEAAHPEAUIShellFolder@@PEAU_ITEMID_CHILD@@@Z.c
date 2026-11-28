/*
 * XREFs of ?_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z @ 0x180554050
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180553C90 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800264C8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     DisplayNameOfW @ 0x180071D30 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItems::_IncludeItem(LPCWSTR *this, struct IShellFolder *a2, const ITEMIDLIST *a3)
{
  unsigned int v5; // ebx
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rax
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+48h] [rbp-B8h] BYREF
  const ITEMIDLIST *v10; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszFile[264]; // [rsp+60h] [rbp-A0h] BYREF

  v10 = a3;
  v5 = 1;
  if ( this[15] )
  {
    GetUIObjectOf = a2->lpVtbl->GetUIObjectOf;
    v9 = 0LL;
    pszFile[0] = 0;
    if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const ITEMIDLIST **, GUID *, _QWORD, __int64 *))GetUIObjectOf)(
           a2,
           0LL,
           1LL,
           &v10,
           &GUID_000214f9_0000_0000_c000_000000000046,
           0LL,
           &v9) < 0 )
    {
      DisplayNameOfW((__int64)a2, v10, 0x8001u, pszFile, 0x104u);
    }
    else
    {
      pidl = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v9 + 32LL))(v9, &pidl) >= 0 )
      {
        SHGetNameAndFlagsW(pidl, 0x8001u, pszFile, 0x104u, 0LL);
        ILFree(pidl);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( pszFile[0] )
      return PathMatchSpecW(pszFile, this[15]);
  }
  return v5;
}
