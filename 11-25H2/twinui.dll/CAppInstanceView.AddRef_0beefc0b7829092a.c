/*
 * XREFs of ?AddRef@CAppInstanceView@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CContactMapActivatedEventArgs@@UEAAKXZ
 */

__int64 __fastcall CAppInstanceView::AddRef(__int64 a1)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 8));
}
