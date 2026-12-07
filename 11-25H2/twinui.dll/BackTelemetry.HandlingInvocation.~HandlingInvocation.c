/*
 * XREFs of ??1HandlingInvocation@BackTelemetry@@QEAA@XZ
 * Callers:
 *     ??1BackTracker@@UEAA@XZ
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ
 * Callees:
 *     ??1?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall BackTelemetry::HandlingInvocation::~HandlingInvocation(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&BackTelemetry::HandlingInvocation::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
