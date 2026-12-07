/*
 * XREFs of ??1CPickerStatePersistence@@QEAA@XZ
 * Callers:
 *     ??1CPickerController@@MEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall CPickerStatePersistence::~CPickerStatePersistence(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(*this);
}
