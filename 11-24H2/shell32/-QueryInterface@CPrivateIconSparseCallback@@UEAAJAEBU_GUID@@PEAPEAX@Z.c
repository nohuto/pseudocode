/*
 * XREFs of ?QueryInterface@CPrivateIconSparseCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D9970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPrivateIconSparseCallback::QueryInterface(
        CPrivateIconSparseCallback *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180612870, a2, a3);
}
