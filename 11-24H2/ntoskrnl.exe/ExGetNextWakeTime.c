/*
 * XREFs of ExGetNextWakeTime
 * Callers:
 *     PopIsWakeTimerImmanent
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeQueryTimerDueTime
 *     KeReleaseSpinLock
 *     PoStoreDiagnosticContext
 */

bool __fastcall ExGetNextWakeTime(
        unsigned __int64 a1,
        unsigned __int64 a2,
        char a3,
        unsigned __int64 *a4,
        unsigned __int64 **a5)
{
  __int64 v6; // rbp
  unsigned __int64 *v7; // r15
  __int64 *v8; // r12
  __int64 v10; // r14
  unsigned __int64 v11; // rdi
  KIRQL v12; // al
  __int64 v13; // r13
  _BYTE *v14; // rcx
  KIRQL v15; // dl
  __int64 TimerDueTime; // rax
  unsigned __int64 *Pool2; // rax
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-68h] BYREF
  __int64 v20; // [rsp+28h] [rbp-60h]
  KIRQL NewIrql; // [rsp+98h] [rbp+10h]

  NumberOfBytes = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = (__int64 *)ExpWakeTimerList;
  v20 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( (__int64 *)ExpWakeTimerList == &ExpWakeTimerList )
  {
    goto LABEL_19;
  }
  do
  {
    v10 = (__int64)(v8 - 33);
    v11 = 0LL;
    v8 = (__int64 *)*v8;
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 64));
    v13 = *(_QWORD *)(v10 + 256);
    v14 = (_BYTE *)(v10 + 304);
    NewIrql = v12;
    v15 = v12;
    if ( a3 && (*v14 & 4) == 0 )
    {
      goto LABEL_12;
    }
    if ( (*v14 & 2) != 0 )
    {
      TimerDueTime = *(_QWORD *)(v10 + 312);
      if ( *(_BYTE *)(v10 + 248) == 1 )
      {
        v11 = 0LL;
        if ( TimerDueTime )
        {
          v11 = v20 + TimerDueTime - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        goto LABEL_10;
      }
    }
    else
    {
      TimerDueTime = KeQueryTimerDueTime(v10);
      v15 = NewIrql;
    }
    v11 = TimerDueTime;
LABEL_10:
    if ( v11 < a1 )
    {
      v11 = 0LL;
    }
LABEL_12:
    KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 64), v15);
    if ( v11 - 1 < a2 - 1 )
    {
      a2 = v11;
      v6 = v13;
    }
  }
  while ( v8 != &ExpWakeTimerList );
  v7 = 0LL;
  if ( v6 )
  {
    PoStoreDiagnosticContext(v6, 0LL, &NumberOfBytes);
    Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'SWrT');
    v7 = Pool2;
    if ( Pool2 )
    {
      if ( (int)PoStoreDiagnosticContext(v6, Pool2, &NumberOfBytes) < 0 )
      {
        ExFreePoolWithTag(v7, 'SWrT');
        v7 = 0LL;
      }
    }
  }
LABEL_19:
  *a4 = a2;
  *a5 = v7;
  return v6 != 0;
}
