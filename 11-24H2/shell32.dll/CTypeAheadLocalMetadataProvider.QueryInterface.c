/*
 * XREFs of ?QueryInterface@CTypeAheadLocalMetadataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTypeAheadLocalMetadataProvider::QueryInterface(
        CTypeAheadLocalMetadataProvider *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806432A0, a2, a3);
}
