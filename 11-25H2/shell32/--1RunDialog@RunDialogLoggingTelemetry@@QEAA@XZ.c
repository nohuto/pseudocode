/*
 * XREFs of ??1RunDialog@RunDialogLoggingTelemetry@@QEAA@XZ @ 0x1802B4854
 * Callers:
 *     RunFileDlg @ 0x1802BDA90 (RunFileDlg.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180221DFC (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall RunDialogLoggingTelemetry::RunDialog::~RunDialog(RunDialogLoggingTelemetry::RunDialog *this)
{
  *(_QWORD *)this = &RunDialogLoggingTelemetry::RunDialog::`vftable';
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
