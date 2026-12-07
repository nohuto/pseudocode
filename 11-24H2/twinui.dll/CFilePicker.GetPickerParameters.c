/*
 * XREFs of ?GetPickerParameters@CFilePicker@@UEAAJPEAUPICKER_PARAMETERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@CPickerParameters@@SAJAEBUPICKER_PARAMETERS@@PEAU2@@Z
 */

__int64 __fastcall CFilePicker::GetPickerParameters(CFilePicker *this, struct PICKER_PARAMETERS *a2)
{
  return CPickerParameters::CopyTo((CFilePicker *)((char *)this + 24), a2);
}
