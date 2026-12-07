/*
 * XREFs of NdisCancelOidRequest
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCancelOidRequestInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAXE@Z
 */

void __stdcall NdisCancelOidRequest(NDIS_HANDLE NdisBindingHandle, PVOID RequestId)
{
  ndisCancelOidRequestInternal(
    *((struct _NDIS_MINIPORT_BLOCK **)NdisBindingHandle + 2),
    0LL,
    (_LIST_ENTRY *)RequestId,
    0);
}
