/*
 * XREFs of ?QueryInterface@CPartialPropertyChangeOperation@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B860
 * Callers:
 *     ?QueryInterface@CPartialPropertyChangeOperation@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B880 (-QueryInterface@CPartialPropertyChangeOperation@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPartialPropertyChangeOperation::QueryInterface(
        CPartialPropertyChangeOperation *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CPartialPropertyChangeOperation::QueryInterface'::`2'::qit, a2, a3);
}
