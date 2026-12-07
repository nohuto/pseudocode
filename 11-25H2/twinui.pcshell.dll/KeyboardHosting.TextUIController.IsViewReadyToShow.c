/*
 * XREFs of ?IsViewReadyToShow@TextUIController@KeyboardHosting@@AEBA_NPEBUTextUIViewInfo@2@@Z
 * Callers:
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::operator()
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsInputAppActive@TextUIController@KeyboardHosting@@AEBA_NXZ
 */

// Hidden C++ exception states: #wind=1
char __fastcall KeyboardHosting::TextUIController::IsViewReadyToShow(
        KeyboardHosting::TextUIController *this,
        const struct KeyboardHosting::TextUIViewInfo *a2)
{
  HWND v4; // rcx
  bool v5; // zf
  char v6; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  if ( !a2 )
  {
    return 0;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  switch ( *((_BYTE *)a2 + 8) )
  {
    case 0:
      goto LABEL_11;
    case 1:
      if ( !*((_QWORD *)a2 + 7) )
      {
        goto LABEL_11;
      }
      v5 = *((_QWORD *)a2 + 8) == 0LL;
      break;
    case 2:
      v4 = (HWND)*((_QWORD *)a2 + 10);
      if ( !v4 )
      {
        goto LABEL_11;
      }
      v5 = !IsWindow(v4);
      break;
    default:
      goto LABEL_11;
  }
  if ( !v5 )
  {
    v6 = 1;
    goto LABEL_12;
  }
LABEL_11:
  v6 = 0;
LABEL_12:
  if ( !v6 )
  {
    return 0;
  }
  if ( *((_BYTE *)a2 + 8) == 1 )
  {
    return KeyboardHosting::TextUIController::IsInputAppActive(this);
  }
  else
  {
    return 1;
  }
}
