/*
 * XREFs of ?GetSettingsIdentifier@CPickerController@@UEAAJPEAU_GUID@@@Z @ 0x1802AD9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetSettingsIdentifier(CPickerController *this, struct _GUID *a2)
{
  return CPickerStatePersistence::GetUniqueId((CPickerController *)((char *)this + 152), a2);
}
