/*
 * XREFs of ??1LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F4568
 * Callers:
 *     ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801ED250 (--_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F45B8 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::LatencyData::~LatencyData(Microsoft::Diagnostics::LatencyData *this)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v2,
    (Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
  Microsoft::Diagnostics::LatencyData::WriteCurrentStateToRegistry(this);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
}
