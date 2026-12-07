/*
 * XREFs of _Smtx_unlock_exclusive
 * Callers:
 *     ??1?$lock_guard@Vshared_mutex@std@@@std@@QEAA@XZ
 *     ?v_WndProc@CopilotHotkeyManager@@EEAA_JPEAUHWND__@@I_K_J@Z
 *     CopilotHotkeyManager::CancelHoldAsync$_ResumeCoro$1
 *     CopilotHotkeyManager::MonitorForCopilotExtendedSignals$_ResumeCoro$1
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl Smtx_unlock_exclusive(_Smtx_t *a1)
{
  ReleaseSRWLockExclusive((PSRWLOCK)a1);
}
