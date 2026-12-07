/*
 * XREFs of ?GameBarRegistryChangedTask@GamingOverlayExperienceManager@@AEAAXXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e75a8851595db8237201f9332f154f2___::Run
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NXZ
 *     ?UpdateGamepadIntervalValues@GamingOverlayExperienceManager@@AEAAXXZ
 *     ?UpdateNexusChordEnablement@NexusPolicyManager@@QEAAXXZ
 */

void __fastcall GamingOverlayExperienceManager::GameBarRegistryChangedTask(GamingOverlayExperienceManager *this)
{
  NexusPolicyManager *v2; // rcx

  GamingOverlayExperienceManager::UpdateGamepadIntervalValues(this);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetImpl'::`2'::impl) )
  {
    if ( *((_QWORD *)this + 130) )
    {
      NexusPolicyManager::UpdateNexusChordEnablement(v2);
    }
  }
}
