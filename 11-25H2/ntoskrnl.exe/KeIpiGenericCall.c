/*
 * XREFs of KeIpiGenericCall
 * Callers:
 *     HalpCmciHandler
 *     HalpLbrConfigurationWorker
 *     HalpLoadMicrocode
 *     HalpTimerInitSystem
 *     HalpTscFallbackToPlatformSource
 *     HalpTscSynchronization
 *     KeAdjustInterruptTime
 *     KeOptimizeSpecCtrlSettings
 *     KeRestoreMtrrBroadcast
 *     KeStartProfile
 *     KeStopProfile
 *     KiInitializeDynamicProcessorDpc
 *     KiUpdateSavedSupervisorState
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiStackTheftFreezeProcessors
 *     MiWritePteHighLevel
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlNotifyLongSpinWait
 *     KeQueryActiveProcessorCountEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiIpiSendRequest
 *     KiIpiStallOnPacketTargets
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

ULONG_PTR __stdcall KeIpiGenericCall(PKIPI_BROADCAST_WORKER BroadcastFunction, ULONG_PTR Context)
{
  ULONG_PTR v2; // rsi
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v5; // cl
  unsigned int v6; // edi
  ULONG v7; // r14d
  unsigned __int8 v8; // cl
  __int64 v9; // rcx
  ULONG_PTR v10; // rdi
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF
  ULONG *p_ActiveProcessorCount; // [rsp+40h] [rbp-28h]
  __int64 (__fastcall *v14)(__int64, __int64, __int64, volatile signed __int32 *); // [rsp+48h] [rbp-20h]
  ULONG ActiveProcessorCount; // [rsp+70h] [rbp+8h] BYREF

  v2 = Context;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 0xCu )
  {
    v5 = KeGetCurrentIrql();
    __writecr8(0xCuLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(Context) = 12;
      KiRaiseIrqlProcessIrqlFlags(v5, Context);
    }
  }
  v6 = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v7 = ActiveProcessorCount - 1;
  KxAcquireSpinLock(&KiReverseStallIpiLock);
  if ( v7 )
  {
    p_ActiveProcessorCount = &ActiveProcessorCount;
    *(_QWORD *)&v12 = BroadcastFunction;
    v14 = KiIpiGenericCallTarget;
    *((_QWORD *)&v12 + 1) = v2;
    KiIpiSendRequest(KeGetCurrentPrcb(), 1, 0LL, &v12, 5LL);
  }
  while ( ActiveProcessorCount != 1 )
  {
    if ( (++v6 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(v6);
    }
    else
    {
      _mm_pause();
    }
  }
  v8 = KeGetCurrentIrql();
  __writecr8(0xEuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v8, 14);
  }
  ActiveProcessorCount = 0;
  KeGetCurrentPrcb()->IpiFrame = 0LL;
  v10 = guard_dispatch_icall_no_overrides(v2);
  if ( v7 )
  {
    if ( CurrentIrql <= 0xCu )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0xCu);
      }
      __writecr8(0xCuLL);
    }
    KiIpiStallOnPacketTargets(v9);
  }
  KxReleaseSpinLock((volatile signed __int64 *)&KiReverseStallIpiLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v10;
}
