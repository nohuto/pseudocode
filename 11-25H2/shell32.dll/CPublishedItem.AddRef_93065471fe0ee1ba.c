/*
 * XREFs of ?AddRef@CPublishedItem@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CPublishedItem@@UEAAKXZ
 */

__int64 __fastcall CPublishedItem::AddRef(__int64 a1)
{
  return CPublishedItem::AddRef((CPublishedItem *)(a1 - 8));
}
