/*
 * XREFs of RaidAdapterResetBus
 * Callers:
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterStorageResetBusIoctl
 *     RaidUnitAbortHierarchicalResetWorkItem
 *     RaidUnitHierarchicalReset
 *     RaidUnitPendingDpcRoutine
 *     RaidUnitRequestTimeout
 *     RaUnitSetUnresponsiveAttribute
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RaCallMiniportResetBus
 *     RaidAdapterAcquireStartIoLock
 *     RaidAdapterReleaseStartIoLock
 *     RaidAdapterSetPauseTimer
 *     RaidPauseAdapterQueue
 *     RaidResumeAndRestartAdapterQueues
 *     StorGetOutstandingIoCount
 */

__int64 __fastcall RaidAdapterResetBus(__int64 a1, unsigned __int8 a2)
{
  int v5; // r14d
  unsigned int v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // r15
  _SLIST_ENTRY *v9; // rax
  int OutstandingIoCount; // r13d
  ULONGLONG UnbiasedInterruptTime; // rbx
  unsigned int v12; // r14d
  ULONGLONG v13; // rax
  int v14; // esi
  ULONGLONG v15; // r15
  int v16; // esi
  unsigned int v17; // ebx
  PSLIST_ENTRY v18; // rax
  unsigned int v19; // ecx
  unsigned int v20; // r9d
  __int64 v21; // rcx
  KIRQL v22; // bl
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned __int8 v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh]
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+44h] [rbp-BCh] BYREF
  ULONGLONG v32; // [rsp+48h] [rbp-B8h] BYREF
  _KLOCK_QUEUE_HANDLE v33; // [rsp+50h] [rbp-B0h] BYREF
  _SLIST_HEADER SListHead; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  int *v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  unsigned __int8 *v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  int *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  ULONGLONG *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  int *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  int *v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]

  memset(&v33, 0, sizeof(v33));
  SListHead = 0LL;
  if ( a2 >= *(_BYTE *)(a1 + 456) )
  {
    return 3221225485LL;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 324), 1, 0) == 1 )
  {
    return 3221226614LL;
  }
  RaidPauseAdapterQueue(a1);
  if ( *(int *)(a1 + 4664) > 1 )
  {
    v5 = 0;
    v6 = KeQueryHighestNodeNumber() + 1;
    InitializeSListHead(&SListHead);
    do
    {
      if ( v6 )
      {
        v7 = 0LL;
        v8 = v6;
        do
        {
          v9 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v7 + *(_QWORD *)(a1 + 4672)));
          if ( v9 )
          {
            ExpInterlockedPushEntrySList(&SListHead, v9);
            ++v5;
          }
          else
          {
            _mm_pause();
          }
          v7 += 64LL;
          --v8;
        }
        while ( v8 );
      }
    }
    while ( v5 < *(_DWORD *)(a1 + 4664) );
  }
  RaidAdapterAcquireStartIoLock(a1, &v33);
  *(_DWORD *)(a1 + 5088) = 0;
  OutstandingIoCount = StorGetOutstandingIoCount(a1);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v12 = RaCallMiniportResetBus(a1 + 376, a2);
  v13 = KeQueryUnbiasedInterruptTime();
  v14 = *(_DWORD *)(a1 + 5088);
  v15 = v13 - UnbiasedInterruptTime;
  v27 = v14;
  if ( *(int *)(a1 + 4664) > 1 )
  {
    v16 = 0;
    v17 = KeQueryHighestNodeNumber() + 1;
    do
    {
      v18 = ExpInterlockedPopEntrySList(&SListHead);
      if ( v18 )
      {
        ExpInterlockedPushEntrySList(
          (PSLIST_HEADER)(*(_QWORD *)(a1 + 4672) + ((unsigned __int64)(HIDWORD(v18[1].Next) % v17) << 6)),
          v18);
        ++v16;
      }
    }
    while ( v16 < *(_DWORD *)(a1 + 4664) );
    v14 = v27;
  }
  RaidAdapterReleaseStartIoLock(a1, &v33);
  v19 = *(_DWORD *)(a1 + 600);
  if ( v19 )
  {
    v20 = v19 / 0xF4240 + 1;
    if ( v19 == 1000000 * (v19 / 0xF4240) )
    {
      v20 = v19 / 0xF4240;
    }
    RaidAdapterSetPauseTimer(a1, (_KTIMER *)(a1 + 4136), (_KDPC *)(a1 + 4200), v20);
  }
  else
  {
    v22 = KfRaiseIrql(2u);
    RaidResumeAndRestartAdapterQueues(a1);
    KeLowerIrql(v22);
  }
  if ( (unsigned int)dword_140175178 > 5 )
  {
    if ( tlgKeywordOn(v21, 0x400000000000LL) )
    {
      v37 = 16LL;
      v36 = a1 + 5064;
      v28 = *(_DWORD *)(a1 + 56);
      v38 = &v28;
      v40 = &v26;
      v42 = (int *)&v29;
      v44 = &v32;
      v46 = &v30;
      v48 = &v31;
      v39 = 4LL;
      v26 = a2;
      v41 = 1LL;
      v29 = v12;
      v43 = 4LL;
      v32 = v15;
      v45 = 8LL;
      v30 = OutstandingIoCount;
      v47 = 4LL;
      v31 = v14;
      v49 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(v23, (unsigned __int8 *)dword_1401623C2, v24, v25, 9u, &v35);
    }
  }
  *(_DWORD *)(a1 + 324) = 0;
  return v12;
}
