/*
 * XREFs of ??1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ
 * Callers:
 *     CoCreateInstanceAsSystem
 * Callees:
 *     ??1?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::~CoCreateInstanceAsSystem(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::`vftable';
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
