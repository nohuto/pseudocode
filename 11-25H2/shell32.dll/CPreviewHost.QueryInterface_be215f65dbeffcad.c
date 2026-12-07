/*
 * XREFs of ?QueryInterface@CPreviewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPreviewHost@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ
 */

HRESULT __fastcall CPreviewHost::QueryInterface(CPreviewHost *this, const struct _GUID *a2, void **a3)
{
  char IsEnabled; // al
  const QITAB *v7; // rdx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl);
  v7 = (const QITAB *)&off_180658EE0;
  if ( !IsEnabled )
  {
    v7 = (const QITAB *)&off_180658EC0;
  }
  return QISearch(this, v7, a2, a3);
}
