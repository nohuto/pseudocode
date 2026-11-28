/*
 * XREFs of ??_GCPickerController@@MEAAPEAXI@Z @ 0x1802AB4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPickerController@@MEAA@XZ @ 0x1800F7EE0 (--1CPickerController@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CPickerController *__fastcall CPickerController::`scalar deleting destructor'(CPickerController *this, unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  CPickerController::~CPickerController(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x3C0);
  return this;
}
