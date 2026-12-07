/*
 * XREFs of PopAccumulateNonActivatedCpuTime
 * Callers:
 *     PopDripsWatchdogUpdateMetrics
 *     PopPdcIdleResiliencyCallback
 *     PopUpdateNonAttributedCpuTimeReference
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PpmIdleSnapConcurrencyIdleTime
 *     PpmParkGetParkNode
 */

void __fastcall PopAccumulateNonActivatedCpuTime(char a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  KIRQL v8; // r15
  __int64 ParkNode; // rax
  KSPIN_LOCK *v10; // rcx
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v8 = KeAcquireSpinLockRaiseToDpc(&PpmParkStateLock);
  ParkNode = PpmParkGetParkNode(0LL, 0);
  if ( ParkNode )
  {
    v10 = *(KSPIN_LOCK **)(ParkNode + 1104);
    if ( v10 )
    {
      PpmIdleSnapConcurrencyIdleTime(v10, &v12, &v11);
      v5 = v11;
      v4 = v12;
    }
  }
  KeReleaseSpinLock(&PpmParkStateLock, v8);
  if ( !a1 )
  {
    *a3 += v4 - *a2 - v5;
  }
  *a2 = v4 - v5;
}
