/*
 * XREFs of ?QueryInterface@CExplorerCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006EBE0
 * Callers:
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x18006DCC8 (-_AppendCommandForColumn@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagprope.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18006E860 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerC.c)
 *     CreateInstance_CIconSizeCommand_ @ 0x18014A708 (CreateInstance_CIconSizeCommand_.c)
 *     ?QueryInterface@CExplorerCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A95A0 (-QueryInterface@CExplorerCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerCommandBase::QueryInterface(CExplorerCommandBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CExplorerCommandBase::QueryInterface'::`2'::qit, a2, a3);
}
