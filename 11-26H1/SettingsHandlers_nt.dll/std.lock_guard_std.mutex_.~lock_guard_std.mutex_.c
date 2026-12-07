/*
 * XREFs of ??1?$lock_guard@Vmutex@std@@@std@@QEAA@XZ
 * Callers:
 *     _Concurrency::details::_CancellationTokenState::_RegisterCallback_::_1_::dtor$0
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_CancelAndRunContinuations_::_1_::dtor$0
 *     _Concurrency::task_completion_event_unsigned_char_::_RegisterTask_::_1_::dtor$0
 *     _SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::get_IsApplicable_::_1_::dtor$0
 * Callees:
 *     <none>
 */

int __fastcall std::lock_guard<std::mutex>::~lock_guard<std::mutex>(_Mtx_t *a1)
{
  return _Mtx_unlock(*a1);
}
