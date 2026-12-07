/*
 * XREFs of _SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::get_IsApplicable_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$lock_guard@Vmutex@std@@@std@@QEAA@XZ
 */

int __fastcall SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::get_IsApplicable_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::lock_guard<std::mutex>::~lock_guard<std::mutex>((_Mtx_t *)(a2 + 80));
}
