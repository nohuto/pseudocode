/*
 * XREFs of ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ
 * Callers:
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YAJPEA_N@Z
 *     __security_check_cookie
 */

bool __fastcall CopyTileAnimationUtils::IsTileAnimationAllowed(CopyTileAnimationUtils *this)
{
  bool v1; // bl
  __int64 v2; // rcx
  int SystemMetrics; // eax
  bool *v5; // rdx
  _BYTE v6[4]; // [rsp+20h] [rbp-18h] BYREF
  int pvParam; // [rsp+24h] [rbp-14h] BYREF

  v1 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl)
    && (unsigned __int8)ShouldAppsUseDarkMode(v2) )
  {
    return 0;
  }
  pvParam = 0;
  if ( SystemParametersInfoW(0x1042u, 0, &pvParam, 0) )
  {
    if ( pvParam )
    {
      SystemMetrics = GetSystemMetrics(4096);
      v1 = SystemMetrics == 0;
      if ( !SystemMetrics )
      {
        v6[0] = 0;
        return (int)CopyTileAnimationUtils::IsWindowsClassicBasicOrHCTheme((CopyTileAnimationUtils *)v6, v5) >= 0
            && !v6[0];
      }
    }
  }
  return v1;
}
