/*
 * XREFs of KiProcessNMI
 * Callers:
 *     KxNmiInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalHandleNMI
 *     KeInterlockedClearProcessorAffinityEx
 *     KeInterlockedSetProcessorAffinityEx
 *     KiCheckForFreezeExecution
 *     KiFlushCurrentRsb
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 */

char __fastcall KiProcessNMI(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  int v8; // eax
  unsigned int Number; // esi
  _QWORD *v10; // rbx
  char v11; // di
  char v12; // al

  guard_dispatch_icall_no_overrides(0LL);
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    KiFlushCurrentRsb(v5, v4, v6, v7);
  }
  _mm_lfence();
  LOBYTE(v8) = KiCheckForFreezeExecution(a1, a2);
  if ( !(_BYTE)v8 )
  {
    Number = KeGetCurrentPrcb()->Number;
    v8 = KeInterlockedSetProcessorAffinityEx((struct _KAFFINITY_EX *)KiNmiInProgress, Number);
    if ( !v8 )
    {
      guard_dispatch_icall_no_overrides(1LL);
      v10 = KiNmiCallbackListHead;
      v11 = 0;
      if ( !KiNmiCallbackListHead )
      {
        goto LABEL_10;
      }
      do
      {
        v12 = guard_dispatch_icall_no_overrides(v10[2]);
        v10 = (_QWORD *)*v10;
        v11 |= v12;
      }
      while ( v10 );
      if ( !v11 )
      {
LABEL_10:
        while ( !KxTryToAcquireSpinLock((volatile signed __int32 *)&KiNMILock) )
        {
          do
          {
            KiCheckForFreezeExecution(a1, a2);
          }
          while ( KiNMILock );
        }
        _InterlockedCompareExchange(&KiBugCheckActive, 1, 0);
        HalHandleNMI();
        _InterlockedCompareExchange(&KiBugCheckActive, 0, 1);
        KxReleaseSpinLock(&KiNMILock);
      }
      LOBYTE(v8) = KeInterlockedClearProcessorAffinityEx((struct _KAFFINITY_EX *)KiNmiInProgress, Number);
    }
  }
  return v8;
}
