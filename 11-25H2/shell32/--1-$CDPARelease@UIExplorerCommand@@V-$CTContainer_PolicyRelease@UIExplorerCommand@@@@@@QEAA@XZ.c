/*
 * XREFs of ??1?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAA@XZ @ 0x1801CB08C
 * Callers:
 *     _CIconSizeCommand::EnumSubCommands_::_1_::dtor$0 @ 0x1805FEEA0 (_CIconSizeCommand--EnumSubCommands_--_1_--dtor$0.c)
 *     _CColumnListCommand_CSelectSortByColumnCommand_::EnumSubCommands_::_1_::dtor$2 @ 0x1805FEEEA (_CColumnListCommand_CSelectSortByColumnCommand_--EnumSubCommands_--_1_--dtor$2.c)
 *     _CColumnListCommand_CAddColumnCommand_::EnumSubCommands_::_1_::dtor$2 @ 0x1806081C9 (_CColumnListCommand_CAddColumnCommand_--EnumSubCommands_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __fastcall CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::~CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>(
        struct _DPA **a1)
{
  return CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::~CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>(a1);
}
