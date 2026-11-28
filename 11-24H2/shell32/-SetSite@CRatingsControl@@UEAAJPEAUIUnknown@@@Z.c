/*
 * XREFs of ?SetSite@CRatingsControl@@UEAAJPEAUIUnknown@@@Z @ 0x18041C230
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRatingsControl::SetSite(CRatingsControl *this, struct IUnknown *a2)
{
  SafeRelease<IViewSettings>((__int64 *)this + 5);
  SafeRelease<IViewSettings>((__int64 *)this + 6);
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
      (char *)this + 48);
    IUnknown_Set((IUnknown **)this + 5, a2);
  }
  return 0LL;
}
