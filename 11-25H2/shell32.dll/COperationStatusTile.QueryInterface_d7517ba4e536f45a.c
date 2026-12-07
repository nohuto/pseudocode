/*
 * XREFs of ?QueryInterface@COperationStatusTile@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@COperationStatusTile@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COperationStatusTile@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COperationStatusTile@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall COperationStatusTile::QueryInterface(COperationStatusTile *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`COperationStatusTile::QueryInterface'::`2'::qit, a2, a3);
}
