/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@UEAAKXZ @ 0x180159960
 * Callers:
 *     ?AddRef@CAppSuggestedLocationsFolder@@WCA@EAAKXZ @ 0x1803B0630 (-AddRef@CAppSuggestedLocationsFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CAppSuggestedLocationsFolder@@WCI@EAAKXZ @ 0x1803B0640 (-AddRef@CAppSuggestedLocationsFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WDA@EAAKXZ @ 0x1803B0650 (-AddRef@CPublishedItemsFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CAppSuggestedLocationsFolder@@WDI@EAAKXZ @ 0x1803B0660 (-AddRef@CAppSuggestedLocationsFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WEA@EAAKXZ @ 0x1803B0670 (-AddRef@CPublishedItemsFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@CCommonPlaceFolder@@WEI@EAAKXZ @ 0x1803B0680 (-AddRef@CCommonPlaceFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WFA@EAAKXZ @ 0x1803B0690 (-AddRef@CPublishedItemsFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@CResultsFolder@@WFI@EAAKXZ @ 0x1803B06A0 (-AddRef@CResultsFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WGA@EAAKXZ @ 0x1803B06B0 (-AddRef@CPublishedItemsFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@CCommonPlaceFolder@@WGI@EAAKXZ @ 0x180407AD0 (-AddRef@CCommonPlaceFolder@@WGI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x180407AE0 (-AddRef@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x180407AF0 (-AddRef@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WHI@EAAKXZ @ 0x180455FF0 (-AddRef@CPublishedItemsFolder@@WHI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WII@EAAKXZ @ 0x180456000 (-AddRef@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x180456020 (-AddRef@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x180456040 (-AddRef@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x180456060 (-AddRef@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x180456080 (-AddRef@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolder::AddRef(CPublishedItemsFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
}
