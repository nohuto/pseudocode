/*
 * XREFs of ?QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180165B20
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801652D0 (-CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     LibraryQueryFolder_CreateInstance @ 0x1801657E0 (LibraryQueryFolder_CreateInstance.c)
 *     ?QueryInterface@LibraryQueryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AAE0 (-QueryInterface@LibraryQueryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AAF0 (-QueryInterface@LibraryQueryFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AB00 (-QueryInterface@LibraryQueryFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AB10 (-QueryInterface@LibraryQueryFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AB20 (-QueryInterface@LibraryQueryFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AB30 (-QueryInterface@LibraryQueryFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AB40 (-QueryInterface@LibraryQueryFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AB50 (-QueryInterface@LibraryQueryFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AB60 (-QueryInterface@LibraryQueryFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AB70 (-QueryInterface@LibraryQueryFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AB80 (-QueryInterface@LibraryQueryFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AB90 (-QueryInterface@LibraryQueryFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045ABB0 (-QueryInterface@LibraryQueryFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045ABD0 (-QueryInterface@LibraryQueryFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045ABF0 (-QueryInterface@LibraryQueryFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AC10 (-QueryInterface@LibraryQueryFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AC30 (-QueryInterface@LibraryQueryFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AC50 (-QueryInterface@LibraryQueryFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AC70 (-QueryInterface@LibraryQueryFolder@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AC90 (-QueryInterface@LibraryQueryFolder@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EFB48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4R.c)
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
