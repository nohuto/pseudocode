/*
 * XREFs of ?OnSettingChanged@CShellSnapComponent@@UEAAJW4SETTING_IDENTIFIER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SettingChanged@AEAW4SETTING_IDENTIFIER@@@CSnapComponentTelemetry@@SAXAEAW4SETTING_IDENTIFIER@@@Z
 *     ?InitializeSnapFlyout@CShellSnapComponent@@AEAAJXZ
 *     ?IsDITestEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z
 *     ?IsSnapBarSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z
 *     ?IsSnapFlyoutSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDockThreshold@CShellSnapComponent@@AEAAXXZ
 *     ?ShutdownSnapFlyout@CShellSnapComponent@@AEAAJXZ
 */

__int64 __fastcall CShellSnapComponent::OnSettingChanged(__int64 a1, int a2)
{
  struct IImmersiveSettingsCache *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  struct IImmersiveSettingsCache *v8; // rdx
  char IsSnapFlyoutSettingEnabled; // al
  SnapLayoutHelpers *v10; // rcx
  struct IImmersiveSettingsCache *v11; // rdx
  char IsSnapBarSettingEnabled; // al
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  int v16; // ebx
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v19; // [rsp+38h] [rbp+10h] BYREF

  v19 = a2;
  CSnapComponentTelemetry::SettingChanged<enum SETTING_IDENTIFIER &>(&v19);
  if ( a2 == 4 )
  {
    *(_BYTE *)(a1 + 284) = 1;
    return 0LL;
  }
  if ( a2 == 13 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
      1u,
      v5,
      v6);
    *(_BYTE *)(a1 + 996) = SnapLayoutHelpers::IsDITestEnabled(*(SnapLayoutHelpers **)(a1 + 104), v8);
    CShellSnapComponent::SetDockThreshold((CShellSnapComponent *)(a1 - 160));
    return 0LL;
  }
  if ( (unsigned int)(a2 - 11) > 1 )
  {
    return 0LL;
  }
  IsSnapFlyoutSettingEnabled = SnapLayoutHelpers::IsSnapFlyoutSettingEnabled(*(SnapLayoutHelpers **)(a1 + 104), v4);
  v10 = *(SnapLayoutHelpers **)(a1 + 104);
  *(_BYTE *)(a1 + 760) = IsSnapFlyoutSettingEnabled;
  IsSnapBarSettingEnabled = SnapLayoutHelpers::IsSnapBarSettingEnabled(v10, v11);
  *(_BYTE *)(a1 + 761) = IsSnapBarSettingEnabled;
  if ( *(_BYTE *)(a1 + 760) || IsSnapBarSettingEnabled )
  {
    if ( *(_QWORD *)(a1 + 752) )
    {
      return 0LL;
    }
    v16 = CShellSnapComponent::InitializeSnapFlyout((CShellSnapComponent *)(a1 - 160), v13, v14, v15);
    if ( v16 >= 0 )
    {
      return 0LL;
    }
    v17 = 2010LL;
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 752) )
    {
      return 0LL;
    }
    v16 = CShellSnapComponent::ShutdownSnapFlyout((CShellSnapComponent *)(a1 - 160), v13, v14, v15);
    if ( v16 >= 0 )
    {
      return 0LL;
    }
    v17 = 2015LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v16);
  return (unsigned int)v16;
}
