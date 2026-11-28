/*
 * XREFs of ?SetFilter@CBrowseForFolder@@UEAAJPEAUIUnknown@@@Z @ 0x1802CFD60
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrowseForFolder::SetFilter(CBrowseForFolder *this, struct IUnknown *a2)
{
  char *v2; // rsi
  unsigned int v4; // ebx

  v2 = (char *)this + 80;
  v4 = 0;
  SafeRelease<IViewSettings>((__int64 *)this + 10);
  if ( a2 )
    return ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
             v2);
  return v4;
}
