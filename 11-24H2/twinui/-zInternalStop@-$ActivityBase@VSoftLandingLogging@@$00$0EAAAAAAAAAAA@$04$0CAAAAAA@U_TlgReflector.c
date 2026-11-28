/*
 * XREFs of ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801109E8
 * Callers:
 *     ?StopActivity@NotificationInvoke@SoftLandingTelemetry@@MEAAXXZ @ 0x1803171F0 (-StopActivity@NotificationInvoke@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@PresentCreative@SoftLandingTelemetry@@MEAAXXZ @ 0x180319090 (-StopActivity@PresentCreative@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@WithdrawCreative@SoftLandingTelemetry@@MEAAXXZ @ 0x1803192C0 (-StopActivity@WithdrawCreative@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ActivatePresenter@SoftLandingTelemetry@@MEAAXXZ @ 0x180334850 (-StopActivity@ActivatePresenter@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BubbleDismiss@SoftLandingTelemetry@@MEAAXXZ @ 0x180334A80 (-StopActivity@BubbleDismiss@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BubbleError@SoftLandingTelemetry@@MEAAXXZ @ 0x180334CC0 (-StopActivity@BubbleError@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@FindUiaElement@SoftLandingTelemetry@@MEAAXXZ @ 0x180340A70 (-StopActivity@FindUiaElement@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ParseXML@SoftLandingTelemetry@@MEAAXXZ @ 0x1803426C0 (-StopActivity@ParseXML@SoftLandingTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003DB30 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflector.c)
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
    ReleaseSRWLockExclusive(v2);
}
