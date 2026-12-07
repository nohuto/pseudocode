/*
 * XREFs of HvpLogTypeToLogArrayIndex
 * Callers:
 *     CmpDoFileSetSizeEx
 *     CmpFlushHive
 *     HvpPerformLogFileRecovery
 *     HvRecoverFlushProtocolStateFromFiles
 *     HvSwapLogFiles
 *     HvTruncateCurrentLogFileIfRequired
 *     HvWriteLogFile
 * Callees:
 *     <none>
 */

bool __fastcall HvpLogTypeToLogArrayIndex(int a1)
{
  bool result; // al

  result = 0;
  if ( a1 != 1 )
  {
    return a1 != 4;
  }
  return result;
}
