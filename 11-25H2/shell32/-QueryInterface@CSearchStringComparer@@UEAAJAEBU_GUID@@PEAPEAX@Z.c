/*
 * XREFs of ?QueryInterface@CSearchStringComparer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053A6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSearchStringComparer::QueryInterface(
        CSearchStringComparer *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18065A9E0, a2, a3);
}
