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
    return !byte_140F0F3E3
        || PopPowerRequestActiveAudioEnablesExecutionRequired && byte_140F0F3E2
        || byte_140F0F3E1
        || *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F0F3E8 < 10000000
                                                                              * (unsigned __int64)(unsigned int)PopExecutionRequiredTimeout;
  }
  return v0;
}
