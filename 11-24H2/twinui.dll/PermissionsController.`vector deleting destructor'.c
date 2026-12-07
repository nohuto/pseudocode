/*
 * XREFs of ??_EPermissionsController@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PermissionsController@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

PermissionsController *__fastcall PermissionsController::`vector deleting destructor'(
        PermissionsController *this,
        char a2)
{
  PermissionsController::~PermissionsController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
