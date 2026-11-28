/*
 * XREFs of ??_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802685F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BuildStringMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180268574 (--1BuildStringMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::BuildStringMetadata *__fastcall Microsoft::Diagnostics::BuildStringMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::BuildStringMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::BuildStringMetadata::~BuildStringMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
