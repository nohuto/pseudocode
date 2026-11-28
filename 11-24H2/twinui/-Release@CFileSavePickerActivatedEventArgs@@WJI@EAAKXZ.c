/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WJI@EAAKXZ @ 0x1802938A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release(a1 - 152);
}
