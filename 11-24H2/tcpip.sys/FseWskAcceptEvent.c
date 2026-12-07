/*
 * XREFs of FseWskAcceptEvent
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ClearPartialMessageBufferForPartition
 *     FseAllocateSocketOpContext
 *     FseFreeSocketOpContext
 *     FseTraceSocketContextState
 *     FseWskEnqueueOp
 *     WPP_SF_
 *     WPP_SF__guid_
 *     WPP_SF__guid_D
 */

__int64 __fastcall FseWskAcceptEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _SLIST_ENTRY *a7)
{
  unsigned int v7; // ebx
  __int64 v8; // rsi
  KIRQL v9; // r14
  __int64 v10; // r12
  __int64 v11; // r14
  __int64 v12; // rdx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  unsigned __int16 v14; // dx
  int SocketOpContext; // ebx
  _QWORD **v16; // rdi
  int v17; // r15d
  __int64 v18; // r8
  unsigned int v19; // esi
  PSLIST_ENTRY *v20; // r15
  __int64 v21; // r8
  PSLIST_ENTRY v22; // rax
  _SLIST_ENTRY *v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-60h]
  KIRQL OldIrql; // [rsp+30h] [rbp-50h]
  char v27; // [rsp+31h] [rbp-4Fh]
  PSLIST_ENTRY ListEntry; // [rsp+38h] [rbp-48h] BYREF
  PSLIST_ENTRY v29; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v30[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v31; // [rsp+68h] [rbp-18h]

  v7 = 0;
  v8 = 0LL;
  ListEntry = a7;
  v9 = 0;
  v27 = 0;
  v31 = 0LL;
  v10 = 5LL;
  v29 = 0LL;
  memset(v30, 0, sizeof(v30));
  if ( !a5 )
  {
    ListEntry = 0LL;
    if ( (int)FseAllocateSocketOpContext(a1, a2, 0, 0, (char **)&ListEntry) < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
LABEL_9:
        FseWskEnqueueOp(ListEntry, (__int64)FseWskOpStartListen);
        goto LABEL_30;
      }
      if ( WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_d2322c018c7f3137425e852d3ea8800a_Traceguids);
      }
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_d2322c018c7f3137425e852d3ea8800a_Traceguids);
    }
    goto LABEL_9;
  }
  v11 = *((_QWORD *)gPtClientGlobals + 14);
  v8 = *(_QWORD *)(v11 + 104);
  ClearPartialMessageBufferForPartition(v11);
  OldIrql = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 80));
  v27 = 1;
  if ( *(_QWORD *)(v8 + 32) )
  {
    FseTraceSocketContextState(v8, L"SocketAlreadyPresent");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_29;
    }
    v14 = 21;
    goto LABEL_28;
  }
  if ( *(_BYTE *)(v8 + 64) != 1 )
  {
    while ( v7 < 5 )
    {
      if ( (int)FseAllocateSocketOpContext(v8, v12, 0x800u, 0, (char **)v30 + v7) < 0 )
      {
        FseTraceSocketContextState(v8, L"RecvIrpOpContextAllocFailed");
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
        {
          v14 = 23;
          goto LABEL_28;
        }
        goto LABEL_29;
      }
      ++v7;
    }
    SocketOpContext = FseAllocateSocketOpContext(v8, v12, 0x800u, 0, (char **)&v29);
    if ( SocketOpContext >= 0 )
    {
      FseTraceSocketContextState(v8, L"AcceptedSocket");
      *(_QWORD *)(v8 + 32) = a5;
      v17 = *(_DWORD *)(v8 + 48);
      *(_DWORD *)(v8 + 48) = 1;
      *(_DWORD *)(v8 + 44) = 4;
      ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v8 + 72));
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 80), OldIrql);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        LODWORD(v25) = v17;
        WPP_SF__guid_D(WPP_GLOBAL_Control->Logger, 0x19u, v18, v11 + 24, v25);
      }
      v19 = 0;
      v20 = (PSLIST_ENTRY *)v30;
      do
      {
        FseWskEnqueueOp(*v20, (__int64)FseWskOpReceive);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
        {
          LODWORD(v25) = v19;
          WPP_SF__guid_D(WPP_GLOBAL_Control->Logger, 0x1Au, v21, v11 + 24, v25);
        }
        ++v19;
        ++v20;
      }
      while ( v19 < 5 );
      v22 = ListEntry;
      *a6 = 0LL;
      v23 = v29;
      v22->Next = 0LL;
      FseWskEnqueueOp(v23, (__int64)InitiateClientSideNegotiationsWorkItem);
      return (unsigned int)SocketOpContext;
    }
    FseTraceSocketContextState(v8, L"InitIrpOpContextAllocFailed");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      v14 = 24;
      goto LABEL_28;
    }
    goto LABEL_29;
  }
  FseTraceSocketContextState(v8, L"PartitionRemoving");
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    v14 = 22;
LABEL_28:
    WPP_SF__guid_(v13->Logger, v14, (__int64)&WPP_d2322c018c7f3137425e852d3ea8800a_Traceguids, v11 + 24);
  }
LABEL_29:
  v9 = OldIrql;
LABEL_30:
  SocketOpContext = -1073741616;
  v16 = (_QWORD **)v30;
  do
  {
    if ( *v16 )
    {
      FseFreeSocketOpContext(*v16);
      *v16 = 0LL;
    }
    ++v16;
    --v10;
  }
  while ( v10 );
  if ( v29 )
  {
    FseFreeSocketOpContext(v29);
  }
  if ( v27 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 80), v9);
  }
  return (unsigned int)SocketOpContext;
}
