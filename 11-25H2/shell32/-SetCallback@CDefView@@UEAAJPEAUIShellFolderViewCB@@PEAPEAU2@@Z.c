/*
 * XREFs of ?SetCallback@CDefView@@UEAAJPEAUIShellFolderViewCB@@PEAPEAU2@@Z @ 0x1802EF2B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::SetCallback(CDefView *this, struct IShellFolderViewCB *a2, struct IShellFolderViewCB **a3)
{
  char *v3; // rsi

  *a3 = 0LL;
  v3 = (char *)this + 912;
  *a3 = (struct IShellFolderViewCB *)*((_QWORD *)this + 113);
  SafeRelease<IViewSettings>((__int64 *)this + 114);
  *((_QWORD *)this + 113) = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IShellFolderViewCB *))a2->lpVtbl[1].MessageSFVCB)(a2);
    ((void (__fastcall *)(struct IShellFolderViewCB *, GUID *, char *))a2->lpVtbl->MessageSFVCB)(
      a2,
      &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
      v3);
  }
  return 0LL;
}
