/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WLI@EAAKXZ @ 0x180293920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release(a1 - 184);
}
