/*
 * XREFs of ??_GRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802A8950
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A88D8 (--1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::RegistryBasedMetadata *__fastcall Microsoft::Diagnostics::RegistryBasedMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::RegistryBasedMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::RegistryBasedMetadata::~RegistryBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
