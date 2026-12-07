/*
 * XREFs of _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::RefreshWorker_::_1_::dtor$25
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIActiveZBandNotificationForMonitorService@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::RefreshWorker_::_1_::dtor_25(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>::~com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>(*(__int64 **)(a2 + 72));
}
