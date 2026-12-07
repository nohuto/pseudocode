/*
 * XREFs of MiObtainRelocationBits
 * Callers:
 *     MiSelectImageBase
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiSelectRelocationStartHint
 *     RtlClearBitsEx
 *     RtlFindClearBitsAndSetEx
 *     RtlSetBitsEx
 */

unsigned __int64 __fastcall MiObtainRelocationBits(__int64 a1, unsigned __int16 a2, unsigned __int64 a3)
{
  struct _KTHREAD *CurrentThread; // r14
  unsigned __int64 v5; // r13
  __int64 *v7; // rax
  __int64 *v8; // rbx
  unsigned __int64 ClearBitsAndSet; // rax
  unsigned __int64 v10; // rdi
  unsigned __int64 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  bool v16; // zf
  unsigned __int64 v18; // r15
  unsigned __int64 started; // rax

  CurrentThread = KeGetCurrentThread();
  v5 = a2;
  --CurrentThread->SpecialApcDisable;
  v7 = KeAbPreAcquire((__int64)&qword_140E2D7A8, 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2D7A8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E2D7A8, (char *)v7, (__int64)&qword_140E2D7A8);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  ClearBitsAndSet = RtlFindClearBitsAndSetEx(*(unsigned __int64 **)a1, v5, a3);
  v10 = ClearBitsAndSet;
  if ( ClearBitsAndSet != -1LL )
  {
    v11 = *(unsigned __int64 **)(a1 + 8);
    if ( v11 )
    {
      v18 = RtlFindClearBitsAndSetEx(v11, v5, ClearBitsAndSet);
      if ( v18 != v10 )
      {
        RtlClearBitsEx(*(_QWORD *)a1, v10, v5);
        if ( v18 != -1LL )
        {
          RtlClearBitsEx(*(_QWORD *)(a1 + 8), v18, v5);
        }
        started = MiSelectRelocationStartHint(a1, v5, a3, 1);
        v10 = started;
        if ( started != -1LL )
        {
          RtlSetBitsEx(*(_QWORD *)a1, started, v5);
          RtlSetBitsEx(*(_QWORD *)(a1 + 8), v10, v5);
        }
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2D7A8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2D7A8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E2D7A8);
  v16 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v16 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v13, v12, v14, v15);
  }
  return v10;
}
