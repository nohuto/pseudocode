/*
 * XREFs of ?IsInputKindValid@KeyboardHosting@@YA_NW4KnownOnScreenInputKind@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@Z
 * Callers:
 *     ?ReplayViewIdForInputKindPropertiesAfterInitialized@TabTipAdapter@KeyboardHosting@@AEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall KeyboardHosting::IsInputKindValid(int a1)
{
  int v2; // ebx
  int v3; // ebx
  int v4; // ebx
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  if ( a1 > 7 )
  {
    v6 = a1 - 8;
    if ( !v6 )
    {
      return 1;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      return 1;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      return 1;
    }
    v4 = v8 - 1;
    if ( !v4 )
    {
      return 0;
    }
  }
  else
  {
    if ( a1 == 7 )
    {
      return 1;
    }
    if ( !a1 )
    {
      return 1;
    }
    v2 = a1 - 1;
    if ( !v2 )
    {
      return 1;
    }
    v3 = v2 - 1;
    if ( !v3 )
    {
      return 1;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      return 1;
    }
  }
  v9 = v4 - 1;
  return !v9 || (unsigned int)(v9 - 1) < 2;
}
