/*
 * XREFs of ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x1802DB820
 * Callers:
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z @ 0x180294050 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x180191FC0 (-IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
        Microsoft::Diagnostics::TraceSlotSafeWrapper *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::TraceSlot **v4; // rbx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (Microsoft::Diagnostics::TraceSlot **)this;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v6, *((_QWORD *)this + 1));
  LOBYTE(v4) = Microsoft::Diagnostics::TraceSlot::IsSlotOwned(
                 *v4,
                 &Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
                 a3);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
  return (char)v4;
}
