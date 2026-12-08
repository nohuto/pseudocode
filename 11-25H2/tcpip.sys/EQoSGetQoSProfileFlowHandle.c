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
  unsigned __int64 v8; // rdi
  PVOID i; // rbx
  __int64 QoSFlowHandle; // rax
  volatile signed __int32 *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r8
  volatile signed __int32 *v15; // rax
  volatile signed __int32 **v16; // rcx
  int v17; // eax
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  unsigned int j; // r13d
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // [rsp+28h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v27; // [rsp+80h] [rbp+30h] BYREF

  v27 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  QoSFlow = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 16));
  v8 = a2 & -(__int64)(*(_BYTE *)(a1 + 40) != 0);
  for ( i = *(PVOID *)(a1 + 88); ; i = *(PVOID *)i )
  {
    if ( i == (PVOID)(a1 + 88) )
    {
      goto LABEL_11;
    }
    if ( v8 <= *((_QWORD *)i + 3) )
    {
      break;
    }
  }
  if ( v8 >= *((_QWORD *)i + 3) )
  {
    _InterlockedIncrement((volatile signed __int32 *)i + 4);
    if ( i )
    {
      if ( (*((_DWORD *)i + 5) & 4) == 0 )
      {
        QoSFlowHandle = EQoSpGetQoSFlowHandle((__int64)i);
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
  v12 = EQoSpLookupQoSProfileFlow(a1, v8, &v27);
  i = (PVOID)v12;
  if ( v12 )
  {
    v17 = *((_DWORD *)v12 + 5);
    if ( (v17 & 4) == 0 )
    {
      QoSFlow = EQoSpGetQoSFlowHandle((__int64)i);
LABEL_25:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_8;
    }
    *((_DWORD *)i + 5) = v17 & 0xFFFFFFFB;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
    {
      WPP_SF_Iq(WPP_GLOBAL_Control->Logger, 0xDu, v13, v8, a1);
    }
LABEL_30:
    *((_QWORD *)i + 4) = -1LL;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    for ( j = 0; j < 2; ++j )
    {
      QoSFlow = EQoSpCreateQoSFlow((__int64)v18, v8, a1, 0LL);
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
      {
        EQoSDeleteQoSFlow(QoSFlow);
      }
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
      {
        LODWORD(v25) = j;
        WPP_SF_IqD(WPP_GLOBAL_Control->Logger, v21, v22, v8, a1, v25);
      }
    }
    RtlAcquireWriteLockAtDpcLevel(a1 + 16, &LockHandle);
    v23 = *((_DWORD *)i + 5);
    *((_QWORD *)i + 4) = 0LL;
    *((_DWORD *)i + 5) = v23 & 0xFFFFFFF9 | 4;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    QoSFlow = -1LL;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
    {
      WPP_SF_Iq(WPP_GLOBAL_Control->Logger, 0xFu, v24, v8, a1);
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
    v15 = v27;
    *((_QWORD *)i + 3) = v8;
    v16 = (volatile signed __int32 **)*((_QWORD *)v15 + 1);
    if ( *v16 != v15 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)i = v15;
    *((_QWORD *)i + 1) = v16;
    *v16 = (volatile signed __int32 *)i;
    *((_QWORD *)v15 + 1) = i;
    goto LABEL_30;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
  {
    WPP_SF_Iq(WPP_GLOBAL_Control->Logger, 0xCu, v14, v8, a1);
  }
  return QoSFlow;
}
