/*
 * XREFs of ??1BrowseDialog@RunDialogLoggingTelemetry@@QEAA@XZ
 * Callers:
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ
 *     _CRunDlg::BrowsePushed_::_1_::dtor$1
 * Callees:
 *     ??1?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall RunDialogLoggingTelemetry::BrowseDialog::~BrowseDialog(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&RunDialogLoggingTelemetry::BrowseDialog::`vftable';
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
