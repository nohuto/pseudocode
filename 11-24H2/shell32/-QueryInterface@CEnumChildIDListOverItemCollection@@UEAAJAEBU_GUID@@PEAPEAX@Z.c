/*
 * XREFs of ?QueryInterface@CEnumChildIDListOverItemCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E6B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumChildIDListOverItemCollection::QueryInterface(
        CEnumChildIDListOverItemCollection *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18063C8E8, a2, a3);
}
