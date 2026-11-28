/*
 * XREFs of ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x1801B9770
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A74D4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1801B97A4 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::OnInitialEnumerationDone(CDefView *this)
{
  CDefView *v1; // rbx

  v1 = (CDefView *)((char *)this - 344);
  CDefView::_OnItemCountDone((CDefView *)((char *)this - 344));
  CDefView::_FireEvent(v1, 223, 0LL);
  return 0LL;
}
