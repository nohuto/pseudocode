/*
 * XREFs of DbgpInsertDebugPrintCallback
 * Callers:
 *     DbgSetDebugPrintCallback
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAllocatePool2
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall DbgpInsertDebugPrintCallback(__int64 a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rbx
  unsigned __int8 CurrentIrql; // di
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'bCbD');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[1] = 0LL;
  *(_DWORD *)Pool2 = 0;
  Pool2[2] = a1;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&RtlpDebugPrintCallbackLock);
  v6 = off_140E08828;
  v7 = v3 + 3;
  if ( *off_140E08828 != (_UNKNOWN *)&RtlpDebugPrintCallbackList )
  {
    __fastfail(3u);
  }
  *v7 = &RtlpDebugPrintCallbackList;
  v7[1] = v6;
  *v6 = v7;
  off_140E08828 = (_UNKNOWN **)v7;
  RtlpDebugPrintCallbacksActive = 1;
  ExReleaseSpinLockExclusiveFromDpcLevel(&RtlpDebugPrintCallbackLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v8) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
  }
  __writecr8(CurrentIrql);
  return 0LL;
}
