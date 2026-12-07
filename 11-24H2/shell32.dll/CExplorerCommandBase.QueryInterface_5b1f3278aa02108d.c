/*
 * XREFs of ?QueryInterface@CExplorerCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?QueryInterface@CExplorerCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CreateInstance_CIconSizeCommand_
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerCommandBase::QueryInterface(CExplorerCommandBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CExplorerCommandBase::QueryInterface'::`2'::qit, a2, a3);
}
