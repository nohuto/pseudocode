/*
 * XREFs of ?GetIcon@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802A4640
 * Callers:
 *     <none>
 * Callees:
 *     ?IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z @ 0x1801D5180 (-IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z.c)
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802A4510 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 */

__int64 __fastcall COpenWithExplorerCommand::GetIcon(
        COpenWithExplorerCommand *this,
        struct IShellItemArray *a2,
        char **a3)
{
  *a3 = 0LL;
  if ( FileExplorerContextMenu::IsContextMenuPresenterAvailable(*((IUnknown **)this - 1), (struct IUnknown *)a2) )
    return 2147500037LL;
  else
    return COpenCommand::GetIcon(this, a2, a3);
}
