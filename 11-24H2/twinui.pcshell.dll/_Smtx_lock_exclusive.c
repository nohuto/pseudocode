/*
 * XREFs of _Smtx_lock_exclusive
 * Callers:
 *     ?v_WndProc@CopilotHotkeyManager@@EEAA_JPEAUHWND__@@I_K_J@Z
 *     CopilotHotkeyManager::CancelHoldAsync$_ResumeCoro$1
 *     CopilotHotkeyManager::MonitorForCopilotExtendedSignals$_ResumeCoro$1
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl Smtx_lock_exclusive(_Smtx_t *a1)
{
  AcquireSRWLockExclusive((PSRWLOCK)a1);
}
