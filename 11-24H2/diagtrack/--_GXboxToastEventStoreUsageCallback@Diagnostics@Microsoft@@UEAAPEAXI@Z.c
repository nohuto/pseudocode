/*
 * XREFs of ??_GXboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801ED4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::XboxToastEventStoreUsageCallback *__fastcall Microsoft::Diagnostics::XboxToastEventStoreUsageCallback::`scalar deleting destructor'(
        Microsoft::Diagnostics::XboxToastEventStoreUsageCallback *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
