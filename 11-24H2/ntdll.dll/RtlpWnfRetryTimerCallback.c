/*
 * XREFs of RtlpWnfRetryTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlFreeHeap
 *     RtlpGetFirstWnfNameSubscription
 *     RtlpGetNextWnfNameSubscription
 *     RtlpWnfCalculateAndSetNextTimer
 *     RtlpWnfProcessCurrentDescriptor
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

void __fastcall RtlpWnfRetryTimerCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_TIMER Timer)
{
  _RTL_SRWLOCK *v3; // rcx
  _WNF_STATE_NAME *v4; // rdi
  unsigned __int64 v5; // rsi
  _RTL_SRWLOCK *i; // rax
  __int64 v7; // rbx
  _RTL_SRWLOCK *v8; // rbp
  _DWORD v9[10]; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0;
  v9[0] = 0;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(qword_1801D3280 + 8));
  v3 = (_RTL_SRWLOCK *)qword_1801D3280;
  *(_QWORD *)(qword_1801D3280 + 80) = 0LL;
  RtlReleaseSRWLockShared(v3 + 1);
  while ( 1 )
  {
    v4 = 0LL;
    v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
       - RtlpFreezeTimeBias
       - SharedUserData.InterruptTimeBias
       + 500000;
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(qword_1801D3280 + 8));
    for ( i = (_RTL_SRWLOCK *)RtlpGetFirstWnfNameSubscription(); ; i = (_RTL_SRWLOCK *)RtlpGetNextWnfNameSubscription(v7) )
    {
      v7 = (__int64)i;
      if ( !i )
      {
        break;
      }
      v8 = i + 8;
      RtlAcquireSRWLockExclusive(i + 8);
      if ( *(_DWORD *)(v7 + 124) == 2 && v5 >= *(_QWORD *)(v7 + 136) )
      {
        v4 = *(_WNF_STATE_NAME **)(v7 + 128);
        *(_QWORD *)(v7 + 128) = 0LL;
        *(_DWORD *)(v7 + 124) = 0;
        RtlReleaseSRWLockExclusive(v8);
        break;
      }
      RtlReleaseSRWLockExclusive(v8);
    }
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(qword_1801D3280 + 8));
    if ( !v4 )
    {
      break;
    }
    RtlpWnfProcessCurrentDescriptor(v4, 1, &v10, v9);
    if ( v10 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    }
  }
  RtlpWnfCalculateAndSetNextTimer();
}
