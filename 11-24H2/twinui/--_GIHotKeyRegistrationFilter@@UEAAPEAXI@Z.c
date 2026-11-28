/*
 * XREFs of ??_GIHotKeyRegistrationFilter@@UEAAPEAXI@Z @ 0x1800C5B00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

IHotKeyRegistrationFilter *__fastcall IHotKeyRegistrationFilter::`scalar deleting destructor'(
        IHotKeyRegistrationFilter *this,
        char a2)
{
  *(_QWORD *)this = &IHotKeyRegistrationFilter::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
