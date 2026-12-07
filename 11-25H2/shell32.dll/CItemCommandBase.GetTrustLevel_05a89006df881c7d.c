/*
 * XREFs of ?GetTrustLevel@CItemCommandBase@@WCI@EAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFlags@CCopyMoveToItem@@UEAAJPEAK@Z
 */

__int64 __fastcall CItemCommandBase::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 40), a2);
}
