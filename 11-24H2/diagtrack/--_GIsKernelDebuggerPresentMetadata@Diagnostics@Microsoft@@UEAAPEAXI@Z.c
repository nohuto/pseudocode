/*
 * XREFs of ??_GIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802681E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata *__fastcall Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
