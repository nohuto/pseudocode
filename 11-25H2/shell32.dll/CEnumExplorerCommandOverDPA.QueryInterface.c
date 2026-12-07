/*
 * XREFs of ?QueryInterface@CEnumExplorerCommandOverDPA@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumExplorerCommandOverDPA::QueryInterface(
        CEnumExplorerCommandOverDPA *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CLibraryBaseRibbonCommandEnum::QueryInterface'::`2'::qit, a2, a3);
}
