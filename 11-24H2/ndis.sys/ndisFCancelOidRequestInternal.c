/*
 * XREFs of ?ndisFCancelOidRequestInternal@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCancelOidRequestInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAXE@Z
 */

void __fastcall ndisFCancelOidRequestInternal(void *a1)
{
  ndisCancelOidRequestInternal(
    *(struct _NDIS_MINIPORT_BLOCK **)(*((_QWORD *)a1 + 1) + 32LL),
    *((struct _NDIS_FILTER_BLOCK **)a1 + 1),
    *((_LIST_ENTRY **)a1 + 3),
    0);
}
