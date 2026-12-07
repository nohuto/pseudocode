/*
 * XREFs of WdipSemSqmEnabled
 * Callers:
 *     WdipSemLogInflightLimitExceededInformation
 *     WdipSemLogTimeoutInformation
 * Callees:
 *     EtwEventEnabled
 */

bool WdipSemSqmEnabled()
{
  char v0; // bl

  v0 = 0;
  if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SQM_INCREMENT_DWORD) )
  {
    return EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SQM_ADD_TO_STREAM) != 0;
  }
  return v0;
}
