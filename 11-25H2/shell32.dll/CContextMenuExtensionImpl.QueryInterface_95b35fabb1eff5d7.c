/*
 * XREFs of ?QueryInterface@CContextMenuExtensionImpl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CContextMenuExtensionImpl@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CContextMenuExtensionImpl::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CContextMenuExtensionImpl::QueryInterface((CContextMenuExtensionImpl *)(a1 - 16), a2, a3);
}
