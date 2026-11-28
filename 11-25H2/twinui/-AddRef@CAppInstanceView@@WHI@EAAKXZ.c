/*
 * XREFs of ?AddRef@CAppInstanceView@@WHI@EAAKXZ @ 0x180282B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::AddRef(__int64 a1)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 120));
}
