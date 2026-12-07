/*
 * XREFs of ?SendHapticFeedbackOutput@InteractiveControlDevice@@QEAAJAEBU_SIMPLEHAPTICCTRL_FEEDBACK_DATA@@@Z
 * Callers:
 *     ?OnDeviceTimerNotification@InteractiveControlManager@@QEAAJK@Z
 *     ?PerformInputActions@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 *     ?SendDeviceHapticsOutput@InteractiveControlManager@@QEAAJKAEBU_SIMPLEHAPTICCTRL_FEEDBACK_DATA@@@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SendHapticFeedbackOutput@SimpleHapticsController@@QEAAJAEBU_SIMPLEHAPTICCTRL_FEEDBACK_DATA@@@Z
 */

__int64 __fastcall InteractiveControlDevice::SendHapticFeedbackOutput(
        InteractiveControlDevice *this,
        const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  _BYTE *v6; // r9
  SimpleHapticsController *v7; // rcx

  v4 = 0;
  if ( *((_DWORD *)InteractiveControlManager::Instance((__int64)this, (__int64)a2) + 25) )
  {
    v7 = (SimpleHapticsController *)*((_QWORD *)this + 48);
    if ( v7 )
    {
      return (unsigned int)SimpleHapticsController::SendHapticFeedbackOutput(v7, a2, v5, v6);
    }
  }
  return v4;
}
