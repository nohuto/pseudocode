/*
 * XREFs of ??1BrowseDialog@RunDialogLoggingTelemetry@@QEAA@XZ @ 0x1802B3008
 * Callers:
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x1802B3970 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     _CRunDlg::BrowsePushed_::_1_::dtor$1 @ 0x1805EE552 (_CRunDlg--BrowsePushed_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802B456C (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall RunDialogLoggingTelemetry::BrowseDialog::~BrowseDialog(RunDialogLoggingTelemetry::BrowseDialog *this)
{
  *(_QWORD *)this = &RunDialogLoggingTelemetry::BrowseDialog::`vftable';
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
