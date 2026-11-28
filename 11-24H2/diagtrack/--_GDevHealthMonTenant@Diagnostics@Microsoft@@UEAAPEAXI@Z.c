/*
 * XREFs of ??_GDevHealthMonTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802E5C00
 * Callers:
 *     ??_EDevHealthMonTenant@Diagnostics@Microsoft@@WFA@EAAPEAXI@Z @ 0x1802E5BE0 (--_EDevHealthMonTenant@Diagnostics@Microsoft@@WFA@EAAPEAXI@Z.c)
 *     ??_EDevHealthMonTenant@Diagnostics@Microsoft@@WFI@EAAPEAXI@Z @ 0x1802E5BF0 (--_EDevHealthMonTenant@Diagnostics@Microsoft@@WFI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802E59E8 (--1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::DevHealthMonTenant *__fastcall Microsoft::Diagnostics::DevHealthMonTenant::`scalar deleting destructor'(
        Microsoft::Diagnostics::DevHealthMonTenant *this,
        char a2)
{
  Microsoft::Diagnostics::DevHealthMonTenant::~DevHealthMonTenant(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x268);
  return this;
}
