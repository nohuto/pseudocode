/*
 * XREFs of HalpIsCmciImplemented
 * Callers:
 *     HalpCorrectErrSrc
 *     HalpInitializeCmc
 *     HalpMcaResumeProcessorConfig
 *     HalpMcaSetFeatureFlags
 * Callees:
 *     HalpGetCpuVendor
 *     HalpInterruptIsCmciSupported
 *     HalpInterruptIsDeferredErrorSupported
 */

char __fastcall HalpIsCmciImplemented(__int64 a1, __int64 a2)
{
  char CpuVendor; // al
  bool IsCmciSupported; // bl
  signed __int32 v5[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( !HalpCmciImplementationChecked )
  {
    CpuVendor = HalpGetCpuVendor(a1, a2);
    if ( CpuVendor == 2 )
    {
      IsCmciSupported = HalpInterruptIsCmciSupported();
    }
    else if ( CpuVendor == 1 )
    {
      IsCmciSupported = HalpInterruptIsCmciSupported();
      if ( IsCmciSupported )
      {
        HalpDeferredErrorInterruptPresent = HalpInterruptIsDeferredErrorSupported();
      }
    }
    else
    {
      IsCmciSupported = 0;
    }
    HalpCmciImplementationPresent = IsCmciSupported;
    _InterlockedOr(v5, 0);
    HalpCmciImplementationChecked = 1;
  }
  return HalpCmciImplementationPresent;
}
