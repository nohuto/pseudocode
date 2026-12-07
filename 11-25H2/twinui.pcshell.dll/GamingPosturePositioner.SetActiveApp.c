/*
 * XREFs of ?SetActiveApp@GamingPosturePositioner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61315275@@@details@wil@@QEAA_NXZ
 *     ?HandleViewFallback@GamingPosturePositioner@@AEAAX_N@Z
 *     ?HandleViewFallbackWorker@GamingPosturePositioner@@AEAAX_N0@Z
 *     ?OnIAMSetActiveApp@GamingPosturePositionerTelemetryProvider@@SAXXZ
 */

__int64 __fastcall GamingPosturePositioner::SetActiveApp(GamingPosturePositioner *this)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  GamingPosturePositionerTelemetryProvider::OnIAMSetActiveApp((__int64)this);
  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61315275>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61315275>::GetImpl'::`2'::impl) )
    {
      GamingPosturePositioner::HandleViewFallbackWorker(this, 1, 1);
    }
    else
    {
      GamingPosturePositioner::HandleViewFallback(this, 1);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB96,
                           (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
                           v2);
  }
  return result;
}
