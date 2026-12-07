/*
 * XREFs of PopPowerRequestEvaluateExecutionRequiredStatus
 * Callers:
 *     PopPowerRequestHandleExecutionEnablementUpdate
 * Callees:
 *     <none>
 */

bool PopPowerRequestEvaluateExecutionRequiredStatus()
{
  char v0; // r8

  v0 = 0;
  if ( PopExecutionRequiredTimeout )
  {
    return !byte_140F0F1A3
        || PopPowerRequestActiveAudioEnablesExecutionRequired && byte_140F0F1A2
        || byte_140F0F1A1
        || *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F0F1A8 < 10000000
                                                                              * (unsigned __int64)(unsigned int)PopExecutionRequiredTimeout;
  }
  return v0;
}
