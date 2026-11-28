/*
 * XREFs of ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x18001FF74
 * Callers:
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18001ECE8 (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18001EE10 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x1800202EC (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1801097F4 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801098BC (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x180175770 (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802194EC (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180219CCC (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     _SvcCtrlHandler_::_1_::dtor$3 @ 0x180353F27 (_SvcCtrlHandler_--_1_--dtor$3.c)
 *     _SvcCtrlHandler_::_1_::dtor$2 @ 0x180353F39 (_SvcCtrlHandler_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload_::_1_::dtor$0 @ 0x180353FA5 (_Microsoft--Diagnostics--AsimovUploadWorkItem--HandleSuccessfulUpload_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor_::_1_::dtor$0 @ 0x180355596 (_Microsoft--Diagnostics--UtcWatchdog--ThreadMonitor--ThreadMonitor_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::GetWerUploadTimesInTicks_::_1_::dtor$0 @ 0x18035D9FA (_Microsoft--Diagnostics--WerUploadTimesMetadata--GetWerUploadTimesInTicks_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate_::_1_::dtor$0 @ 0x18035DA0C (_Microsoft--Diagnostics--WerUploadTimesMetadata--InlineUpdate_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor$1 @ 0x18036A3E0 (_Microsoft--Diagnostics--UtcWatchdog--CheckForDynamicTimeout_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor$5 @ 0x18036A468 (_Microsoft--Diagnostics--UtcWatchdog--CheckForDynamicTimeout_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_1_::dtor$0 @ 0x18036A48A (_Microsoft--Diagnostics--UtcWatchdog--CheckForEtwIngestionHang_--_1_--dtor$0.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

int __fastcall std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(__int64 a1)
{
  std::_Mutex_base *v1; // rbx
  int result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(std::_Mutex_base **)a1;
    std::_Mutex_base::lock(*(std::_Mutex_base **)a1);
    *((_DWORD *)v1 + 26) = 0;
    _Mtx_unlock(v1);
    return _Cnd_signal((std::_Mutex_base *)((char *)v1 + 32));
  }
  return result;
}
