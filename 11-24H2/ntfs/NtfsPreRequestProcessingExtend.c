/*
 * XREFs of NtfsPreRequestProcessingExtend @ 0x140005560
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdWrite @ 0x140004710 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x140004EB0 (NtfsFsdRead.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E51D0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsRestartUsnJournalWorker @ 0x140122B80 (NtfsRestartUsnJournalWorker.c)
 *     NtfsFsdDispatchSwitch @ 0x14016BA60 (NtfsFsdDispatchSwitch.c)
 *     NtfsFspCloseInternal @ 0x14018A0C0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x14018A7C0 (NtfsFsdClose.c)
 *     NtfsFsdSetInformation @ 0x1401A2010 (NtfsFsdSetInformation.c)
 *     NtfsFsdCreate @ 0x1401B47F0 (NtfsFsdCreate.c)
 *     NtfsFsdCleanup @ 0x1401C16D0 (NtfsFsdCleanup.c)
 *     NtfsFsdDirectoryControl @ 0x1401DF2C0 (NtfsFsdDirectoryControl.c)
 *     TxfActOnFile @ 0x1401EA744 (TxfActOnFile.c)
 *     NtfsFsdFileSystemControl @ 0x1401FDA10 (NtfsFsdFileSystemControl.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x14021DA20 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdFlushBuffers @ 0x14023A440 (NtfsFsdFlushBuffers.c)
 *     TxfShutdownVolumeNoRaise @ 0x14023DF80 (TxfShutdownVolumeNoRaise.c)
 *     NtfsFsdDeviceControl @ 0x1402408A0 (NtfsFsdDeviceControl.c)
 *     TxfTransDoNextUndo @ 0x140263F24 (TxfTransDoNextUndo.c)
 *     NtfsFsdPnp @ 0x1402686C0 (NtfsFsdPnp.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x140280340 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsCreateUsnJournal @ 0x140283D14 (NtfsCreateUsnJournal.c)
 *     NtfsSpecialDispatch @ 0x1402865C0 (NtfsSpecialDispatch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSurpriseShutdownVolume @ 0x140011AEC (TxfSurpriseShutdownVolume.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x14001C450 (NtfsGetNextChildScb.c)
 *     TxfGetTransactionRequest @ 0x140034224 (TxfGetTransactionRequest.c)
 *     NtfsLogEvent @ 0x14005638C (NtfsLogEvent.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1400CE848 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     TxfTryAbortTransaction @ 0x140106440 (TxfTryAbortTransaction.c)
 *     NtfsPerformVerify @ 0x140125498 (NtfsPerformVerify.c)
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 *     TxfDeleteTxfRmcb @ 0x140184B04 (TxfDeleteTxfRmcb.c)
 *     TxfTransMgrSearchAddTrans @ 0x14018F628 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAF68 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1401DC3A4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1401EA66C (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsWalkDownTreeOnDisk @ 0x14025D94C (NtfsWalkDownTreeOnDisk.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x140288FEC (TxfActOnAllDirtyFilesInRm.c)
 */

__int64 __fastcall NtfsPreRequestProcessingExtend(__int64 a1, __int64 a2)
{
  int v2; // edi
  int TransactionRequest; // r14d
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v8; // eax
  unsigned __int64 v9; // rcx
  _QWORD *v10; // r15
  unsigned int *v11; // r12
  unsigned __int32 v12; // eax
  int v13; // edi
  unsigned int v14; // eax
  void *v15; // rcx
  volatile signed __int32 *p_Lock; // rdi
  __int64 v17; // r14
  char v18; // r13
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // rcx
  char v23; // r13
  _QWORD *v24; // rdi
  char v25; // r12
  _QWORD *v26; // r15
  __int64 v27; // rcx
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  void *v33; // rcx
  unsigned __int32 v34; // eax
  int v35; // eax
  struct _KEVENT *PoolWithTag; // r12
  __int64 v37; // r8
  __int64 v38; // r13
  __int64 NextChildScb; // rdi
  __int64 v40; // r9
  unsigned __int16 v41; // r8
  __int64 v42; // r12
  int v43; // eax
  __int64 v44; // r14
  _QWORD *v45; // r15
  ULONG v46; // r8d
  _IRP *v47; // r15
  unsigned __int32 v48; // eax
  _QWORD *v49; // r15
  __int64 v50; // rcx
  _QWORD *v51; // rax
  _QWORD *v52; // rax
  int v53; // eax
  int Timeout; // [rsp+20h] [rbp-D8h]
  unsigned __int8 v55; // [rsp+40h] [rbp-B8h]
  unsigned __int32 Status; // [rsp+44h] [rbp-B4h]
  _QWORD *v57; // [rsp+50h] [rbp-A8h] BYREF
  ULONG Flags; // [rsp+5Ch] [rbp-9Ch]
  __int64 v59; // [rsp+60h] [rbp-98h] BYREF
  PRKEVENT Event; // [rsp+68h] [rbp-90h]
  _QWORD *v61; // [rsp+70h] [rbp-88h]
  PVOID Object; // [rsp+78h] [rbp-80h]
  __int64 v63; // [rsp+80h] [rbp-78h]
  __int64 v64; // [rsp+88h] [rbp-70h]
  __int64 v65; // [rsp+90h] [rbp-68h]
  __int64 v66; // [rsp+98h] [rbp-60h]
  LARGE_INTEGER AllocationSize; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v68; // [rsp+A8h] [rbp-50h] BYREF
  __int64 Fcb; // [rsp+B0h] [rbp-48h]
  int v70; // [rsp+108h] [rbp+10h] BYREF
  int v71; // [rsp+110h] [rbp+18h] BYREF
  int v72; // [rsp+118h] [rbp+20h] BYREF

  v2 = a2;
  v55 = 0;
  TransactionRequest = 0;
  Status = 0;
  result = *(unsigned int *)(a1 + 16);
  if ( (result & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    *(_DWORD *)(a1 + 16) &= ~0x8000000u;
    result = *(unsigned int *)(a1 + 16);
  }
  if ( (v2 == -1073741740 || v2 == -1073741608) && (result & 0x20000) != 0 && a1 == *(_QWORD *)(a1 + 136) )
  {
    result = (__int64)IoGetTopLevelIrp();
    if ( *(_BYTE *)result )
    {
      *(_DWORD *)(a1 + 16) &= ~0x20000u;
      result = NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 96), 0LL);
    }
  }
  v6 = *(_QWORD *)(a1 + 104);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 184);
    v8 = *(_DWORD *)(a1 + 4);
    if ( (v8 & 0x200000) != 0 )
    {
      *(_DWORD *)(a1 + 4) = v8 & 0xFFDFFFFF;
      NtfsPerformVerify(a1, v6);
    }
    result = *(unsigned int *)(a1 + 12);
    if ( (result & 4) != 0 && *(_BYTE *)v7 == 6 )
    {
      AllocationSize = *(LARGE_INTEGER *)(a1 + 360);
      *(_QWORD *)(a1 + 360) = 0LL;
      *(_DWORD *)(a1 + 12) &= ~4u;
      result = NtfsWalkDownTreeOnDisk(a1, *(PVOID *)(v7 + 48), (int)NtfsInheritStorageReserveId, &AllocationSize);
      TransactionRequest = result;
      Status = result;
      if ( (int)result < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)result < 0xFFFFFFED
          && (_DWORD)result != -1073741802
          && (_DWORD)result != -1073741807
          && (unsigned int)(result + 2147483643) > 1
          && (_DWORD)result != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)result, 1642440LL);
        }
        NtfsRaiseStatusInternal(a1, Status, 0, 0, 1642440LL);
        __debugbreak();
      }
    }
  }
  v9 = *(_QWORD *)(a1 + 432);
  if ( !v9 )
    v9 = a1 + 432;
LABEL_11:
  while ( 2 )
  {
    if ( v9 != a1 + 432 )
    {
      v10 = (_QWORD *)(v9 - 56);
      v57 = (_QWORD *)(v9 - 56);
      result = *(_DWORD *)(v9 - 56 + 16) & 0xF;
      if ( (*(_BYTE *)(v9 - 56 + 16) & 0xF) != 5 )
      {
        v9 = *(_QWORD *)v9;
        continue;
      }
      while ( 1 )
      {
        if ( v55 )
        {
LABEL_139:
          result = TxfRemoveTxfFcbCleanupStruct(v9, &v57, v55);
          v9 = *(_QWORD *)(a1 + 432);
          goto LABEL_11;
        }
        v11 = (unsigned int *)(v10 + 2);
        v9 = *((unsigned int *)v10 + 4);
        if ( (v9 & 0x100) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v10[3] + 24LL) + 8LL), Executive, 0, 0, 0LL);
          *v11 &= ~0x100u;
          v9 = *v11;
        }
        if ( (v9 & 0x2000) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v10[4] + 24LL) + 424LL), Executive, 0, 0, 0LL);
          *v11 &= ~0x2000u;
          v9 = *v11;
        }
        if ( (v9 & 0x8000) != 0 )
        {
          v12 = TxfActOnAllDirtyFilesInRm(a1, v10[4], 0LL, 0LL);
          TransactionRequest = v12;
          Status = v12;
          if ( v12 )
          {
            if ( v12 == -30 )
            {
              *v11 |= 0x200u;
              TransactionRequest = 0;
              Status = 0;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 428) |= 0x200000u;
          }
          *v11 &= ~0x8000u;
          v9 = *v11;
        }
        if ( (v9 & 0x200) != 0 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v10[4] + 132LL), 4, 4) == 2 )
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(v10[4] + 24LL) + 448LL), Executive, 0, 0, 0LL);
          *(_DWORD *)(a1 + 428) |= 0x100u;
          *v11 &= ~0x200u;
          v9 = *v11;
          a2 = *(unsigned int *)(v10[4] + 488LL);
          if ( (int)a2 < 0 )
          {
            v70 = *(_DWORD *)(v10[4] + 488LL);
            NtfsLogEvent(a1, &v70, 4LL, 0LL, -1073479545, a2);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863897LL, 1642641LL);
            TransactionRequest = -1072103399;
            Status = -1072103399;
            v55 = 1;
            goto LABEL_139;
          }
          v10 = v57;
          TransactionRequest = Status;
        }
        if ( (v9 & 0x400) != 0 )
        {
          *v11 = v9 & 0xFFFFFBFF;
          v13 = *(_DWORD *)(a1 + 4);
          NtfsPurgeFileRecordCache(a1, a2, 4LL);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          LOBYTE(Timeout) = 0;
          TxfTryAbortTransaction(0LL, *(_QWORD *)(v10[3] + 208LL), v10[3], 0LL, Timeout);
          if ( (v13 & 0x200) == 0 )
            *(_DWORD *)(a1 + 4) &= ~0x200u;
          TransactionRequest = 0;
          Status = 0;
        }
        v14 = *v11;
        if ( (*v11 & 0x10000) != 0 )
        {
          v15 = (void *)v10[5];
          Object = v15;
          v61 = v15;
          Event = (PRKEVENT)v10[4];
          p_Lock = &Event->Header.Lock;
          v59 = 0LL;
          v17 = 0LL;
          v64 = 0LL;
          v18 = 0;
          *v11 = v14 & 0xFFFEFFFF;
          v10[5] = 0LL;
          v10[4] = 0LL;
          Status = TxfTransMgrSearchAddTrans(p_Lock, 0LL, v15, 50LL, 0LL, &v59);
          v20 = v59;
          if ( v59 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v59 + 24) + 80LL), 1u);
            v18 = 1;
            v17 = TxfSearchAddTxfFcbCleanupList(a1, v59, 3, 0, 1);
            v64 = v17;
            *(_DWORD *)(v17 + 16) |= 0x200u;
            v20 = v59;
          }
          if ( v20 )
          {
            if ( v18 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v20 + 24) + 80LL));
            if ( !v17 )
            {
              LOBYTE(v19) = 1;
              TxfDereferenceTransaction(&v59, v19);
            }
          }
          _InterlockedDecrement(p_Lock + 12);
          if ( _InterlockedExchangeAdd(p_Lock + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((PVOID)p_Lock);
          ObfDereferenceObject(Object);
          TransactionRequest = Status;
          if ( Status == 29 )
          {
            v10 = v57;
            goto LABEL_138;
          }
          if ( Status )
          {
            v55 = 1;
            goto LABEL_139;
          }
          v10 = v57;
        }
        v21 = *v11;
        if ( (*v11 & 0x20000) != 0 )
        {
          v68 = v10[3];
          v22 = v68;
          *((_DWORD *)v10 + 4) = v21 & 0xFFFDFFFF;
          KeWaitForSingleObject(*(PVOID *)(v22 + 392), Executive, 0, 0, 0LL);
          v10[3] = 0LL;
          TxfDereferenceTransaction(&v68, 0LL);
          TransactionRequest = 0;
          Status = 0;
        }
        if ( (v10[2] & 0x1800) != 0 )
        {
          v23 = 0;
          v61 = (_QWORD *)v10[3];
          v24 = v61;
          v71 = 0;
          ExAcquireResourceExclusiveLite((PERESOURCE)(v61[3] + 80LL), 1u);
          v25 = 1;
          TransactionRequest = TxfGetTransactionRequest(v24, 0LL, 1LL);
          Status = TransactionRequest;
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
          {
            v30 = *((_DWORD *)v10 + 4);
            if ( TransactionRequest == 29 )
              v31 = v30 | 0x100;
            else
              v31 = v30 | 0x400;
            *((_DWORD *)v10 + 4) = v31;
            --*((_WORD *)v24 + 4);
            --*((_DWORD *)v24 + 1);
          }
          else if ( TransactionRequest >= 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(v24[3] + 80LL));
            *(_QWORD *)(a1 + 392) = v24;
            NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 1LL);
            Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), 0, v10[5], 66, (__int64)&v71);
            TxfPrepareFileForTxfLogging(
              a1,
              *(_QWORD *)(a1 + 392),
              Fcb,
              0,
              0LL,
              (v10[2] & 0x1000) != 0,
              (v10[2] & 0x1000) == 0,
              0);
            *(_DWORD *)(a1 + 4) |= 0x400u;
            v26 = v10 + 7;
            v27 = *v26;
            v28 = (_QWORD *)v26[1];
            if ( *(_QWORD **)(*v26 + 8LL) != v26
              || (_QWORD *)*v28 != v26
              || (*v28 = v27,
                  *(_QWORD *)(v27 + 8) = v28,
                  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, 1LL, 1),
                  v10 = v57,
                  v29 = v57 + 7,
                  v9 = a1 + 432,
                  a2 = *(_QWORD *)(a1 + 432),
                  *(_QWORD *)(a2 + 8) != a1 + 432) )
            {
              __fastfail(3u);
            }
            *v29 = a2;
            v29[1] = v9;
            *(_QWORD *)(a2 + 8) = v29;
            *(_QWORD *)v9 = v29;
            v23 = 1;
            v25 = 0;
          }
          if ( v25 )
            ExReleaseResourceLite((PERESOURCE)(v24[3] + 80LL));
          if ( v23 )
            NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
            goto LABEL_138;
          *((_DWORD *)v10 + 4) &= 0xFFFFE7FF;
          TransactionRequest = 0;
          Status = 0;
        }
        v32 = *((_DWORD *)v10 + 4);
        if ( (v32 & 0x4000) != 0 )
        {
          *((_DWORD *)v10 + 4) = v32 & 0xFFFFBFFF;
          v33 = (void *)v10[5];
          if ( *((_BYTE *)v10 + 48) )
          {
            v34 = FsRtlCancellableWaitForSingleObject(v33, 0LL, *(PIRP *)(a1 + 104));
            TransactionRequest = v34;
            Status = v34;
            if ( v34 == -1073741536 || v34 == -1073741749 )
            {
              v55 = 1;
              TransactionRequest = v34;
              if ( NtfsStatusDebugFlags && v34 - 298 > 1 && v34 + 2147483643 > 1 )
                NtfsStatusTraceAndDebugInternal(0LL, v34, 1643043LL);
              goto LABEL_139;
            }
          }
          else
          {
            KeWaitForSingleObject(v33, Executive, 0, 0, 0LL);
          }
        }
        v35 = *((_DWORD *)v10 + 4);
        if ( (v35 & 0x80000) != 0 )
        {
          Flags = 0;
          v72 = 0;
          *((_DWORD *)v10 + 4) = v35 & 0xFFF7FFFF;
          Object = *(PVOID *)(a1 + 104);
          v61 = (_QWORD *)*((_QWORD *)Object + 23);
          PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4E46744Eu);
          Event = PoolWithTag;
          KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
          LOBYTE(v37) = 1;
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), v37);
          v38 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), 0, v10[5], 66, (__int64)&v72);
          v65 = v38;
          NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
          NextChildScb = NtfsGetNextChildScb(v38, 0LL, 1LL);
          v63 = NextChildScb;
          while ( NextChildScb )
          {
            v42 = NtfsGetNextChildScb(v38, NextChildScb, 1LL);
            v66 = v42;
            if ( !*((_BYTE *)v10 + 48)
              && ((v43 = *(_DWORD *)(NextChildScb + 256), v43 == 128) && *(_WORD *)NextChildScb == 1797
               || v43 == 160
               && *(_WORD *)(NextChildScb + 264) == 8
               && **(_QWORD **)(NextChildScb + 272) == 0x30003300490024LL
               && (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= v41)
              || (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= v41 )
            {
              if ( FsRtlCurrentOplock((POPLOCK)(NextChildScb + 88)) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(NextChildScb + 212));
                v44 = v63;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v63 + 184), 0LL);
                PoolWithTag = Event;
                KeClearEvent(Event);
                v45 = v61;
                if ( *(_BYTE *)v61 || (v61[2] & 0x100) == 0 )
                {
                  v46 = Flags;
                }
                else
                {
                  v46 = Flags | 1;
                  Flags |= 1u;
                }
                Status = FsRtlOplockBreakToNoneEx(
                           (POPLOCK)(NextChildScb + 88),
                           (PIRP)Object,
                           v46,
                           PoolWithTag,
                           TxfOplockCompletion,
                           0LL);
                if ( Status == 259 )
                {
                  *((_BYTE *)v45 + 3) &= ~1u;
                  v47 = (_IRP *)Object;
                  v48 = FsRtlCancellableWaitForSingleObject(PoolWithTag, 0LL, (PIRP)Object);
                  Status = v48;
                  if ( v48 == -1073741536 || v48 == -1073741749 )
                  {
                    v55 = 1;
                    if ( NtfsStatusDebugFlags && v48 - 298 > 1 && v48 + 2147483643 > 1 )
                      NtfsStatusTraceAndDebugInternal(0LL, v48, 1643185LL);
                    IoCancelIrp(v47);
                    v10 = v57;
                    break;
                  }
                }
                NtfsAcquireExclusiveScbEx(a1, v44, 0LL);
                _InterlockedDecrement((volatile signed __int32 *)(NextChildScb + 212));
                v42 = 0LL;
                v66 = 0LL;
                v10 = v57;
                TransactionRequest = Status;
                NextChildScb = v63;
              }
              v38 = v65;
            }
            if ( TransactionRequest )
            {
              PoolWithTag = Event;
              break;
            }
            if ( !v42 )
            {
              v42 = NtfsGetNextChildScb(v38, NextChildScb, 1LL);
              v66 = v42;
            }
            NextChildScb = v42;
            v63 = v42;
            PoolWithTag = Event;
          }
          *(_DWORD *)(a1 + 4) |= 0x400u;
          v49 = v10 + 7;
          v50 = *v49;
          v51 = (_QWORD *)v49[1];
          if ( *(_QWORD **)(*v49 + 8LL) != v49 )
            goto LABEL_132;
          if ( (_QWORD *)*v51 != v49 )
            goto LABEL_132;
          *v51 = v50;
          *(_QWORD *)(v50 + 8) = v51;
          LOBYTE(v40) = 1;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, v40, 1);
          v10 = v57;
          v52 = v57 + 7;
          v9 = a1 + 432;
          a2 = *(_QWORD *)(a1 + 432);
          if ( *(_QWORD *)(a2 + 8) != a1 + 432 )
LABEL_132:
            __fastfail(3u);
          *v52 = a2;
          v52[1] = v9;
          *(_QWORD *)(a2 + 8) = v52;
          *(_QWORD *)v9 = v52;
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          TransactionRequest = Status;
        }
        v53 = *((_DWORD *)v10 + 4);
        if ( (v53 & 0x100000) != 0 )
        {
          *((_DWORD *)v10 + 4) = v53 & 0xFFEFFFFF;
          TxfSurpriseShutdownVolume(a1, *(_QWORD *)(a1 + 96), 4LL);
          TransactionRequest = 0;
          Status = 0;
        }
LABEL_138:
        if ( (v10[2] & 0xFFFFFF00) == 0 )
          goto LABEL_139;
      }
    }
    break;
  }
  if ( TransactionRequest < 0 )
  {
    if ( NtfsStatusDebugFlags
      && Status < 0xFFFFFFED
      && Status != -1073741802
      && Status != -1073741807
      && Status + 2147483643 > 1
      && Status != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, Status, 1643291LL);
    }
    ExRaiseStatus(Status);
  }
  return result;
}
