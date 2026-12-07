/*
 * XREFs of ?GetSettingsIdentifier@CPickerController@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z
 */

__int64 __fastcall CPickerController::GetSettingsIdentifier(CPickerController *this, struct _GUID *a2)
{
  return CPickerStatePersistence::GetUniqueId((CPickerController *)((char *)this + 152), a2);
}
