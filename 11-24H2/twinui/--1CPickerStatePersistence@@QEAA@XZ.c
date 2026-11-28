/*
 * XREFs of ??1CPickerStatePersistence@@QEAA@XZ @ 0x1800C48A8
 * Callers:
 *     ??1CPickerController@@MEAA@XZ @ 0x1800F7F90 (--1CPickerController@@MEAA@XZ.c)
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
