/*
 * XREFs of ?zInternalStop@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003B5BC
 * Callers:
 *     ?StopActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@MEAAXXZ @ 0x18003B120 (-StopActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@MEAAXXZ.c)
 *     ?Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAX_N@Z @ 0x18006CF44 (-Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAX_N@Z.c)
 *     ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z @ 0x18006D5A8 (-Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z.c)
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x180102F94 (-Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z.c)
 *     ?StopActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x1802C35E0 (-StopActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RunActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x1802C3820 (-StopActivity@RunActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x1802C3A50 (-StopActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@MEAAXXZ @ 0x1802C6F40 (-StopActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@MEAAXXZ @ 0x1802C7170 (-StopActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@MEAAXXZ @ 0x1802C73A0 (-StopActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@MEAAXXZ @ 0x1802C75D0 (-StopActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@MEAAXXZ @ 0x1802C7800 (-StopActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@MEAAXXZ @ 0x1802C7A30 (-StopActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003CBE8 (-LockExclusive@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  **(_DWORD **)(a1 + 272) = 2;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
