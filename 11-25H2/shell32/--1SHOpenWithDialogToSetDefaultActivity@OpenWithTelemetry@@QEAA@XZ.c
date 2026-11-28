/*
 * XREFs of ??1SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAA@XZ @ 0x180249D7C
 * Callers:
 *     SHOpenWithDialog @ 0x18024B130 (SHOpenWithDialog.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180249DF8 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::~SHOpenWithDialogToSetDefaultActivity(
        OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
