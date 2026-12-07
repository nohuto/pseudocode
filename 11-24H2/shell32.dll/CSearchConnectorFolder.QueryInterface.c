/*
 * XREFs of ?QueryInterface@CSearchConnectorFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCommonPlaceFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCommonPlaceFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCommonPlaceFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPublishedItemsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPublishedItemsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPublishedItemsFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPublishedItemsFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPublishedItemsFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPublishedItemsFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPublishedItemsFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPublishedItemsFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPublishedItemsFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPublishedItemsFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPublishedItemsFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPublishedItemsFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CResultsFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CResultsFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSearchConnectorFolder::QueryInterface(
        CSearchConnectorFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 3))(
           *((_QWORD *)this + 3),
           a2,
           a3);
}
