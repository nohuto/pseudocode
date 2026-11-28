/*
 * XREFs of ?QueryInterface@CConfirmationInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180226940
 * Callers:
 *     ?QueryInterface@CConfirmationInterrupt@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180338590 (-QueryInterface@CConfirmationInterrupt@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CConfirmationInterrupt::QueryInterface(
        CConfirmationInterrupt *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CConfirmationInterrupt::QueryInterface'::`2'::qit, a2, a3);
}
