/*
 * XREFs of ??1DeferWindowPosHelper@@QEAA@XZ @ 0x18045F3E4
 * Callers:
 *     ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ @ 0x18045F408 (-AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ.c)
 *     _CColumnDlg::AdjustDialogHeightToFitWithinMonitor_::_1_::dtor$0 @ 0x1805F15DF (_CColumnDlg--AdjustDialogHeightToFitWithinMonitor_--_1_--dtor$0.c)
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
