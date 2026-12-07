/*
 * XREFs of CortanaHelpers::AllowCortanaAttractModeAboveLock
 * Callers:
 *     ?OnTargetedMessage@CortanaDesktopExperienceView@@AEAAJW4TargetedMessageKind@1@G@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CortanaOnLockOutProcModel@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall CortanaHelpers::AllowCortanaAttractModeAboveLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CortanaOnLockOutProcModel>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CortanaOnLockOutProcModel>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  return 0;
}
