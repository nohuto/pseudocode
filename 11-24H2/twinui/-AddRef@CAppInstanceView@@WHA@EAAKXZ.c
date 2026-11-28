/*
 * XREFs of ?AddRef@CAppInstanceView@@WHA@EAAKXZ @ 0x180283840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::AddRef(__int64 a1)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 112));
}
