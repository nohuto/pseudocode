/*
 * XREFs of TppCompleteThreadData
 * Callers:
 *     RtlpTpIoCallback
 *     RtlpTpTimerCallback
 *     RtlpTpWaitCallback
 *     RtlpTpWorkCallback
 *     TppIopExecuteCallback
 *     TppJobpExecuteCallback
 *     TppSimplepExecuteCallback
 *     TppTimerpExecuteCallback
 * Callees:
 *     <none>
 */

void __fastcall TppCompleteThreadData(__int64 a1)
{
  signed __int64 v1; // rdx

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 24);
    if ( (signed __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias) >= v1 )
    {
      *(_QWORD *)(a1 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias - v1;
    }
  }
}
