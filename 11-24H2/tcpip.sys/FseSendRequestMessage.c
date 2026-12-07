/*
 * XREFs of FseSendRequestMessage
 * Callers:
 *     FseProcessRequestMessageCommon
 * Callees:
 *     FseDereference
 *     FseQueueMessageContextInPartitionQueue
 *     FseRemoveMessageContextFromPartitionQueue
 *     FseWskEnqueueOp
 *     FseWskOpSendCommon
 *     PopulateResponseInMessageContext
 *     WPP_SF_Dd
 *     WPP_SF_q
 */

__int64 __fastcall FseSendRequestMessage(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, char a6)
{
  __int64 v6; // r13
  __int64 v8; // r15
  LONG *v11; // rbp
  KIRQL v12; // r12
  int v13; // r9d
  bool v14; // al
  unsigned int v15; // esi
  _SLIST_ENTRY *v16; // rcx
  NTSTATUS v17; // eax
  KIRQL v18; // al
  volatile signed __int32 *v19; // rcx
  volatile signed __int32 *v21; // [rsp+60h] [rbp+8h] BYREF
  LARGE_INTEGER Timeout; // [rsp+68h] [rbp+10h] BYREF

  v6 = *(_QWORD *)(a1 + 168);
  v8 = *(_QWORD *)(a2 + 16);
  v11 = (LONG *)(a1 + 80);
  v12 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 80));
  ExAcquireSpinLockSharedAtDpcLevel(v11);
  v13 = *(_DWORD *)(a1 + 44);
  if ( !a4 )
  {
    if ( v13 != 4 )
    {
      goto LABEL_7;
    }
LABEL_13:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids, v8);
    }
    FseQueueMessageContextInPartitionQueue(v6, a2, 1, 0);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
    ExReleaseSpinLockSharedFromDpcLevel(v11);
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 80), v12);
    v16 = (_SLIST_ENTRY *)(a2 + 112);
    if ( a6 )
    {
      FseWskOpSendCommon(v16);
    }
    else
    {
      FseWskEnqueueOp(v16, (__int64)FseWskOpSend);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids, v8);
    }
LABEL_26:
    Timeout.QuadPart = -30000000LL;
    v17 = KeWaitForSingleObject((PVOID)(a2 + 40), Executive, 0, 0, &Timeout);
    v15 = v17;
    if ( v17 )
    {
      if ( v17 != STATUS_TIMEOUT )
      {
        return v15;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids, v8);
      }
      v21 = 0LL;
      v18 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 8));
      *(_BYTE *)(a2 + 32) = 1;
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 8), v18);
      FseRemoveMessageContextFromPartitionQueue(v6, v8, 1u, &v21);
      v19 = v21;
      if ( v21 || (FseRemoveMessageContextFromPartitionQueue(v6, v8, 0, &v21), (v19 = v21) != 0LL) )
      {
        FseDereference((__int64)(v19 + 16));
      }
      PopulateResponseInMessageContext(a2, 258);
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x1Cu, (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids, v8);
    }
    FseDereference(a2 + 64);
    return v15;
  }
  v14 = v13 == 4 && *(_DWORD *)(a1 + 52) == 1;
  v11 = (LONG *)(a1 + 80);
  if ( v14 )
  {
    goto LABEL_13;
  }
LABEL_7:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_Dd(
      WPP_GLOBAL_Control->Logger,
      0x18u,
      (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids,
      v13,
      *(_DWORD *)(a1 + 52));
    v11 = (LONG *)(a1 + 80);
  }
  if ( !a5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids, v8);
    }
    FseQueueMessageContextInPartitionQueue(v6, a2, 0, 0);
    ExReleaseSpinLockSharedFromDpcLevel(v11);
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 80), v12);
    goto LABEL_26;
  }
  v15 = -1073741769;
  PopulateResponseInMessageContext(a2, -1073741769);
  FseDereference(a2 + 64);
  ExReleaseSpinLockSharedFromDpcLevel(v11);
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 80), v12);
  return v15;
}
