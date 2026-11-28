/*
 * XREFs of ?QueryInterface@CEmptyRecycleBinState@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EA770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEmptyRecycleBinState::QueryInterface(
        CEmptyRecycleBinState *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CEmptyRecycleBinState::QueryInterface'::`2'::qit, a2, a3);
}
