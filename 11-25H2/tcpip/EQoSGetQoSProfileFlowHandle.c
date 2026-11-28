/*
 * XREFs of EQoSGetQoSProfileFlowHandle @ 0x14004B88C
 * Callers:
 *     QimInspectBindEndpoint @ 0x14004CF00 (QimInspectBindEndpoint.c)
 *     EQoSPolicyFindExactMatch @ 0x1400A74D0 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x14011068C (EQoSPolicyUDPPartialMatch.c)
 *     EQoSPolicyFindUrlMatch @ 0x140131E04 (EQoSPolicyFindUrlMatch.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x14016DDB0 (EQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSReferenceQoSFlow @ 0x14004F40C (EQoSReferenceQoSFlow.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD890 (RtlAcquireWriteLockAtDpcLevel.c)
 *     EQoSpLookupQoSProfileFlow @ 0x1401203F4 (EQoSpLookupQoSProfileFlow.c)
 *     EQoSpGetQoSFlowHandle @ 0x140121958 (EQoSpGetQoSFlowHandle.c)
 *     EQoSpDereferenceFlowUnit @ 0x140121F38 (EQoSpDereferenceFlowUnit.c)
 *     EQoSDeleteQoSFlow @ 0x140172984 (EQoSDeleteQoSFlow.c)
 *     EQoSpCreateQoSFlow @ 0x140173234 (EQoSpCreateQoSFlow.c)
 *     WPP_SF_Iq @ 0x1401734F4 (WPP_SF_Iq.c)
 *     WPP_SF_IqD @ 0x14017354C (WPP_SF_IqD.c)
 */

__int64 __fastcall EQoSGetQoSProfileFlowHandle(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 QoSFlow; // rsi
  unsigned __int64 v8; // rdi
  PVOID i; // rbx
  __int64 QoSFlowHandle; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rax
  _QWORD *v16; // rcx
  int v17; // eax
  PDEVICE_OBJECT v18; // rcx
  unsigned int j; // r13d
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  __int64 v26; // [rsp+80h] [rbp+30h] BYREF

  v26 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  QoSFlow = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 16));
  v8 = a2 & -(__int64)(*(_BYTE *)(a1 + 40) != 0);
  for ( i = *(PVOID *)(a1 + 88); ; i = *(PVOID *)i )
  {
    if ( i == (PVOID)(a1 + 88) )
      goto LABEL_11;
    if ( v8 <= *((_QWORD *)i + 3) )
      break;
  }
  if ( v8 >= *((_QWORD *)i + 3) )
  {
    _InterlockedIncrement((volatile signed __int32 *)i + 4);
    if ( i )
    {
      if ( (*((_DWORD *)i + 5) & 4) == 0 )
      {
        QoSFlowHandle = EQoSpGetQoSFlowHandle(i);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
        QoSFlow = QoSFlowHandle;
LABEL_8:
        EQoSpDereferenceFlowUnit(i);
        return QoSFlow;
      }
    }
  }
LABEL_11:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  RtlAcquireWriteLockAtDpcLevel(a1 + 16, &LockHandle);
  v12 = EQoSpLookupQoSProfileFlow(a1, v8, &v26);
  i = (PVOID)v12;
  if ( v12 )
  {
    v17 = *(_DWORD *)(v12 + 20);
    if ( (v17 & 4) == 0 )
    {
      QoSFlow = EQoSpGetQoSFlowHandle(i);
LABEL_25:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_8;
    }
    *((_DWORD *)i + 5) = v17 & 0xFFFFFFFB;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x12u) )
    {
      WPP_SF_Iq(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, v13, v8, a1);
    }
LABEL_30:
    *((_QWORD *)i + 4) = -1LL;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    for ( j = 0; j < 2; ++j )
    {
      QoSFlow = EQoSpCreateQoSFlow(v18, v8, a1, 0LL);
      RtlAcquireWriteLockAtDpcLevel(a1 + 16, &LockHandle);
      v20 = *((_DWORD *)i + 5);
      if ( (v20 & 2) == 0 )
      {
        if ( QoSFlow )
        {
          *((_QWORD *)i + 4) = QoSFlow;
          EQoSReferenceQoSFlow(QoSFlow);
        }
        else
        {
          *((_QWORD *)i + 4) = 0LL;
        }
        goto LABEL_25;
      }
      *((_DWORD *)i + 5) = v20 & 0xFFFFFFFD;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( QoSFlow )
        EQoSDeleteQoSFlow(QoSFlow);
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x12u) )
      {
        WPP_SF_IqD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v21,
          v22,
          v8,
          a1,
          j,
          LockHandle.LockQueue.Next,
          LockHandle.LockQueue.Lock,
          *(_QWORD *)&LockHandle.OldIrql);
      }
    }
    RtlAcquireWriteLockAtDpcLevel(a1 + 16, &LockHandle);
    v23 = *((_DWORD *)i + 5);
    *((_QWORD *)i + 4) = 0LL;
    *((_DWORD *)i + 5) = v23 & 0xFFFFFFF9 | 4;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    QoSFlow = -1LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x12u) )
    {
      WPP_SF_Iq(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, v24, v8, a1);
    }
    goto LABEL_8;
  }
  if ( a4 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return QoSFlow;
  }
  i = ExAllocateFromNPagedLookasideList(&EQoSpQoSFlowUnitLookaside);
  if ( i )
  {
    *(_QWORD *)i = 0LL;
    *((_QWORD *)i + 1) = 0LL;
    *((_QWORD *)i + 2) = 2LL;
    *((_QWORD *)i + 4) = 0LL;
    v15 = v26;
    *((_QWORD *)i + 3) = v8;
    v16 = *(_QWORD **)(v15 + 8);
    if ( *v16 != v15 )
      __fastfail(3u);
    *(_QWORD *)i = v15;
    *((_QWORD *)i + 1) = v16;
    *v16 = i;
    *(_QWORD *)(v15 + 8) = i;
    goto LABEL_30;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x12u) )
  {
    WPP_SF_Iq(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, v14, v8, a1);
  }
  return QoSFlow;
}
