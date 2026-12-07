/*
 * XREFs of ?GetViewTypeFromInputKind@KeyboardHosting@@YA?AV?$optional@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@W4KnownOnScreenInputKind@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@Z
 * Callers:
 *     _lambda_c7290c30ec47d7757cb91e8c530bb00f_::operator()
 * Callees:
 *     ??$InvalidInputKind@I@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall KeyboardHosting::GetViewTypeFromInputKind(__int64 a1, int a2)
{
  MAT2 *i; // rax
  int v6; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  for ( i = (MAT2 *)&`KeyboardHosting::GetViewTypeFromInputKind'::`2'::inputKinds;
        i != &`GDIHelpers::GetDrawTextRectForCenteredGlyph'::`2'::identityMatrix;
        i = (MAT2 *)((char *)i + 8) )
  {
    if ( a2 == *(_DWORD *)&i->eM12 )
    {
      *(FIXED *)a1 = i->eM11;
      *(_BYTE *)(a1 + 4) = 1;
      return a1;
    }
  }
  v6 = a2;
  TouchKeyboardExperienceTelemetryLogger::InvalidInputKind<unsigned int>(&v6);
  *(_BYTE *)(a1 + 4) = 0;
  return a1;
}
