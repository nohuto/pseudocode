/*
 * XREFs of ??_EAggregatedEventManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802C3CA0
 * Callers:
 *     ??_EAggregatedEventManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x1802C3C50 (--_EAggregatedEventManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AggregatedEventManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802C3918 (--1AggregatedEventManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AggregatedEventManager *__fastcall Microsoft::Diagnostics::AggregatedEventManager::`vector deleting destructor'(
        Microsoft::Diagnostics::AggregatedEventManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::AggregatedEventManager::~AggregatedEventManager(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
