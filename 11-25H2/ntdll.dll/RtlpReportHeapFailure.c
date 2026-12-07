/*
 * XREFs of RtlpReportHeapFailure
 * Callers:
 *     RtlpHeapHandleError
 * Callees:
 *     RtlIsAnyDebuggerPresent
 *     RtlpGetModifiedProcessCookie
 *     RtlpPrintErrorInformation
 *     RtlReportCriticalFailure
 */

void __fastcall RtlpReportHeapFailure(int a1)
{
  unsigned int v2; // r8d

  if ( RtlpDisableBreakOnFailureCookie == (unsigned int)RtlpGetModifiedProcessCookie() )
  {
    if ( a1 <= RtlpHeapErrorHandlerThreshold )
    {
      RtlpPrintErrorInformation();
      if ( RtlIsAnyDebuggerPresent() )
      {
        if ( (RtlpHpHeapFeatures & 4) == 0 )
        {
          __debugbreak();
        }
      }
    }
  }
  else
  {
    LOBYTE(v2) = ~RtlpHpHeapFeatures;
    RtlReportCriticalFailure(-1073740940, (unsigned __int64)&RtlpHeapFailureInfo, (v2 >> 2) & 1);
  }
}
