/*
 * XREFs of ?HostWindowActivationChanged@?QIXamlSwitcherWindowInteractionEvents@@GuidedSnapAssistViewController@@UE$AAAX_N_K@Z
 * Callers:
 *     ?HostWindowActivationChanged@?QIXamlSwitcherWindowInteractionEvents@@GuidedSnapAssistViewController@@WBI@E$AAAX_N_K@Z
 * Callees:
 *     ?DismissViewAnimated@GuidedSnapAssistViewController@@QE$AAAXW4DismissOptions@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SnapAssistDismissed@SnapAssistState@@QEAA?AW4SnapAssistStateTransition@@XZ
 */

void __fastcall _HostWindowActivationChanged__QIXamlSwitcherWindowInteractionEvents__GuidedSnapAssistViewController__UE_AAAX_N_K_Z(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( !a2 )
  {
    v6 = *(_QWORD *)(a1 + 384);
    if ( !*(_BYTE *)(v6 + 176) )
    {
      SnapAssistState::SnapAssistDismissed(v6);
      GuidedSnapAssistViewController::DismissViewAnimated(a1, 0, v7, v8);
    }
  }
}
