/*
 * XREFs of ??1?$lock_guard@Vmutex@std@@@std@@QEAA@XZ @ 0x1800AD91C
 * Callers:
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_CancelAndRunContinuations_::_1_::dtor$0 @ 0x1802D323B (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_1802D323B.c)
 *     _SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::get_IsApplicable_::_1_::dtor$0 @ 0x1802D3325 (_SystemSettings--DataModel--CRestorePCSettingsUserInitiatedIpu--get_IsApplicable_--_1_--dtor$0.c)
 *     _Concurrency::task_completion_event_unsigned_char_::_RegisterTask_::_1_::dtor$0 @ 0x1802D336D (_Concurrency--task_completion_event_unsigned_char_--_RegisterTask_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall std::lock_guard<std::mutex>::~lock_guard<std::mutex>(_Mtx_t *a1)
{
  return _Mtx_unlock(*a1);
}
