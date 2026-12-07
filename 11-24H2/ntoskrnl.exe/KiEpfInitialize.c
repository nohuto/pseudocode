/*
 * XREFs of KiEpfInitialize
 * Callers:
 *     KeInitSystem
 * Callees:
 *     ExAllocatePool2
 *     HvlSetupPhysicalFaultNotificationQueue
 *     KiEpfDrainCompletionQueue
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 KiEpfInitialize()
{
  __int64 result; // rax
  __int64 v1; // rcx
  unsigned __int8 CurrentIrql; // bl
  int v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  result = HvlpFlags >> 20;
  v4 = 0LL;
  v3 = 0;
  if ( (HvlpFlags & 0x100000) != 0 )
  {
    result = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4A0uLL, 'HPeK');
    KiEpfHashTable = result;
    if ( result )
    {
      v1 = 37LL;
      do
      {
        *(_QWORD *)(result + 8) = result;
        *(_QWORD *)result = result;
        *(_QWORD *)(result + 16) = 0LL;
        *(_DWORD *)(result + 24) = 0;
        result += 32LL;
        --v1;
      }
      while ( v1 );
      KiEpfCompletionDpc.TargetInfoAsUlong = 275;
      KiEpfCompletionDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)KiEpfCompletionDpcRoutine;
      KiEpfCompletionDpc.DeferredContext = 0LL;
      KiEpfCompletionDpc.DpcData = 0LL;
      KiEpfCompletionDpc.ProcessorHistory = 0LL;
      result = HvlSetupPhysicalFaultNotificationQueue(&v4, &v3);
      if ( (int)result >= 0 )
      {
        KiEpfCompletionQueueSize = (unsigned int)(v3 - 16) >> 3;
        KiEpfCompletionQueue = v4;
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
        KiEpfDrainCompletionQueue();
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        result = CurrentIrql;
        __writecr8(CurrentIrql);
      }
    }
  }
  return result;
}
