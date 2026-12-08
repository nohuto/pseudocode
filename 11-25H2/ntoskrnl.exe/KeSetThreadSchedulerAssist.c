/*
 * XREFs of KeSetThreadSchedulerAssist
 * Callers:
 *     VmSetThreadSchedulerAssist
 * Callees:
 *     EtwTraceXSchedulerPriorityKickReceive
 *     KeCheckAndApplyBamQos
 *     KeCheckAndApplyBamQosV1
 *     KeSetActualBasePriorityThread
 *     KeSetPriorityThread
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadLockRaiseToDpc
 *     KiAcquireThreadStateLockForWrite
 *     KiCheckAssistDataForBamQosLevelOverride
 *     KiClearPriorityFloor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPrcbArrayForIsolationWidth
 *     KiProcessDeferredReadyList
 *     KiReleaseThreadStateLock
 *     KiUpdateThreadQosGroupingSummaries
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 */

void __fastcall KeSetThreadSchedulerAssist(ULONG_PTR BugCheckParameter1, __int64 a2, int a3)
{
  __int64 v4; // rax
  __int64 v5; // rsi
  struct _KPRCB *CurrentPrcb; // rdi
  int v7; // eax
  char v8; // si
  unsigned __int64 v9; // rcx
  int v10; // edx
  _KPRCB **v11; // rsi
  __int64 v12; // r14
  _KPRCB *v13; // rcx
  bool v14; // zf
  unsigned __int64 v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-29h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-21h] BYREF
  __int64 v18; // [rsp+40h] [rbp-19h] BYREF
  struct _KPRCB *v19; // [rsp+48h] [rbp-11h] BYREF
  _KPRCB **v20; // [rsp+50h] [rbp-9h] BYREF
  volatile __int64 *v21; // [rsp+58h] [rbp-1h] BYREF
  struct _KPRCB *v22; // [rsp+60h] [rbp+7h] BYREF
  __int128 v23; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v24; // [rsp+78h] [rbp+1Fh] BYREF
  unsigned __int8 v25; // [rsp+D0h] [rbp+77h] BYREF
  int v26; // [rsp+D8h] [rbp+7Fh] BYREF

  v25 = 0;
  v19 = 0LL;
  v16 = 0LL;
  v21 = 0LL;
  v26 = 0;
  v18 = 0LL;
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      if ( a3 == 2 || a3 == 3 )
      {
        if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
        {
          EtwTraceXSchedulerPriorityKickReceive(BugCheckParameter1, a3);
        }
        KiAcquireThreadLockRaiseToDpc((struct _KTHREAD *)BugCheckParameter1, &v25);
      }
      else
      {
        if ( a3 != 4 )
        {
          return;
        }
        KiAcquireThreadLockRaiseToDpc((struct _KTHREAD *)BugCheckParameter1, &v25);
        v4 = *(_QWORD *)(BugCheckParameter1 + 968);
        if ( !v4 )
        {
          goto LABEL_14;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v4 + 40));
        if ( *(_QWORD *)(v4 + 40) == *(_QWORD *)(v4 + 48) || *(_BYTE *)(BugCheckParameter1 + 388) != 1 )
        {
          goto LABEL_14;
        }
      }
      KiUpdateVpBackingThreadPriorityFromTopLevel(BugCheckParameter1, &v16, 0);
LABEL_14:
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
      KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v16, v25);
      return;
    }
    v5 = *(_QWORD *)(BugCheckParameter1 + 968);
    if ( v5 )
    {
      KiAcquireThreadLockRaiseToDpc((struct _KTHREAD *)BugCheckParameter1, &v25);
      CurrentPrcb = KeGetCurrentPrcb();
      v7 = *(_DWORD *)(v5 + 4);
      v26 = v7;
      if ( v7 < 7 )
      {
        *(_BYTE *)(BugCheckParameter1 + 1122) = v7;
        KiCheckAssistDataForBamQosLevelOverride(BugCheckParameter1, &v26);
        v8 = v26;
        if ( v26 != *(unsigned __int8 *)(BugCheckParameter1 + 516) )
        {
          v24 = 0LL;
          v19 = CurrentPrcb;
          KiAcquirePrcbLocksForIsolationUnit(CurrentPrcb, 1, (unsigned __int64 *)&v18);
          *(_BYTE *)(BugCheckParameter1 + 516) = v8;
          if ( !CurrentPrcb->NextThread )
          {
            v10 = (*(_DWORD *)(BugCheckParameter1 + 120) >> 1) & 1;
            v22 = CurrentPrcb;
            v20 = 0LL;
            v17 = 0;
            KiPrcbArrayForIsolationWidth((__int64)&v22, v10, &v20, &v17);
            if ( v17 )
            {
              v11 = v20;
              v12 = v17;
              do
              {
                v13 = *v11;
                (*v11)->PriorityState[64].AllFields ^= (*(_BYTE *)(BugCheckParameter1 + 516) ^ (*v11)->PriorityState[64].AllFields) & 7;
                KiUpdateThreadQosGroupingSummaries(v13);
                ++v11;
                --v12;
              }
              while ( v12 );
            }
          }
          KiReleaseThreadStateLock(v9, (__int64)CurrentPrcb, &v18, 0LL, (volatile signed __int64 **)&v24);
        }
      }
      v14 = (KiVelocityFlags & 0x20000000) == 0;
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
      if ( v14 )
      {
        KeCheckAndApplyBamQos(CurrentPrcb, BugCheckParameter1);
      }
      else
      {
        KeCheckAndApplyBamQosV1(CurrentPrcb, 0LL);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v25);
      }
      __writecr8(v25);
    }
  }
  else if ( a2 )
  {
    *(_QWORD *)(BugCheckParameter1 + 968) = a2;
    *(_DWORD *)(BugCheckParameter1 + 1024) = 32;
    _interlockedbittestandset((volatile signed __int32 *)(BugCheckParameter1 + 120), 0x16u);
    _interlockedbittestandset((volatile signed __int32 *)BugCheckParameter1, 0x16u);
    KeSetActualBasePriorityThread(BugCheckParameter1, 1);
  }
  else if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
  {
    KiAcquireThreadLockRaiseToDpc((struct _KTHREAD *)BugCheckParameter1, &v25);
    if ( *(_DWORD *)(BugCheckParameter1 + 1024) != 32 )
    {
      KiClearPriorityFloor(BugCheckParameter1, &v16, *(char *)(BugCheckParameter1 + 1024), 1);
      *(_DWORD *)(BugCheckParameter1 + 1024) = 32;
    }
    v23 = 0LL;
    KiAcquireThreadStateLockForWrite(
      (struct _KTHREAD *)BugCheckParameter1,
      (__int64 *)&v19,
      &v18,
      &v21,
      (volatile signed __int64 **)&v23);
    _interlockedbittestandreset((volatile signed __int32 *)(BugCheckParameter1 + 120), 0x16u);
    *(_QWORD *)(BugCheckParameter1 + 968) = 0LL;
    _interlockedbittestandreset((volatile signed __int32 *)BugCheckParameter1, 0x16u);
    KiReleaseThreadStateLock(v15, (__int64)v19, &v18, (__int64)v21, (volatile signed __int64 **)&v23);
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v16, v25);
    KeSetPriorityThread((PKTHREAD)BugCheckParameter1, *(char *)(BugCheckParameter1 + 563));
  }
}
