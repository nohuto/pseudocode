/*
 * XREFs of ??_EDScriptConfigurationDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180294570
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DScriptConfigurationDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180294448 (--1DScriptConfigurationDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::DScriptConfigurationDef *__fastcall Microsoft::Diagnostics::DScriptConfigurationDef::`vector deleting destructor'(
        Microsoft::Diagnostics::DScriptConfigurationDef *this,
        char a2)
{
  Microsoft::Diagnostics::DScriptConfigurationDef::~DScriptConfigurationDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
