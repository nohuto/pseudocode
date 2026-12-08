/*
 * XREFs of KeIntSteerPeriodic
 * Callers:
 *     PpmParkSteerInterrupts
 * Callees:
 *     __security_check_cookie
 *     KeAcquireSpinLockRaiseToDpc
 *     KiIntSteerCalculateDistribution
 *     KiIntSteerDistributeInterrupts
 *     KiIntSteerEtwEventEnabled
 *     KiIntSteerLogMask
 *     KiIntSteerLogProc
 *     KiIntSteerLogState
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 */

__int64 __fastcall KeIntSteerPeriodic(
        char *a1,
        struct _KAFFINITY_EX *a2,
        struct _KAFFINITY_EX *a3,
        struct _KAFFINITY_EX *a4)
{
  struct _KAFFINITY_EX *v8; // rsi
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int16 v13; // r8
  unsigned __int16 Count; // ax
  unsigned __int16 v15; // dx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 *i; // rbx
  __int64 *j; // rdi
  __int128 v21; // [rsp+20h] [rbp-78h] BYREF
  __int128 v22; // [rsp+30h] [rbp-68h] BYREF
  __int128 v23; // [rsp+40h] [rbp-58h] BYREF
  __int64 retaddr; // [rsp+98h] [rbp+0h]

  if ( a2 )
  {
    v8 = a2;
  }
  else
  {
    v8 = a4;
    if ( a3 )
    {
      v8 = a3;
    }
  }
  v9 = KeAcquireSpinLockRaiseToDpc(&KiIntTrackSpinlock);
  v23 = 0LL;
  if ( a2 )
  {
    if ( a2->Count )
    {
      v10 = a2->Bitmap[0];
    }
    else
    {
      v10 = 0LL;
    }
    *(_QWORD *)&v23 = v10;
  }
  v22 = 0LL;
  if ( a3 )
  {
    if ( a3->Count )
    {
      v11 = a3->Bitmap[0];
    }
    else
    {
      v11 = 0LL;
    }
    *(_QWORD *)&v22 = v11;
  }
  v21 = 0LL;
  if ( a4->Count )
  {
    v12 = a4->Bitmap[0];
  }
  else
  {
    v12 = 0LL;
  }
  *(_QWORD *)&v21 = v12;
  v13 = WORD1(KiIntSteerMask[0]);
  Count = v8->Count;
  v15 = 0;
  HIDWORD(KiIntSteerMask[0]) = 0;
  if ( Count <= WORD1(KiIntSteerMask[0]) )
  {
    v13 = Count;
  }
  LOWORD(KiIntSteerMask[0]) = v13;
  if ( v13 )
  {
    do
    {
      v16 = v15++;
      KiIntSteerMask[v16 + 1] = v8->Bitmap[v16];
    }
    while ( v15 < v13 );
  }
  while ( v15 < WORD1(KiIntSteerMask[0]) )
  {
    v17 = v15++;
    KiIntSteerMask[v17 + 1] = 0LL;
  }
  KiIntSteerCalculateDistribution(a1, (__int64)&v23, (__int64 *)&v22, (__int64)&v21);
  KiIntSteerLogMask(0);
  KiIntSteerLogProc(0);
  if ( KiIntSteerEtwEventEnabled((const EVENT_DESCRIPTOR *)PPM_ETW_INTERRUPT_STEERING_STATE_RETARGET) )
  {
    for ( i = (__int64 *)KiIntTrackRootList; i != &KiIntTrackRootList; i = (__int64 *)*i )
    {
      if ( i[22] != i[20] )
      {
        for ( j = (__int64 *)i[2]; j != i + 2; j = (__int64 *)*j )
        {
          KiIntSteerLogState((__int64)j, (const EVENT_DESCRIPTOR *)PPM_ETW_INTERRUPT_STEERING_STATE_RETARGET);
        }
      }
    }
  }
  KiIntSteerDistributeInterrupts();
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)&KiIntTrackSpinlock, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)&KiIntTrackSpinlock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
  }
  __writecr8(v9);
  return 0LL;
}
