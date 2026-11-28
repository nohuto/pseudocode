/*
 * XREFs of ??_GDevHealthMonTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180303F70
 * Callers:
 *     ??_EDevHealthMonTenant@Diagnostics@Microsoft@@WIA@EAAPEAXI@Z @ 0x180303F30 (--_EDevHealthMonTenant@Diagnostics@Microsoft@@WIA@EAAPEAXI@Z.c)
 *     ??_EDevHealthMonTenant@Diagnostics@Microsoft@@WII@EAAPEAXI@Z @ 0x180303F50 (--_EDevHealthMonTenant@Diagnostics@Microsoft@@WII@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180303D54 (--1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::DevHealthMonTenant *__fastcall Microsoft::Diagnostics::DevHealthMonTenant::`scalar deleting destructor'(
        Microsoft::Diagnostics::DevHealthMonTenant *this,
        char a2)
{
  Microsoft::Diagnostics::DevHealthMonTenant::~DevHealthMonTenant(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2F8);
  return this;
}
