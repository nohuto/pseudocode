/*
 * XREFs of ?get_IsApplicable@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F7410
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KSOD@@@details@wil@@QEAA_NXZ @ 0x1800F68D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_KSOD@@@details@wil@@QEAA_NXZ.c)
 *     ?IsSameLanguageISO@CKeyboardLayoutData@@QEBA_NPEBG@Z @ 0x1801011A0 (-IsSameLanguageISO@CKeyboardLayoutData@@QEBA_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::get_IsApplicable(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // bl

  v4 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_KSOD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KSOD>::GetImpl'::`2'::impl)
    && (CKeyboardLayoutData::IsSameLanguageISO(*((CKeyboardLayoutData **)this + 32), L"ja")
     || CKeyboardLayoutData::IsSameLanguageISO(*((CKeyboardLayoutData **)this + 32), L"ko")) )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 32) + 52LL) )
      v4 = 1;
  }
  *a2 = v4;
  return 0LL;
}
