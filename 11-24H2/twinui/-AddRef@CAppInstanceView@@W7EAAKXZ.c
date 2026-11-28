/*
 * XREFs of ?AddRef@CAppInstanceView@@W7EAAKXZ @ 0x18015E010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::AddRef(__int64 a1)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 8));
}
