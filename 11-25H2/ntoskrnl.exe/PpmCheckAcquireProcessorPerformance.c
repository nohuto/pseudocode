/*
 * XREFs of PpmCheckAcquireProcessorPerformance
 * Callers:
 *     PpmCheckRun
 * Callees:
 *     PpmPerfControlExecuteAction
 */

char PpmCheckAcquireProcessorPerformance()
{
  PBOOLEAN v0; // rdx
  char v1; // al
  char v2; // cl
  bool v3; // zf

  v0 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
  v1 = 0;
  v2 = 1;
  if ( *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4) == (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) )
  {
    goto LABEL_6;
  }
  do
  {
    v3 = v0[1214] == 0;
    v0 = *(PBOOLEAN *)v0;
    if ( !v3 )
    {
      v1 = 1;
    }
  }
  while ( v0 != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) );
  if ( v1 )
  {
    return PpmPerfControlExecuteAction(PpmPerfControlAcquirePerformance);
  }
LABEL_6:
  PpmCheckPipelineIndex += 2;
  return v2;
}
