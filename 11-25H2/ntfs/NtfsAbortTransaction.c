/*
 * XREFs of NtfsAbortTransaction @ 0x14025E4D0
 * Callers:
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsFlushVolume @ 0x14014FF48 (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401518E0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTeardownFromLcb @ 0x14015A590 (NtfsTeardownFromLcb.c)
 *     UndoPass @ 0x1401C909C (UndoPass.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x140228CAC (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfProcessCancelList @ 0x14000EED0 (TxfProcessCancelList.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x14001E7E0 (NtfsFreeRestartTableIndex.c)
 *     TxfProcessTxfFcbCleanupList @ 0x14002B654 (TxfProcessTxfFcbCleanupList.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FBA8 (NtfsAttachCorruptionSimple.c)
 *     LfsReadLogRecord @ 0x1401F63FC (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1401F65F0 (LfsReadNextLogRecord.c)
 *     NtfsProcessRollbackListPriv @ 0x140205410 (NtfsProcessRollbackListPriv.c)
 *     OpenAttributeForRestart @ 0x14020B3B8 (OpenAttributeForRestart.c)
 *     NtfsProcessNewLengthQueue @ 0x140217680 (NtfsProcessNewLengthQueue.c)
 *     NtfsCheckLogRecord @ 0x14025A814 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x14026C6A4 (LfsTerminateLogQuery.c)
 *     TxfRestoreIsoSnapshots @ 0x1402A6F9C (TxfRestoreIsoSnapshots.c)
 *     DoAction @ 0x1402ADEF0 (DoAction.c)
 */

void __fastcall NtfsAbortTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  int v7; // r15d
  _QWORD **v8; // rdx
  __int64 v9; // rdx
  void *v10; // rcx
  unsigned __int16 *v11; // rdx
  unsigned int v12; // ecx
  __int64 v13; // rsi
  unsigned __int16 *v14; // rax
  unsigned __int16 v15; // r14
  unsigned __int16 *v16; // rdx
  __int64 v17; // rax
  char *v18; // rcx
  int v19; // r12d
  void *Src; // r15
  __int64 v21; // rsi
  char v22; // r14
  int v23; // ecx
  LARGE_INTEGER v24; // rax
  __int64 v25; // r8
  size_t Size; // [rsp+28h] [rbp-120h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+80h] [rbp-C8h] BYREF
  int v29; // [rsp+88h] [rbp-C0h]
  __int64 v30; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v32[21]; // [rsp+A0h] [rbp-A8h] BYREF
  unsigned int v33; // [rsp+160h] [rbp+18h]
  char v34; // [rsp+168h] [rbp+20h]

  memset(v32, 0, 0x58uLL);
  v7 = *(_DWORD *)(a1 + 24);
  if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v6, &restrsup_c467, a1, v7);
  }
  if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v6, &restrsup_c474, a1, *(_DWORD *)(a1 + 24));
  }
  v8 = (_QWORD **)(a1 + 272);
  if ( *v8 != v8 )
    NtfsProcessRollbackListPriv(a1, v8, 4u, 0LL);
  *(_DWORD *)(a1 + 16) &= ~4u;
  TxfProcessTxfFcbCleanupList(a1, 1, 0LL, 0);
  LOBYTE(v9) = 1;
  TxfProcessCancelList(a1, v9);
  v10 = *(void **)(a1 + 416);
  if ( v10 )
  {
    TxfRestoreIsoSnapshots(v10);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  if ( a3 )
  {
    v11 = *(unsigned __int16 **)(a2 + 1272);
    v12 = a3 - (_DWORD)v11;
    if ( (v11[3] & 1) != 0 )
      v12 = (v12 - 24) / *v11 + 1;
    *(_DWORD *)(a1 + 24) = v12;
    v13 = *(_QWORD *)(a3 + 24);
    *(_DWORD *)(a1 + 4) |= 0x20u;
    v14 = *(unsigned __int16 **)(a2 + 1272);
    v33 = *v14;
    v15 = v14[3];
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 24) )
      return;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
    v16 = *(unsigned __int16 **)(a2 + 1272);
    v33 = *v16;
    v15 = v16[3];
    v17 = *(unsigned int *)(a1 + 24);
    if ( (v15 & 1) != 0 )
      v18 = (char *)v16 + (unsigned int)*v16 * ((_DWORD)v17 - 1) + 24;
    else
      v18 = (char *)v16 + v17;
    v13 = *((_QWORD *)v18 + 3);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
  }
  v34 = v15;
  v31 = v13;
  v19 = 0;
  if ( *(_DWORD *)(a1 + 24) != v7 )
    v19 = v7;
  Src = 0LL;
  if ( v13 )
  {
    Bcb = 0LL;
    *(_DWORD *)(a1 + 4) |= 0x800000u;
    LfsReadLogRecord(*(_QWORD *)(a2 + 232), v13, 1, v32, (_DWORD *)(a1 + 448));
    do
    {
      v30 = 0LL;
      v21 = v32[9];
      v32[12] = v32[9];
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v32,
              (unsigned __int16 *)v32[9],
              v32[8],
              HIDWORD(v32[7]),
              v33,
              v15,
              (_DWORD *)(a1 + 448)) )
      {
        NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1966713, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE7001E0279LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0279u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966713LL);
      }
      if ( *(_WORD *)(v21 + 2) )
      {
        v28 = 0LL;
        v22 = 0;
        OpenAttributeForRestart(a1, a2, v21, (__int64 **)&v28);
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v28 + 184) + 104LL) + 64LL)) )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx(a1, v28, 0);
          v22 = 1;
        }
        v23 = *(unsigned __int16 *)(v21 + 10);
        v29 = v23;
        if ( !BYTE2(v32[10]) )
          Src = (void *)(v21 + *(unsigned __int16 *)(v21 + 8));
        LODWORD(Size) = v23;
        DoAction(a1, Src, Size, v32[8], 0LL, v28, (PULONG)&Bcb, (__int64)&v30);
        v24 = NtfsWriteLog(
                a1,
                v28,
                Bcb,
                *(unsigned __int16 *)(v21 + 2),
                (__int64 *)Src,
                v29,
                1,
                &v32[5],
                *(unsigned __int16 *)(v21 + 6),
                ((unsigned __int64)*(unsigned __int16 *)(v21 + 20) << 9)
              + (*(_QWORD *)(v21 + 24) << *(_DWORD *)(a2 + 488)),
                *(_WORD *)(v21 + 16),
                *(_WORD *)(v21 + 18),
                *(unsigned __int16 *)(v21 + 14) << *(_DWORD *)(a2 + 488));
        Src = 0LL;
        if ( v30 )
          *(LARGE_INTEGER *)v30 = v24;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v22 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v28 + 184), 0);
        LOBYTE(v15) = v34;
      }
    }
    while ( LfsReadNextLogRecord(*(_QWORD *)(a2 + 232), (__int64)v32, &v31, a1 + 448) );
    if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
      NtfsProcessNewLengthQueue(a1, 1, v25);
    NtfsCommitCurrentTransaction(a1);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v32);
    *(_DWORD *)(a1 + 4) &= ~0x800000u;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    NtfsFreeRestartTableIndex(a1, a2 + 1064, *(_DWORD *)(a1 + 24));
    if ( !*(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
      KeSetEvent((PRKEVENT)(a2 + 1400), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  }
  *(_DWORD *)(a1 + 24) = v19;
}
