/*
 * XREFs of MiUnlockControlAreaSectionExtend
 * Callers:
 *     MmExtendSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KeSignalGate
 *     KiCheckForKernelApcDelivery
 *     MiBuildWakeList
 *     MiReleaseSpinLockExclusive
 */

_QWORD *__fastcall MiUnlockControlAreaSectionExtend(ULONG_PTR a1, __int64 a2)
{
  int v2; // ebp
  __int64 *v5; // rax
  _DWORD *v6; // rcx
  __int64 *v7; // rdi
  unsigned __int8 v8; // r11
  _QWORD *result; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 *v13; // rbx
  struct _KTHREAD *CurrentThread; // rcx

  v2 = *(_DWORD *)(a2 + 8);
  KeAbPostRelease(a1);
  ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  v5 = MiBuildWakeList(a1, *(_DWORD *)(a2 + 8));
  v6 = (_DWORD *)(a1 + 72);
  v7 = v5;
  result = (_QWORD *)MiReleaseSpinLockExclusive(v6, v8);
  if ( v7 )
  {
    do
    {
      v13 = (__int64 *)*v7;
      if ( v7 != (__int64 *)a2 )
      {
        result = (_QWORD *)KeSignalGate((volatile signed __int32 *)v7 + 4);
      }
      v7 = v13;
    }
    while ( v13 );
  }
  CurrentThread = KeGetCurrentThread();
  if ( v2 != 16 )
  {
    return (_QWORD *)KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    result = &CurrentThread->152;
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery(CurrentThread, v10, v11, v12);
    }
  }
  return result;
}
