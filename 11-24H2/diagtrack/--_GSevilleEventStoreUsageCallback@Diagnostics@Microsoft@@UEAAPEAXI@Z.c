/*
 * XREFs of ??_GSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801ED3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::SevilleEventStoreUsageCallback *__fastcall Microsoft::Diagnostics::SevilleEventStoreUsageCallback::`scalar deleting destructor'(
        Microsoft::Diagnostics::SevilleEventStoreUsageCallback *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
