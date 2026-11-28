/*
 * XREFs of ??1?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18016CDF0
 * Callers:
 *     ??1NonvolumeAutoplay@AutoplayUITelemetry@@QEAA@XZ @ 0x18016CF64 (--1NonvolumeAutoplay@AutoplayUITelemetry@@QEAA@XZ.c)
 *     ??1VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAA@XZ @ 0x18016CF90 (--1VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAA@XZ.c)
 *     ??1VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAA@XZ @ 0x18016CFBC (--1VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAA@XZ.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035F00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801726A4 (-reset@-$shared_object@V-$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderTyp.c)
 */

__int64 __fastcall wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  wil::details::shared_object<wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 280);
  return wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}
