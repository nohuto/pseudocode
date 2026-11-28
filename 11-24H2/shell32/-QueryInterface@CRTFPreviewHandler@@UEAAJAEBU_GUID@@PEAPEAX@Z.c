/*
 * XREFs of ?QueryInterface@CRTFPreviewHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042E540
 * Callers:
 *     ?QueryInterface@CRTFPreviewHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042E560 (-QueryInterface@CRTFPreviewHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRTFPreviewHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042E570 (-QueryInterface@CRTFPreviewHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRTFPreviewHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042E580 (-QueryInterface@CRTFPreviewHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRTFPreviewHandler::QueryInterface(CRTFPreviewHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180640780, a2, a3);
}
