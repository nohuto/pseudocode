/*
 * XREFs of ??_GISafeElementProxyInvokeHelper@@UEAAPEAXI@Z @ 0x1802E00E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

ISafeElementProxyInvokeHelper *__fastcall ISafeElementProxyInvokeHelper::`scalar deleting destructor'(
        ISafeElementProxyInvokeHelper *this,
        char a2)
{
  *(_QWORD *)this = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
