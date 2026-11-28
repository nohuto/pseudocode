/*
 * XREFs of ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180116524
 * Callers:
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180021230 (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800294A8 (-ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801162BC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18013B4E0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1801572F4 (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x180157384 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180157438 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180263094 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180263948 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::ReportSuccessfulUploadTimeInTicks_::_1_::dtor$0 @ 0x180366074 (_Microsoft--Diagnostics--AsimovUploadQueue--ReportSuccessfulUploadTimeInTicks_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor_::_1_::dtor$0 @ 0x180366D34 (_Microsoft--Diagnostics--UtcWatchdog--ThreadMonitor--ThreadMonitor_--_1_--dtor$0.c)
 *     _SvcCtrlHandler_::_1_::dtor$3 @ 0x180372EFF (_SvcCtrlHandler_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::GetWerUploadTimesInTicks_::_1_::dtor$0 @ 0x1803742A7 (_Microsoft--Diagnostics--WerUploadTimesMetadata--GetWerUploadTimesInTicks_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate_::_1_::dtor$0 @ 0x1803742B9 (_Microsoft--Diagnostics--WerUploadTimesMetadata--InlineUpdate_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor$1 @ 0x1803804A2 (_Microsoft--Diagnostics--UtcWatchdog--CheckForDynamicTimeout_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor$5 @ 0x18038052A (_Microsoft--Diagnostics--UtcWatchdog--CheckForDynamicTimeout_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_1_::dtor$0 @ 0x18038054C (_Microsoft--Diagnostics--UtcWatchdog--CheckForEtwIngestionHang_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(__int64 a1)
{
  _Mtx_t v1; // rbx

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_Mtx_t *)a1;
    if ( _Mtx_lock(*(_Mtx_t *)a1) )
    {
      std::_Throw_Cpp_error(5);
      __debugbreak();
    }
    else if ( *((_DWORD *)v1 + 19) != 0x7FFFFFFF )
    {
      *((_DWORD *)v1 + 38) = 0;
      _Mtx_unlock(v1);
      _Cnd_signal((_Mtx_t)((char *)v1 + 80));
      return;
    }
    *((_DWORD *)v1 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x1801165A7LL);
  }
}
