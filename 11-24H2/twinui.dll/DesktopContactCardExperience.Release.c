/*
 * XREFs of ?Release@DesktopContactCardExperience@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPickerClosingOperation@@UEAAKXZ
 */

__int64 __fastcall DesktopContactCardExperience::Release(__int64 a1)
{
  return CPickerClosingOperation::Release(a1 - 16);
}
