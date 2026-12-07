/*
 * XREFs of ?PreloadInputAppIfEnabled@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?InitializeInputAppLifecycleController@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?IsPreloadEnabledByIme@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 *     ?IsPreloadEnabledBySystem@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 *     ?IsPreloadEnabledByUser@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 *     ?PreloadInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?PreloadInputApp@TouchKeyboardExperienceManager@@QEAAXXZ
 */

void __fastcall KeyboardHosting::InputAppPreloader::PreloadInputAppIfEnabled(
        KeyboardHosting::InputAppLifecycleController **this)
{
  if ( *((_DWORD *)this + 8) == 2
    || *((_DWORD *)this + 9) == 2
    || *((_DWORD *)this + 10) == 2
    || KeyboardHosting::InputAppPreloader::IsPreloadEnabledByUser((KeyboardHosting::InputAppPreloader *)this)
    || KeyboardHosting::InputAppPreloader::IsPreloadEnabledBySystem((KeyboardHosting::InputAppPreloader *)this)
    || KeyboardHosting::InputAppPreloader::IsPreloadEnabledByIme((KeyboardHosting::InputAppPreloader *)this) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
    {
      if ( this[13] )
      {
        std::_Func_class<void,>::operator()((__int64)(this + 6));
      }
      else
      {
        KeyboardHosting::InputAppLifecycleController::PreloadInputApp(this[1]);
      }
    }
    else
    {
      TouchKeyboardExperienceManager::PreloadInputApp(*this);
    }
  }
}
