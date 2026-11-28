/*
 * XREFs of ??1DeferWindowPosHelper@@QEAA@XZ @ 0x18046B424
 * Callers:
 *     ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ @ 0x18046B448 (-AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ.c)
 *     _CColumnDlg::AdjustDialogHeightToFitWithinMonitor_::_1_::dtor$0 @ 0x180608475 (_CColumnDlg--AdjustDialogHeightToFitWithinMonitor_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall DeferWindowPosHelper::~DeferWindowPosHelper(void **this)
{
  void *v1; // rcx

  v1 = *this;
  if ( v1 )
    EndDeferWindowPos(v1);
}
