/*
 * XREFs of ?AddRef@CAppInstanceView@@WJA@EAAKXZ @ 0x180282BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::AddRef(__int64 a1)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 144));
}
