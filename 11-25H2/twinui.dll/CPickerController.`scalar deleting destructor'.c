/*
 * XREFs of ??_GCPickerController@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPickerController@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CPickerController *__fastcall CPickerController::`scalar deleting destructor'(CPickerController *this, char a2)
{
  CPickerController::~CPickerController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x3C0);
  }
  return this;
}
