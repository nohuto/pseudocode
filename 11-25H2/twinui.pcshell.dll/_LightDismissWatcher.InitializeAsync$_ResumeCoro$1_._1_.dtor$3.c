/*
 * XREFs of _LightDismissWatcher::InitializeAsync$_ResumeCoro$1_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIActiveZBandNotificationForMonitorService@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall LightDismissWatcher::InitializeAsync__ResumeCoro_1_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 120) = *(_QWORD *)(a2 + 192) + 40LL;
  return wil::com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>::~com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>(*(__int64 **)(a2 + 120));
}
