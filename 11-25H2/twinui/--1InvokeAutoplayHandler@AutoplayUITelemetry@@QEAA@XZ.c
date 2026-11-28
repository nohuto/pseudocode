/*
 * XREFs of ??1InvokeAutoplayHandler@AutoplayUITelemetry@@QEAA@XZ @ 0x18016CF38
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180170CF0 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016D138 (-Destroy@-$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall AutoplayUITelemetry::InvokeAutoplayHandler::~InvokeAutoplayHandler(
        AutoplayUITelemetry::InvokeAutoplayHandler *this)
{
  *(_QWORD *)this = &AutoplayUITelemetry::InvokeAutoplayHandler::`vftable';
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
