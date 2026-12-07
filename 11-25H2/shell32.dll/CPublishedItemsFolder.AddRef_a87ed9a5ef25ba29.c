/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@UEAAKXZ
 * Callers:
 *     ?AddRef@CAppSuggestedLocationsFolder@@WCA@EAAKXZ
 *     ?AddRef@CAppSuggestedLocationsFolder@@WCI@EAAKXZ
 *     ?AddRef@CAppSuggestedLocationsFolder@@WDI@EAAKXZ
 *     ?AddRef@CCommonPlaceFolder@@WEI@EAAKXZ
 *     ?AddRef@CCommonPlaceFolder@@WGI@EAAKXZ
 *     ?AddRef@CPublishedItemsFolder@@WDA@EAAKXZ
 *     ?AddRef@CPublishedItemsFolder@@WEA@EAAKXZ
 *     ?AddRef@CPublishedItemsFolder@@WFA@EAAKXZ
 *     ?AddRef@CPublishedItemsFolder@@WGA@EAAKXZ
 *     ?AddRef@CPublishedItemsFolder@@WHA@EAAKXZ
 *     ?AddRef@CPublishedItemsFolder@@WHI@EAAKXZ
 *     ?AddRef@CPublishedItemsFolder@@WIA@EAAKXZ
 *     ?AddRef@CPublishedItemsFolder@@WII@EAAKXZ
 *     ?AddRef@CPublishedItemsFolder@@WJA@EAAKXZ
 *     ?AddRef@CPublishedItemsFolder@@WJI@EAAKXZ
 *     ?AddRef@CPublishedItemsFolder@@WKA@EAAKXZ
 *     ?AddRef@CPublishedItemsFolder@@WLA@EAAKXZ
 *     ?AddRef@CResultsFolder@@WFI@EAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPublishedItemsFolder::AddRef(CPublishedItemsFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
}
