/*
 * XREFs of ?IsSessionShuttingDown@KeyboardHosting@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

char __fastcall KeyboardHosting::IsSessionShuttingDown(KeyboardHosting *this)
{
  char v1; // bl
  SC_HANDLE v2; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  v1 = 0;
  if ( GetSystemMetrics(0x2000) )
  {
    return 1;
  }
  v2 = OpenSCManagerW(0LL, 0LL, 1u);
  if ( !v2 )
  {
    return GetLastError() == 1115;
  }
  CloseServiceHandle(v2);
  return v1;
}
