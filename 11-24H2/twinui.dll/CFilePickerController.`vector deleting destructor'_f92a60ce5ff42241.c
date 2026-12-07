/*
 * XREFs of ??_ECFilePickerController@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECFilePickerController@@ODA@EAAPEAXI@Z
 * Callees:
 *     ??1CFilePickerController@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFilePickerController *__fastcall CFilePickerController::`vector deleting destructor'(
        CFilePickerController *this,
        char a2)
{
  CFilePickerController::~CFilePickerController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x460);
  }
  return this;
}
