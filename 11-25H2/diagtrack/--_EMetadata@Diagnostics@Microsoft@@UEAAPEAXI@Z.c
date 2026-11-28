/*
 * XREFs of ??_EMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180263330
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::Metadata *__fastcall Microsoft::Diagnostics::Metadata::`vector deleting destructor'(
        Microsoft::Diagnostics::Metadata *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
