/*
 * XREFs of ?QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@LibraryQueryFolder@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     LibraryQueryFolder_CreateInstance
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

HRESULT __fastcall LibraryQueryFolder::QueryInterface(LibraryQueryFolder *this, const struct _GUID *a2, void **a3)
{
  unsigned __int8 IsEnabled; // al
  const QITAB *v7; // rdx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_58933348>::GetImpl'::`2'::impl);
  v7 = (const QITAB *)&`LibraryQueryFolder::QueryInterface'::`5'::qit;
  if ( !IsEnabled )
  {
    v7 = (const QITAB *)&`LibraryQueryFolder::QueryInterface'::`7'::qit;
  }
  return QISearch(this, v7, a2, a3);
}
