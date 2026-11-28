/*
 * XREFs of ??_ECFilePickerController@@MEAAPEAXI@Z @ 0x1802B9054
 * Callers:
 *     ??_ECFilePickerController@@ODA@EAAPEAXI@Z @ 0x1802B8FC0 (--_ECFilePickerController@@ODA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFilePickerController@@MEAA@XZ @ 0x180092D40 (--1CFilePickerController@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFilePickerController *__fastcall CFilePickerController::`vector deleting destructor'(
        CFilePickerController *this,
        char a2)
{
  CFilePickerController::~CFilePickerController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x460);
  return this;
}
