/*
 * XREFs of ??_GRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180266A50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802669CC (--1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

HKEY *__fastcall Microsoft::Diagnostics::RegistryBasedMetadata::`scalar deleting destructor'(HKEY *this, char a2)
{
  Microsoft::Diagnostics::RegistryBasedMetadata::~RegistryBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
