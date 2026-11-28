/*
 * XREFs of ?QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015EB50
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18015E300 (-CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     LibraryQueryFolder_CreateInstance @ 0x18015E810 (LibraryQueryFolder_CreateInstance.c)
 *     ?QueryInterface@LibraryQueryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466B20 (-QueryInterface@LibraryQueryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466B30 (-QueryInterface@LibraryQueryFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466B40 (-QueryInterface@LibraryQueryFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466B50 (-QueryInterface@LibraryQueryFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466B60 (-QueryInterface@LibraryQueryFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466B70 (-QueryInterface@LibraryQueryFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466B80 (-QueryInterface@LibraryQueryFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466B90 (-QueryInterface@LibraryQueryFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466BA0 (-QueryInterface@LibraryQueryFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466BB0 (-QueryInterface@LibraryQueryFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466BC0 (-QueryInterface@LibraryQueryFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466BD0 (-QueryInterface@LibraryQueryFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466BF0 (-QueryInterface@LibraryQueryFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466C10 (-QueryInterface@LibraryQueryFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466C30 (-QueryInterface@LibraryQueryFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466C50 (-QueryInterface@LibraryQueryFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466C70 (-QueryInterface@LibraryQueryFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466C90 (-QueryInterface@LibraryQueryFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466CB0 (-QueryInterface@LibraryQueryFolder@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466CD0 (-QueryInterface@LibraryQueryFolder@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EEBD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4R.c)
 */

HRESULT __fastcall LibraryQueryFolder::QueryInterface(LibraryQueryFolder *this, const struct _GUID *a2, void **a3)
{
  char IsEnabled; // al
  const QITAB *v7; // rdx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58933348>::GetImpl'::`2'::impl);
  v7 = (const QITAB *)&`LibraryQueryFolder::QueryInterface'::`5'::qit;
  if ( !IsEnabled )
    v7 = (const QITAB *)&`LibraryQueryFolder::QueryInterface'::`7'::qit;
  return QISearch(this, v7, a2, a3);
}
