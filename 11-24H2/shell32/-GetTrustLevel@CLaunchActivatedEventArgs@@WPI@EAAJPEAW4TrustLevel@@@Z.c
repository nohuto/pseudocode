/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WPI@EAAJPEAW4TrustLevel@@@Z @ 0x18057D2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 248), a2);
}
