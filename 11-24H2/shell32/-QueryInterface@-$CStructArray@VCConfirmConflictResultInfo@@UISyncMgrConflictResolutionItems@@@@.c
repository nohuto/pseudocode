/*
 * XREFs of ?QueryInterface@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180379BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::QueryInterface(
        void *a1,
        const IID *a2,
        void **a3)
{
  return QISearch(
           a1,
           (LPCQITAB)&`CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
