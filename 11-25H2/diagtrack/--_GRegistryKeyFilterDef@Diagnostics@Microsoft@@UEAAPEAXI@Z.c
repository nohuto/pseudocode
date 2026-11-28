/*
 * XREFs of ??_GRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800C3730
 * Callers:
 *     <none>
 * Callees:
 *     ??1RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C3770 (--1RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::RegistryKeyFilterDef *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::RegistryKeyFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::RegistryKeyFilterDef::~RegistryKeyFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}
