/*
 * XREFs of RtlpWnfSetRetryTimer
 * Callers:
 *     RtlpWnfCalculateAndSetNextTimer
 * Callees:
 *     TpSetTimerEx
 */

NTSTATUS __fastcall RtlpWnfSetRetryTimer(unsigned __int64 a1)
{
  NTSTATUS result; // eax
  unsigned __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _TP_TIMER *v6; // rcx
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp+10h] BYREF

  result = qword_1801D3280;
  if ( !*(_QWORD *)(qword_1801D3280 + 80) || *(_QWORD *)(qword_1801D3280 + 80) > a1 )
  {
    v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - RtlpFreezeTimeBias - SharedUserData.InterruptTimeBias;
    if ( v3 <= a1 )
    {
      v4 = a1 - v3;
    }
    else
    {
      v4 = 500000LL;
    }
    v5 = qword_1801D3280;
    *(_QWORD *)(qword_1801D3280 + 80) = v4;
    v6 = *(_TP_TIMER **)(v5 + 72);
    DueTime.QuadPart = -v4;
    return TpSetTimerEx(v6, &DueTime, 0, 0x32u);
  }
  return result;
}
