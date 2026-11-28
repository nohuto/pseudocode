/*
 * XREFs of ?Stat@CSFStorage@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1805C6250
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x180071D30 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFStorage::Stat(IUnknown *this, struct tagSTATSTG *a2, char a3)
{
  HRESULT v6; // ebx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-B0h] BYREF

  memset_0(a2, 0, sizeof(struct tagSTATSTG));
  ppidl = 0LL;
  v6 = SHGetIDListFromObject(this - 1, &ppidl);
  if ( v6 >= 0 )
  {
    ppidlLast = 0LL;
    ppv = 0LL;
    v6 = SHBindToParent(ppidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    if ( v6 >= 0 )
    {
      v6 = DisplayNameOfW((__int64)ppv, ppidlLast, 0x8001u, psz, 0x104u);
      if ( v6 >= 0 )
      {
        a2->grfMode = 0;
        if ( (a3 & 1) == 0 )
          v6 = SHStrDupW(psz, &a2->pwcsName);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ILFree(ppidl);
  }
  return (unsigned int)v6;
}
