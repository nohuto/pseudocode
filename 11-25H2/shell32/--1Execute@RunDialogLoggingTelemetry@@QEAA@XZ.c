/*
 * XREFs of ??1Execute@RunDialogLoggingTelemetry@@QEAA@XZ @ 0x180221DD0
 * Callers:
 *     _CRunDlg::OKPushed_::_1_::dtor$3 @ 0x180601FFA (_CRunDlg--OKPushed_--_1_--dtor$3.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180221DFC (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall RunDialogLoggingTelemetry::Execute::~Execute(RunDialogLoggingTelemetry::Execute *this)
{
  *(_QWORD *)this = &RunDialogLoggingTelemetry::Execute::`vftable';
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
