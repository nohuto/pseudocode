/*
 * XREFs of ??_GServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18029E2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18029E298 (--1ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ServiceStatusFilterDef *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::ServiceStatusFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::ServiceStatusFilterDef::~ServiceStatusFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB8);
  return this;
}
