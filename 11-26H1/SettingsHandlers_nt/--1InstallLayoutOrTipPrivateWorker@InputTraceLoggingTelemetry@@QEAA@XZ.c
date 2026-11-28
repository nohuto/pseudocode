/*
 * XREFs of ??1InstallLayoutOrTipPrivateWorker@InputTraceLoggingTelemetry@@QEAA@XZ @ 0x18025E90C
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802605F8 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18025EFA8 (-Destroy@-$ActivityBase@VInputTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 */

void __fastcall InputTraceLoggingTelemetry::InstallLayoutOrTipPrivateWorker::~InstallLayoutOrTipPrivateWorker(
        InputTraceLoggingTelemetry::InstallLayoutOrTipPrivateWorker *this)
{
  *(_QWORD *)this = &InputTraceLoggingTelemetry::InstallLayoutOrTipPrivateWorker::`vftable';
  wil::ActivityBase<InputTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<InputTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
