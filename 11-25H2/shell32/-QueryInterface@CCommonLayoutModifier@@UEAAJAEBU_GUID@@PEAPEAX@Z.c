/*
 * XREFs of ?QueryInterface@CCommonLayoutModifier@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D1DC0
 * Callers:
 *     ?QueryInterface@CCommonLayoutModifier@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042D020 (-QueryInterface@CCommonLayoutModifier@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommonLayoutModifier::QueryInterface(
        CCommonLayoutModifier *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806290A0, a2, a3);
}
