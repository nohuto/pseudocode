/*
 * XREFs of TtmiResetTerminalTimeouts
 * Callers:
 *     TtmNotifyConsoleUserPresent
 *     TtmNotifyDeviceInput
 *     TtmNotifySessionDisplayBurst
 *     TtmNotifySessionTerminalInput
 * Callees:
 *     TtmiResetInactivityTimer
 *     TtmiSetPendingOnOffRequest
 */

char __fastcall TtmiResetTerminalTimeouts(__int64 a1, __int64 a2, int a3, int a4, char a5)
{
  int v9; // eax

  *(_QWORD *)(a2 + 80) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  TtmiResetInactivityTimer(a3);
  v9 = *(_DWORD *)(a2 + 40);
  if ( v9 == 3 || !a5 && v9 != 2 )
  {
    return 0;
  }
  TtmiSetPendingOnOffRequest(a1, (_DWORD *)a2, 1, a3, a4);
  return 1;
}
