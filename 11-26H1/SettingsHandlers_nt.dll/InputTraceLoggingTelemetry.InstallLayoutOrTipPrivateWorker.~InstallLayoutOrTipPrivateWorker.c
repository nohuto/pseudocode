/*
 * XREFs of ??1InstallLayoutOrTipPrivateWorker@InputTraceLoggingTelemetry@@QEAA@XZ
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z
 * Callees:
 *     ??1?$ActivityBase@VInputTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VInputTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall InputTraceLoggingTelemetry::InstallLayoutOrTipPrivateWorker::~InstallLayoutOrTipPrivateWorker(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&InputTraceLoggingTelemetry::InstallLayoutOrTipPrivateWorker::`vftable';
  wil::ActivityBase<InputTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
