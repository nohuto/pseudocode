/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WPA@EAAJPEAW4TrustLevel@@@Z @ 0x18058D860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 240), a2);
}
