/*
 * XREFs of ?GetViewTypeFromInputKind2@KeyboardHosting@@YA?AV?$optional@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@W4KnownOnScreenInputKind@Preview@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@Z
 * Callers:
 *     _lambda_c7290c30ec47d7757cb91e8c530bb00f_::operator()
 * Callees:
 *     ??$InvalidInputKind@I@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall KeyboardHosting::GetViewTypeFromInputKind2(__int64 a1, int a2)
{
  int v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  switch ( a2 )
  {
    case 0:
      *(_DWORD *)a1 = 0;
      goto LABEL_10;
    case 1:
      *(_DWORD *)a1 = 7;
      goto LABEL_10;
    case 2:
      *(_DWORD *)a1 = 8;
      goto LABEL_10;
    case 3:
      *(_DWORD *)a1 = 14;
LABEL_10:
      *(_BYTE *)(a1 + 4) = 1;
      return a1;
  }
  v5 = a2;
  TouchKeyboardExperienceTelemetryLogger::InvalidInputKind<unsigned int>(&v5);
  *(_BYTE *)(a1 + 4) = 0;
  return a1;
}
