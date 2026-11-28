/*
 * XREFs of FseSendRequestMessage @ 0x1401B225C
 * Callers:
 *     FseProcessRequestMessageCommon @ 0x1401B2130 (FseProcessRequestMessageCommon.c)
 * Callees:
 *     WPP_SF_Dd @ 0x14005ED38 (WPP_SF_Dd.c)
 *     WPP_SF_q @ 0x1400A7BA0 (WPP_SF_q.c)
 *     FseDereference @ 0x1401ADCC8 (FseDereference.c)
 *     FseQueueMessageContextInPartitionQueue @ 0x1401B0318 (FseQueueMessageContextInPartitionQueue.c)
 *     FseRemoveMessageContextFromPartitionQueue @ 0x1401B03A8 (FseRemoveMessageContextFromPartitionQueue.c)
 *     FseWskEnqueueOp @ 0x1401B0E38 (FseWskEnqueueOp.c)
 *     FseWskOpSendCommon @ 0x1401B1358 (FseWskOpSendCommon.c)
 *     PopulateResponseInMessageContext @ 0x1401B2EE4 (PopulateResponseInMessageContext.c)
 */

__int64 __fastcall FseSendRequestMessage(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, char a6)
{
  __int64 v6; // r13
  __int64 v8; // r15
  volatile LONG *v11; // rbp
  KIRQL v12; // r12
  int v13; // r9d
  bool v14; // al
  unsigned int v15; // esi
  _SLIST_ENTRY *v16; // rcx
  NTSTATUS v17; // eax
  KIRQL v18; // al
  __int64 v19; // rcx
  __int64 v21; // [rsp+60h] [rbp+8h] BYREF
  LARGE_INTEGER Timeout; // [rsp+68h] [rbp+10h] BYREF

  v6 = *(_QWORD *)(a1 + 168);
  v8 = *(_QWORD *)(a2 + 16);
  v11 = (volatile LONG *)(a1 + 80);
  v12 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 80));
  ExAcquireSpinLockSharedAtDpcLevel(v11);
  v13 = *(_DWORD *)(a1 + 44);
  if ( !a4 )
  {
    if ( v13 != 4 )
      goto LABEL_7;
LABEL_13:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Au,
        (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids,
        v8);
    FseQueueMessageContextInPartitionQueue(v6, a2, 1, 0);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
    ExReleaseSpinLockSharedFromDpcLevel(v11);
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 80), v12);
    v16 = (_SLIST_ENTRY *)(a2 + 112);
    if ( a6 )
      FseWskOpSendCommon(v16);
    else
      FseWskEnqueueOp(v16, (__int64)FseWskOpSend);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Bu,
        (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids,
        v8);
LABEL_26:
    Timeout.QuadPart = -30000000LL;
    v17 = KeWaitForSingleObject((PVOID)(a2 + 40), Executive, 0, 0, &Timeout);
    v15 = v17;
    if ( v17 )
    {
      if ( v17 != 258 )
        return v15;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Du,
          (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids,
          v8);
      v21 = 0LL;
      v18 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 8));
      *(_BYTE *)(a2 + 32) = 1;
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 8), v18);
      FseRemoveMessageContextFromPartitionQueue(v6, v8, 1, (__int64)&v21);
      v19 = v21;
      if ( v21 || (FseRemoveMessageContextFromPartitionQueue(v6, v8, 0, (__int64)&v21), (v19 = v21) != 0) )
        FseDereference(v19 + 64);
      PopulateResponseInMessageContext(a2, 258LL);
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Cu,
        (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids,
        v8);
    }
    FseDereference(a2 + 64);
    return v15;
  }
  v14 = v13 == 4 && *(_DWORD *)(a1 + 52) == 1;
  v11 = (volatile LONG *)(a1 + 80);
  if ( v14 )
    goto LABEL_13;
LABEL_7:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x18u,
      (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids,
      v13,
      *(_DWORD *)(a1 + 52));
    v11 = (volatile LONG *)(a1 + 80);
  }
  if ( !a5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x19u,
        (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids,
        v8);
    FseQueueMessageContextInPartitionQueue(v6, a2, 0, 0);
    ExReleaseSpinLockSharedFromDpcLevel(v11);
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 80), v12);
    goto LABEL_26;
  }
  v15 = -1073741769;
  PopulateResponseInMessageContext(a2, 3221225527LL);
  FseDereference(a2 + 64);
  ExReleaseSpinLockSharedFromDpcLevel(v11);
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 80), v12);
  return v15;
}
