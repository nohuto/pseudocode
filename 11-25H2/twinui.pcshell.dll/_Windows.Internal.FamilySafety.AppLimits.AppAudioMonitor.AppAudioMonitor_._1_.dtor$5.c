/*
 * XREFs of _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::AppAudioMonitor_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::AppAudioMonitor_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(*(_QWORD *)(a2 + 64) + 104LL));
}
