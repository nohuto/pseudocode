/*
 * XREFs of EQoSGetQoSProfileFlowHandle
 * Callers:
 *     EQoSPolicyFindExactMatch
 *     EQoSPolicyFindUrlMatch
 *     EQoSPolicyUDPPartialMatch
 *     EQoSQueryPolicyQuotaHistory
 *     QimInspectBindEndpoint
 * Callees:
 *     EQoSDeleteQoSFlow
 *     EQoSpCreateQoSFlow
 *     EQoSpDereferenceFlowUnit
 *     EQoSpGetQoSFlowHandle
 *     EQoSpLookupQoSProfileFlow
 *     EQoSReferenceQoSFlow
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlAcquireWriteLockAtDpcLevel
 *     WPP_SF_Iq
 *     WPP_SF_IqD
 */

__int64 __fastcall EQoSGetQoSProfileFlowHandle(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 QoSFlow; // rsi
  __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  PVOID i; // rbx
  __int64 QoSFlowHandle; // rax
  __int64 v12; // rdx
  volatile signed __int32 *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r8
  volatile signed __int32 *v18; // rax
  volatile signed __int32 **v19; // rcx
  int v20; // eax
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  unsigned int j; // r13d
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // [rsp+28h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v31; // [rsp+80h] [rbp+30h] BYREF

  v31 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  QoSFlow = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 16));
  v9 = a2 & -(__int64)(*(_BYTE *)(a1 + 40) != 0);
  for ( i = *(PVOID *)(a1 + 88); ; i = *(PVOID *)i )
  {
    if ( i == (PVOID)(a1 + 88) )
    {
      goto LABEL_11;
    }
    if ( v9 <= *((_QWORD *)i + 3) )
    {
      break;
    }
  }
  if ( v9 >= *((_QWORD *)i + 3) )
  {
    _InterlockedIncrement((volatile signed __int32 *)i + 4);
    if ( i )
    {
      if ( (*((_DWORD *)i + 5) & 4) == 0 )
      {
        QoSFlowHandle = EQoSpGetQoSFlowHandle((__int64)i, v8);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
        QoSFlow = QoSFlowHandle;
LABEL_8:
        EQoSpDereferenceFlowUnit(i, v12);
        return QoSFlow;
      }
    }
  }
LABEL_11:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  RtlAcquireWriteLockAtDpcLevel(a1 + 16, &LockHandle);
  v14 = EQoSpLookupQoSProfileFlow(a1, v9, &v31);
  i = (PVOID)v14;
  if ( v14 )
  {
    v20 = *((_DWORD *)v14 + 5);
    if ( (v20 & 4) == 0 )
    {
      QoSFlow = EQoSpGetQoSFlowHandle((__int64)i, v15);
LABEL_25:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_8;
    }
    *((_DWORD *)i + 5) = v20 & 0xFFFFFFFB;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
    {
      WPP_SF_Iq(WPP_GLOBAL_Control->Logger, 0xDu, v16, v9, a1);
    }
LABEL_30:
    *((_QWORD *)i + 4) = -1LL;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    for ( j = 0; j < 2; ++j )
    {
      QoSFlow = EQoSpCreateQoSFlow((__int64)v21, v9, a1, 0LL);
      RtlAcquireWriteLockAtDpcLevel(a1 + 16, &LockHandle);
      v24 = *((_DWORD *)i + 5);
      if ( (v24 & 2) == 0 )
      {
        if ( QoSFlow )
        {
          *((_QWORD *)i + 4) = QoSFlow;
          EQoSReferenceQoSFlow(QoSFlow, v23);
        }
        else
        {
          *((_QWORD *)i + 4) = 0LL;
        }
        goto LABEL_25;
      }
      *((_DWORD *)i + 5) = v24 & 0xFFFFFFFD;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( QoSFlow )
      {
        EQoSDeleteQoSFlow(QoSFlow, v25);
      }
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
      {
        LODWORD(v29) = j;
        WPP_SF_IqD(WPP_GLOBAL_Control->Logger, v25, v26, v9, a1, v29);
      }
    }
    RtlAcquireWriteLockAtDpcLevel(a1 + 16, &LockHandle);
    v27 = *((_DWORD *)i + 5);
    *((_QWORD *)i + 4) = 0LL;
    *((_DWORD *)i + 5) = v27 & 0xFFFFFFF9 | 4;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    QoSFlow = -1LL;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
    {
      WPP_SF_Iq(WPP_GLOBAL_Control->Logger, 0xFu, v28, v9, a1);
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
    v18 = v31;
    *((_QWORD *)i + 3) = v9;
    v19 = (volatile signed __int32 **)*((_QWORD *)v18 + 1);
    if ( *v19 != v18 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)i = v18;
    *((_QWORD *)i + 1) = v19;
    *v19 = (volatile signed __int32 *)i;
    *((_QWORD *)v18 + 1) = i;
    goto LABEL_30;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
  {
    WPP_SF_Iq(WPP_GLOBAL_Control->Logger, 0xCu, v17, v9, a1);
  }
  return QoSFlow;
}
