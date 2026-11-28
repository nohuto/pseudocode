/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x180168BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 160), a2);
}
