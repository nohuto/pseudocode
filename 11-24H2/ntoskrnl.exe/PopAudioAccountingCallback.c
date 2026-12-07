/*
 * XREFs of PopAudioAccountingCallback
 * Callers:
 *     PopWnfAudioCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall PopAudioAccountingCallback(char a1)
{
  __int64 result; // rax

  result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( a1 )
  {
    qword_140E27DD0 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  else
  {
    if ( qword_140E27D88 )
    {
      if ( qword_140E27D88 <= (unsigned __int64)qword_140E27DD0 )
      {
        result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140E27DD0;
      }
      else
      {
        result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140E27D88;
      }
      qword_140E27DD8 += result;
    }
    qword_140E27DD0 = 0LL;
  }
  return result;
}
