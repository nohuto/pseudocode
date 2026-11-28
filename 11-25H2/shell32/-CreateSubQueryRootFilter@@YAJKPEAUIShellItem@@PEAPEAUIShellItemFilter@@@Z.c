/*
 * XREFs of ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x180430198
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x180433664 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0CSubQueryRootFilter@@QEAA@K@Z @ 0x18042FCC8 (--0CSubQueryRootFilter@@QEAA@K@Z.c)
 *     ?Release@CSubQueryRootFilter@@UEAAKXZ @ 0x1804316C0 (-Release@CSubQueryRootFilter@@UEAAKXZ.c)
 */

__int64 __fastcall CreateSubQueryRootFilter(__int64 a1, IUnknown *a2, struct IShellItemFilter **a3)
{
  int v4; // ebx
  CSubQueryRootFilter *v5; // rax
  CSubQueryRootFilter *RootFilter; // rax
  CSubQueryRootFilter *v7; // rdi
  LPITEMIDLIST pidl; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  pidl = 0LL;
  v4 = SHGetIDListFromObject(a2, &pidl);
  if ( v4 >= 0 )
  {
    v5 = (CSubQueryRootFilter *)operator new(0x18uLL);
    if ( v5 && (RootFilter = CSubQueryRootFilter::CSubQueryRootFilter(v5), (v7 = RootFilter) != 0LL) )
    {
      v4 = SHILClone(pidl, (struct _ITEMIDLIST_RELATIVE **)RootFilter + 2);
      if ( v4 >= 0 )
        v4 = QISearch(v7, &stru_180657B40, &GUID_2659b475_eeb8_48b7_8f07_b378810f48cf, (void **)a3);
      CSubQueryRootFilter::Release(v7);
    }
    else
    {
      v4 = -2147024882;
    }
    ILFree(pidl);
  }
  return (unsigned int)v4;
}
