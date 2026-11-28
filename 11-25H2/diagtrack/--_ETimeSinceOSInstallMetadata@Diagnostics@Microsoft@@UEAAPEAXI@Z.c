/*
 * XREFs of ??_ETimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180266DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::TimeSinceOSInstallMetadata *__fastcall Microsoft::Diagnostics::TimeSinceOSInstallMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::TimeSinceOSInstallMetadata *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
