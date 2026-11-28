/*
 * XREFs of ?v_OnOpen@CSFToolbar@@MEAAJHH@Z @ 0x1805863C0
 * Callers:
 *     ?v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z @ 0x18057F3B0 (-v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     SHNavigateToFavorite @ 0x180550270 (SHNavigateToFavorite.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180584710 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFToolbar::v_OnOpen(IUnknown *punk, unsigned int a2, int a3)
{
  int Site; // ebx
  ITEMIDLIST *v6; // rdi
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  Site = -2147467259;
  v6 = (ITEMIDLIST *)CSFToolbar::_IDToPidl((CSFToolbar *)punk, a2, 0LL);
  if ( v6 )
  {
    ppv = 0LL;
    Site = IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
    if ( Site >= 0 )
    {
      Site = SHNavigateToFavorite(
               (IUnknown *)punk[27].lpVtbl,
               (const struct _ITEMIDLIST_RELATIVE *)v6,
               (IUnknown *)ppv,
               a3 != 0 ? 0x20 : 0);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ILFree(v6);
  }
  return (unsigned int)Site;
}
