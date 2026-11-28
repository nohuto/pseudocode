/*
 * XREFs of ?Invoke@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A6330
 * Callers:
 *     <none>
 * Callees:
 *     ?IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z @ 0x1801D5180 (-IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z.c)
 *     ?Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A61F0 (-Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802ACCA0 (-_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall COpenWithExplorerCommand::Invoke(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  if ( FileExplorerContextMenu::IsContextMenuPresenterAvailable(*(this - 1), (struct IUnknown *)a2) )
    return _OnChooseProgram(*(this - 1), a2, a3);
  else
    return COpenCommand::Invoke(this, a2, a3);
}
