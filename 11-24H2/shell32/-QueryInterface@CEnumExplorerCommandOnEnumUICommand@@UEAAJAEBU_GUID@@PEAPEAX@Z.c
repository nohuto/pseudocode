/*
 * XREFs of ?QueryInterface@CEnumExplorerCommandOnEnumUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039EF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumExplorerCommandOnEnumUICommand::QueryInterface(
        CEnumExplorerCommandOnEnumUICommand *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CLibraryBaseRibbonCommandEnum::QueryInterface'::`2'::qit, a2, a3);
}
