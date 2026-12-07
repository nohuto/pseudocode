/*
 * XREFs of ?QueryInterface@CQuickLinks@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CQuickLinks@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CQuickLinks@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CQuickLinks@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CQuickLinks@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CQuickLinks@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CQuickLinks@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CQuickLinks@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CQuickLinks@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CQuickLinks@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CQuickLinks@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CQuickLinks@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CQuickLinks@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CQuickLinks@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CQuickLinks@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CQuickLinks@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CQuickLinks@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CQuickLinks::QueryInterface(CQuickLinks *this, struct _GUID *a2, void **a3)
{
  return CISFBand::QueryInterface(this, a2, a3);
}
