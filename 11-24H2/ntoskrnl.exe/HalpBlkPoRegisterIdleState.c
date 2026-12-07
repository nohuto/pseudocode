/*
 * XREFs of HalpBlkPoRegisterIdleState
 * Callers:
 *     <none>
 * Callees:
 *     HalpBlkPoBusyWait
 *     HalpInterruptSendIpiToPhysicalTarget
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KeReleaseSpinLock
 */

__int64 __fastcall HalpBlkPoRegisterIdleState(unsigned int a1, __int64 a2)
{
  __int64 v5; // rdi
  KIRQL v6; // r15
  int v7; // ebx

  v5 = *(_QWORD *)(HalpBlkPcr + 8LL * a1);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 2216));
  HalpBlkPoBusyWait(5uLL, a1, v5 + 2216);
  *(_QWORD *)(v5 + 2232) = 0LL;
  *(_QWORD *)(v5 + 2248) = 0LL;
  *(_DWORD *)(v5 + 2228) = 3;
  *(_QWORD *)(v5 + 2240) = a2;
  _InterlockedExchange((volatile __int32 *)(v5 + 2224), 1);
  v7 = HalpInterruptSendIpiToPhysicalTarget(*(unsigned int *)(v5 + 20));
  if ( v7 < 0 )
  {
    KeBugCheckEx(0x1DAu, 4uLL, 5uLL, a1, v5 + 2216);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 2216), v6);
  return (unsigned int)v7;
}
