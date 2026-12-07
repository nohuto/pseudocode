/*
 * XREFs of ?QueryInterface@CInitializeAutoPlayForegroundControl@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CInitializeAutoPlayForegroundControl::QueryInterface(
        CInitializeAutoPlayForegroundControl *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180654930, a2, a3);
}
