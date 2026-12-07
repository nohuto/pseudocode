/*
 * XREFs of ??_EPermissionsUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PermissionsUI@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

PermissionsUI *__fastcall PermissionsUI::`vector deleting destructor'(PermissionsUI *this, __int64 a2, __int64 a3)
{
  char v3; // bl

  v3 = a2;
  PermissionsUI::~PermissionsUI(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xE8);
  }
  return this;
}
