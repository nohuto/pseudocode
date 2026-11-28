/*
 * XREFs of WluiIsLogonUIBeingDebugged @ 0x1400AA280
 * Callers:
 *     WluiiShutdownImpl @ 0x1400192A4 (WluiiShutdownImpl.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x140073544 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@.c)
 */

__int64 WluiIsLogonUIBeingDebugged()
{
  unsigned int v0; // ebx
  BOOL pbDebuggerPresent; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl);
  v0 = 0;
  if ( !hTargetProcessHandle )
    return 0LL;
  pbDebuggerPresent = 0;
  if ( !CheckRemoteDebuggerPresent(hTargetProcessHandle, &pbDebuggerPresent) )
    return 0LL;
  LOBYTE(v0) = pbDebuggerPresent;
  return v0;
}
