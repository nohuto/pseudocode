/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WKA@EAAKXZ @ 0x180292A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release(a1 - 160);
}
