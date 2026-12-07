/*
 * XREFs of ?IsDWMBeingDebugged@@YAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 IsDWMBeingDebugged(void)
{
  unsigned int v0; // ebx
  BOOL pbDebuggerPresent; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnDWMCallouts2>::GetImpl'::`2'::impl);
  v0 = 0;
  if ( !ghDwmProcess )
  {
    return 0LL;
  }
  pbDebuggerPresent = 0;
  if ( !CheckRemoteDebuggerPresent(ghDwmProcess, &pbDebuggerPresent) )
  {
    return 0LL;
  }
  LOBYTE(v0) = pbDebuggerPresent;
  return v0;
}
