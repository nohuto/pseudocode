/*
 * XREFs of ?get_IsApplicable@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KSOD@@@details@wil@@QEAA_NXZ
 *     ?IsSameLanguageISO@CKeyboardLayoutData@@QEBA_NPEBG@Z
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::get_IsApplicable(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // bl

  v4 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_KSOD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KSOD>::GetImpl'::`2'::impl)
    && (CKeyboardLayoutData::IsSameLanguageISO(*((LPCWCH **)this + 32), L"ja")
     || CKeyboardLayoutData::IsSameLanguageISO(*((LPCWCH **)this + 32), L"ko")) )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 32) + 52LL) )
    {
      v4 = 1;
    }
  }
  *a2 = v4;
  return 0LL;
}
