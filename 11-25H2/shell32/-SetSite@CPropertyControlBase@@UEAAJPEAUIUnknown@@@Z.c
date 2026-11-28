/*
 * XREFs of ?SetSite@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x1804BD220
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::SetSite(CPropertyControlBase *this, struct IUnknown *a2)
{
  SafeRelease<IViewSettings>((__int64 *)this + 10);
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
      (char *)this + 80);
  IUnknown_Set((IUnknown **)this + 1, a2);
  return 0LL;
}
