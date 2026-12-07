/*
 * XREFs of ?QueryInterface@CFolderItem@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callees:
 *     ?QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CFolderItem::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolderItem::QueryInterface((CFolderItem *)(a1 - 40), a2, a3);
}
