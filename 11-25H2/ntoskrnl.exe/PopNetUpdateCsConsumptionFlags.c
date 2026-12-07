/*
 * XREFs of PopNetUpdateCsConsumptionFlags
 * Callers:
 *     PopNetEvaluationWorkerCallback
 *     PopPdcCsDeviceNotification
 * Callees:
 *     <none>
 */

bool PopNetUpdateCsConsumptionFlags()
{
  bool result; // al

  if ( qword_140E27E88 )
  {
    if ( (word_140E27F58 & 0x100) == 0 )
    {
      result = PopNetCompliantNicCount != 0;
      HIBYTE(word_140E27F58) = (PopNetCompliantNicCount != 0) | HIBYTE(word_140E27F58) & 0xFE;
    }
  }
  return result;
}
