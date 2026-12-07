/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsList::DoGetValueAsyncWork_::_1_::catch$19
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3@@@details@wil@@QEAA_NXZ
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsList::DoGetValueAsyncWork_::_1_::catch_19(
        __int64 a1,
        __int64 a2)
{
  wil *v3; // rcx
  const char *v4; // r9

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::GetImpl'::`2'::impl) )
  {
    *(_DWORD *)(a2 + 40) = wil::ResultFromCaughtException(v3);
  }
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 520),
    (void *)0x662,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    v4);
  return 0LL;
}
