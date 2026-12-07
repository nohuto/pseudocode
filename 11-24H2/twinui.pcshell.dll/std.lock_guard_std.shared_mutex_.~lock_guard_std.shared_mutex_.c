/*
 * XREFs of ??1?$lock_guard@Vshared_mutex@std@@@std@@QEAA@XZ
 * Callers:
 *     _CopilotHotkeyManager::CancelHoldAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _CopilotHotkeyManager::MonitorForCopilotExtendedSignals$_ResumeCoro$1_::_1_::dtor$3
 * Callees:
 *     _Smtx_unlock_exclusive
 */

void __fastcall std::lock_guard<std::shared_mutex>::~lock_guard<std::shared_mutex>(_Smtx_t **a1)
{
  Smtx_unlock_exclusive(*a1);
}
