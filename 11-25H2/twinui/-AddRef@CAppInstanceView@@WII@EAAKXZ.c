/*
 * XREFs of ?AddRef@CAppInstanceView@@WII@EAAKXZ @ 0x180282BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::AddRef(__int64 a1)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 136));
}
