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
    qword_140E27ED0 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  else
  {
    if ( qword_140E27E88 )
    {
      if ( qword_140E27E88 <= (unsigned __int64)qword_140E27ED0 )
      {
        result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140E27ED0;
      }
      else
      {
        result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140E27E88;
      }
      qword_140E27ED8 += result;
    }
    qword_140E27ED0 = 0LL;
  }
  return result;
}
