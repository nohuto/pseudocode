/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WLA@EAAKXZ @ 0x180292A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release(a1 - 176);
}
