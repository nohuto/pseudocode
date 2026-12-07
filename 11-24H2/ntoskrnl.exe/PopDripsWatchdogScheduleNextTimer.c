/*
 * XREFs of PopDripsWatchdogScheduleNextTimer
 * Callers:
 *     PopDripsWatchdogCallbackWorker
 *     PopDripsWatchdogDiagnosticWorker
 *     PopDripsWatchdogStartWatchdog
 * Callees:
 *     KeSetTimer2
 */

__int64 __fastcall PopDripsWatchdogScheduleNextTimer(__int64 a1)
{
  __int64 result; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  result = *(unsigned int *)(a1 + 180);
  if ( (result & 2) == 0 )
  {
    v3[0] = 0LL;
    v3[1] = -1LL;
    *(_QWORD *)(a1 + 184) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    result = KeSetTimer2(a1, -10000000LL * *(unsigned int *)(a1 + 176), 0LL, (__int64)v3);
    *(_DWORD *)(a1 + 180) |= 2u;
  }
  return result;
}
