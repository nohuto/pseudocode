/*
 * XREFs of ?AddRef@CAppInstanceView@@WII@EAAKXZ @ 0x180283880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::AddRef(__int64 a1)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 136));
}
