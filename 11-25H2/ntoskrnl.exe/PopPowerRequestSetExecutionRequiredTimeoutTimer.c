/*
 * XREFs of PopPowerRequestSetExecutionRequiredTimeoutTimer
 * Callers:
 *     PopPowerRequestExecutionRequiredSettingCallback
 *     PopUpdatePdcSystemIdleState
 * Callees:
 *     KeSetTimer2
 */

__int64 PopPowerRequestSetExecutionRequiredTimeoutTimer()
{
  unsigned __int64 v0; // rdx
  __int64 v1; // rdx
  __int64 result; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( byte_140F0F1A3 && PopExecutionRequiredTimeout )
  {
    v0 = 10000000LL * (unsigned int)PopExecutionRequiredTimeout;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F0F1A8 < v0 )
    {
      v1 = v0 - (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F0F1A8);
    }
    else
    {
      v1 = 10000000LL;
    }
    v3[1] = -1LL;
    v3[0] = 0LL;
    return KeSetTimer2((__int64)&PopPowerRequestExecutionRequiredTimeoutTimer, -v1, 0LL, (__int64)v3);
  }
  return result;
}
