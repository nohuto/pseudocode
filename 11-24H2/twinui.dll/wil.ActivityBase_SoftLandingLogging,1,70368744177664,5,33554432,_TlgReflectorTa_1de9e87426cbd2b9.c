/*
 * XREFs of ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callers:
 *     ?StopActivity@ActivatePresenter@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@BubbleDismiss@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@BubbleError@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@FindUiaElement@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@NotificationInvoke@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@ParseXML@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@PresentCreative@SoftLandingTelemetry@@MEAAXXZ
 *     ?StopActivity@WithdrawCreative@SoftLandingTelemetry@@MEAAXXZ
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 */

void __fastcall wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 272) = 2;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
