/*
 * XREFs of ??_EPermissionsUI@@UEAAPEAXI@Z @ 0x1803AADB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PermissionsUI@@UEAA@XZ @ 0x1803AACDC (--1PermissionsUI@@UEAA@XZ.c)
 */

PermissionsUI *__fastcall PermissionsUI::`vector deleting destructor'(PermissionsUI *this, __int64 a2, __int64 a3)
{
  char v3; // bl

  v3 = a2;
  PermissionsUI::~PermissionsUI(this, a2, a3);
  if ( (v3 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE8);
  return this;
}
