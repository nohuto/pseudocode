/*
 * XREFs of CiProcessSuspend
 * Callers:
 *     CiProcessNotification
 * Callees:
 *     CiAcquireProcessLock
 *     CiReleaseProcessLock
 *     CiSchedulerPostSuspend
 *     CiSchedulerUpdateSuspendState
 *     CiThreadDecrementScheduledCount
 *     CiThreadIncrementScheduledCount
 *     WPP_SF_qqd
 */

void __fastcall CiProcessSuspend(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  char v5; // bp
  bool v6; // di
  _QWORD *v7; // rdi
  _QWORD *v8; // r14
  __int64 v9; // rcx
  ULONG64 v10; // r12
  _QWORD *i; // r14
  int v12; // r15d
  __int64 v13; // [rsp+28h] [rbp-30h]
  unsigned __int64 QpcTimeStamp; // [rsp+60h] [rbp+8h] BYREF
  bool v15; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0;
  QpcTimeStamp = 0LL;
  v5 = a2;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v13) = (unsigned __int8)a2;
    WPP_SF_qqd(WPP_GLOBAL_Control->Logger, a2, a3, a1, *(_QWORD *)(a1 + 80), v13);
  }
  v6 = 0;
  v15 = 0;
  CiAcquireProcessLock(a1);
  if ( *(_BYTE *)(a1 + 88) != v5 )
  {
    v7 = (_QWORD *)(a1 + 64);
    v8 = *(_QWORD **)(a1 + 64);
    if ( (_QWORD *)*v7 != v7 )
    {
      do
      {
        v9 = (__int64)(v8 - 14);
        if ( v5 )
        {
          CiThreadDecrementScheduledCount(v9);
        }
        else
        {
          CiThreadIncrementScheduledCount(v9);
        }
        v8 = (_QWORD *)*v8;
      }
      while ( v8 != v7 );
    }
    v10 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
    KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
    unk_1400091C8 = KeGetCurrentThread();
    for ( i = (_QWORD *)*v7; i != v7; v4 = v12 )
    {
      v12 = v4 + 1;
      if ( (*(_BYTE *)(*(_QWORD *)(*(i - 5) + 136LL) + 3LL) & 1) == 0 )
      {
        v12 = v4;
      }
      *((_BYTE *)i + 36) ^= (v5 ^ *((_BYTE *)i + 36)) & 1;
      CiSchedulerUpdateSuspendState((__int64)(i - 14));
      i = (_QWORD *)*i;
    }
    CiSchedulerPostSuspend(v5, v4, v10, &v15);
    v6 = v15;
    *(_BYTE *)(a1 + 88) = v5;
  }
  CiReleaseProcessLock(a1);
  if ( v6 )
  {
    KeAlertThread((__int64)CiSchedulerThread, 0LL);
  }
}
