/*
 * XREFs of ?QueryInterface@CExplorerCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180040080
 * Callers:
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x18003F168 (-_AppendCommandForColumn@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagprope.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18003FD00 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerC.c)
 *     CreateInstance_CIconSizeCommand_ @ 0x1801511B8 (CreateInstance_CIconSizeCommand_.c)
 *     ?QueryInterface@CExplorerCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A7C90 (-QueryInterface@CExplorerCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerCommandBase::QueryInterface(CExplorerCommandBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CExplorerCommandBase::QueryInterface'::`2'::qit, a2, a3);
}
