/*
 * XREFs of ??_GIConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801EC5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IConsumer *__fastcall Microsoft::Diagnostics::IConsumer::`scalar deleting destructor'(
        Microsoft::Diagnostics::IConsumer *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IConsumer::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
