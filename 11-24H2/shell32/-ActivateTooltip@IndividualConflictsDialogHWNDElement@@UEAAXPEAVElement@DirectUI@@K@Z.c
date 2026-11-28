/*
 * XREFs of ?ActivateTooltip@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x18049A370
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020ECF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     ?ApplyThemeToTooltip@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18049A4D0 (-ApplyThemeToTooltip@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::ActivateTooltip(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Element *a2,
        unsigned int a3)
{
  __int64 v6; // rbx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v6 = *((_QWORD *)this + 26);
    DirectUI::HWNDElement::ActivateTooltip(this, a2, a3);
    if ( !v6 )
    {
      if ( *((_QWORD *)this + 26) )
        IndividualConflictsDialogHWNDElement::ApplyThemeToTooltip(this);
    }
  }
  else
  {
    DirectUI::HWNDElement::ActivateTooltip(this, a2, a3);
  }
}
