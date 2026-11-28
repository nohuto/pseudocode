/*
 * XREFs of ??1OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAA@XZ @ 0x1803AF658
 * Callers:
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803B0340 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     _COpenWithMenu::InvokeCommand_::_1_::dtor$0 @ 0x1805F0867 (_COpenWithMenu--InvokeCommand_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803AFA10 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param.c)
 */

void __fastcall OpenWithTelemetry::OpenWithMenuInvokeCommand::~OpenWithMenuInvokeCommand(
        OpenWithTelemetry::OpenWithMenuInvokeCommand *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
