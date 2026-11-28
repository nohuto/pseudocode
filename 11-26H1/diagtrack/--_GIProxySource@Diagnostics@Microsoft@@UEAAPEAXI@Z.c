/*
 * XREFs of ??_GIProxySource@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18023FF70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IProxySource *__fastcall Microsoft::Diagnostics::IProxySource::`scalar deleting destructor'(
        Microsoft::Diagnostics::IProxySource *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IProxySource::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
