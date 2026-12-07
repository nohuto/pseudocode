/*
 * XREFs of NtfsPreRequestProcessingExtend
 * Callers:
 *     NtfsCreateUsnJournal
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFsdCleanup
 *     NtfsFsdClose
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDirectoryControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdFileSystemControl
 *     NtfsFsdFlushBuffers
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdSetInformation
 *     NtfsFsdWrite
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsRestartUsnJournalWorker
 *     NtfsSpecialDispatch
 *     NtfsUpdateDynamicRegistrySettings
 *     TxfActOnFile
 *     TxfShutdownVolumeNoRaise
 *     TxfTransDoNextUndo
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsCreateFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextChildScb
 *     NtfsLogEvent
 *     NtfsPerformVerify
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWaitForDeallocatedClustersToDrain
 *     NtfsWalkDownTreeOnDisk
 *     TxfActOnAllDirtyFilesInRm
 *     TxfDeleteTxfRmcb
 *     TxfDereferenceTransaction
 *     TxfGetTransactionRequest
 *     TxfPrepareFileForTxfLogging
 *     TxfRemoveTxfFcbCleanupStruct
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfSurpriseShutdownVolume
 *     TxfTransMgrSearchAddTrans
 *     TxfTryAbortTransaction
 */

void __fastcall NtfsPreRequestProcessingExtend(__int64 a1, int a2)
{
  int TransactionRequest; // r14d
  int v5; // eax
  _IRP *v6; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r15
  signed int v11; // eax
  unsigned int *v12; // r12
  unsigned __int32 v13; // eax
  int v14; // edx
  __int64 v15; // rcx
  int v16; // edi
  unsigned int v17; // eax
  void *v18; // rcx
  PRKEVENT v19; // rdi
  _DWORD *v20; // r14
  char v21; // r13
  GUID *v22; // rcx
  unsigned int v23; // eax
  __int64 v24; // rcx
  char v25; // r13
  __int64 v26; // rdi
  char v27; // r12
  _QWORD *v28; // r15
  __int64 v29; // rcx
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  __int64 v32; // rdx
  int v33; // eax
  int v34; // eax
  int v35; // eax
  void *v36; // rcx
  NTSTATUS v37; // eax
  int v38; // eax
  _KEVENT *PoolWithTag; // r12
  __int64 v40; // r13
  _QWORD *NextChildScb; // rdi
  unsigned __int16 v42; // r8
  _QWORD *v43; // r12
  int v44; // eax
  __int64 v45; // r14
  _QWORD *v46; // r15
  ULONG v47; // r8d
  _IRP *v48; // r15
  NTSTATUS v49; // eax
  _QWORD *v50; // r15
  __int64 v51; // rcx
  _QWORD *v52; // rax
  _QWORD *v53; // rax
  __int64 v54; // rdx
  int v55; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-D8h]
  char v57; // [rsp+40h] [rbp-B8h]
  unsigned __int32 Status; // [rsp+44h] [rbp-B4h]
  __int64 v59; // [rsp+50h] [rbp-A8h] BYREF
  ULONG Flags; // [rsp+5Ch] [rbp-9Ch]
  GUID *v61; // [rsp+60h] [rbp-98h] BYREF
  PRKEVENT Event; // [rsp+68h] [rbp-90h]
  _QWORD *v63; // [rsp+70h] [rbp-88h]
  PVOID Object; // [rsp+78h] [rbp-80h]
  _QWORD *v65; // [rsp+80h] [rbp-78h]
  _DWORD *v66; // [rsp+88h] [rbp-70h]
  __int64 v67; // [rsp+90h] [rbp-68h]
  _QWORD *v68; // [rsp+98h] [rbp-60h]
  LARGE_INTEGER AllocationSize; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v71; // [rsp+B0h] [rbp-48h]
  __int64 v72; // [rsp+108h] [rbp+10h] BYREF
  int v73; // [rsp+110h] [rbp+18h] BYREF
  int v74; // [rsp+118h] [rbp+20h] BYREF

  v57 = 0;
  TransactionRequest = 0;
  Status = 0;
  v5 = *(_DWORD *)(a1 + 16);
  if ( (v5 & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    *(_DWORD *)(a1 + 16) &= ~0x8000000u;
    v5 = *(_DWORD *)(a1 + 16);
  }
  if ( (a2 == -1073741740 || a2 == -1073741608)
    && (v5 & 0x20000) != 0
    && a1 == *(_QWORD *)(a1 + 136)
    && LOBYTE(IoGetTopLevelIrp()->Type) )
  {
    *(_DWORD *)(a1 + 16) &= ~0x20000u;
    NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 96), 0);
  }
  v6 = *(_IRP **)(a1 + 104);
  if ( v6 )
  {
    CurrentStackLocation = v6->Tail.Overlay.CurrentStackLocation;
    v8 = *(_DWORD *)(a1 + 4);
    if ( (v8 & 0x200000) != 0 )
    {
      *(_DWORD *)(a1 + 4) = v8 & 0xFFDFFFFF;
      NtfsPerformVerify(a1, v6);
    }
    if ( (*(_DWORD *)(a1 + 12) & 4) != 0 && CurrentStackLocation->MajorFunction == 6 )
    {
      AllocationSize = *(LARGE_INTEGER *)(a1 + 360);
      *(_QWORD *)(a1 + 360) = 0LL;
      *(_DWORD *)(a1 + 12) &= ~4u;
      v11 = NtfsWalkDownTreeOnDisk(
              a1,
              CurrentStackLocation->FileObject,
              (__int64)v6,
              20LL,
              (int)NtfsInheritStorageReserveId,
              &AllocationSize);
      TransactionRequest = v11;
      Status = v11;
      if ( v11 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v11 < 0xFFFFFFED
          && v11 != -1073741802
          && v11 != -1073741807
          && (unsigned int)(v11 + 2147483643) > 1
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v11, 0x190FC8u);
        }
        NtfsRaiseStatusInternal(a1, Status, 0LL, 0LL, 1642440LL);
      }
    }
  }
  v9 = *(_QWORD *)(a1 + 432);
  if ( !v9 )
  {
    v9 = a1 + 432;
  }
  while ( v9 != a1 + 432 )
  {
    v10 = v9 - 56;
    v59 = v9 - 56;
    if ( (*(_BYTE *)(v9 - 56 + 16) & 0xF) != 5 )
    {
      v9 = *(_QWORD *)v9;
      continue;
    }
    while ( 1 )
    {
      if ( v57 )
      {
        goto LABEL_139;
      }
      v12 = (unsigned int *)(v10 + 16);
      v9 = *(unsigned int *)(v10 + 16);
      if ( (v9 & 0x100) != 0 )
      {
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 24LL) + 8LL), Executive, 0, 0, 0LL);
        *v12 &= ~0x100u;
        v9 = *v12;
      }
      if ( (v9 & 0x2000) != 0 )
      {
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(*(_QWORD *)(v10 + 32) + 24LL) + 424LL), Executive, 0, 0, 0LL);
        *v12 &= ~0x2000u;
        v9 = *v12;
      }
      if ( (v9 & 0x8000) != 0 )
      {
        v13 = TxfActOnAllDirtyFilesInRm(a1, *(_QWORD *)(v10 + 32), 2, (CLFS_LSN *)(v10 + 40), 0LL, 0LL);
        TransactionRequest = v13;
        Status = v13;
        if ( v13 )
        {
          if ( v13 == -30 )
          {
            *v12 |= 0x200u;
            TransactionRequest = 0;
            Status = 0;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 428) |= 0x200000u;
        }
        *v12 &= ~0x8000u;
        v9 = *v12;
      }
      if ( (v9 & 0x200) != 0 )
      {
        break;
      }
LABEL_49:
      if ( (v9 & 0x400) != 0 )
      {
        *v12 = v9 & 0xFFFFFBFF;
        v16 = *(_DWORD *)(a1 + 4);
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        TxfTryAbortTransaction(0LL, *(_QWORD *)(*(_QWORD *)(v10 + 24) + 208LL), *(_QWORD *)(v10 + 24), 0, 0);
        if ( (v16 & 0x200) == 0 )
        {
          *(_DWORD *)(a1 + 4) &= ~0x200u;
        }
        TransactionRequest = 0;
        Status = 0;
      }
      v17 = *v12;
      if ( (*v12 & 0x10000) != 0 )
      {
        v18 = *(void **)(v10 + 40);
        Object = v18;
        v63 = v18;
        Event = *(PRKEVENT *)(v10 + 32);
        v19 = Event;
        v61 = 0LL;
        v20 = 0LL;
        v66 = 0LL;
        v21 = 0;
        *v12 = v17 & 0xFFFEFFFF;
        *(_QWORD *)(v10 + 40) = 0LL;
        *(_QWORD *)(v10 + 32) = 0LL;
        Status = TxfTransMgrSearchAddTrans((__int64)v19, 0LL, v18, 0x32u, 0LL, &v61);
        v22 = v61;
        if ( v61 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v61[1].Data4 + 80LL), 1u);
          v21 = 1;
          v20 = TxfSearchAddTxfFcbCleanupList(a1, (__int64)v61, 3, 0, 1);
          v66 = v20;
          v20[4] |= 0x200u;
          v22 = v61;
        }
        if ( v22 )
        {
          if ( v21 )
          {
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v22[1].Data4 + 80LL));
          }
          if ( !v20 )
          {
            TxfDereferenceTransaction((__int64 *)&v61, 1);
          }
        }
        _InterlockedDecrement(&v19[2].Header.Lock);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v19[2].Header.WaitListHead.Blink, 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb((char *)v19);
        }
        ObfDereferenceObject(Object);
        TransactionRequest = Status;
        if ( Status == 29 )
        {
          v10 = v59;
          goto LABEL_138;
        }
        if ( Status )
        {
          v57 = 1;
          TxfRemoveTxfFcbCleanupStruct(v9, &v59, 1);
          goto LABEL_140;
        }
        v10 = v59;
      }
      v23 = *v12;
      if ( (*v12 & 0x20000) != 0 )
      {
        v70 = *(_QWORD *)(v10 + 24);
        v24 = v70;
        *(_DWORD *)(v10 + 16) = v23 & 0xFFFDFFFF;
        KeWaitForSingleObject(*(PVOID *)(v24 + 392), Executive, 0, 0, 0LL);
        *(_QWORD *)(v10 + 24) = 0LL;
        TxfDereferenceTransaction(&v70, 0);
        TransactionRequest = 0;
        Status = 0;
      }
      if ( (*(_DWORD *)(v10 + 16) & 0x1800) != 0 )
      {
        v25 = 0;
        v63 = *(_QWORD **)(v10 + 24);
        v26 = (__int64)v63;
        v73 = 0;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v63[3] + 80LL), 1u);
        v27 = 1;
        TransactionRequest = TxfGetTransactionRequest(v26, 0, 1);
        Status = TransactionRequest;
        if ( (unsigned int)(TransactionRequest - 29) <= 1 )
        {
          v33 = *(_DWORD *)(v10 + 16);
          if ( TransactionRequest == 29 )
          {
            v34 = v33 | 0x100;
          }
          else
          {
            v34 = v33 | 0x400;
          }
          *(_DWORD *)(v10 + 16) = v34;
          --*(_WORD *)(v26 + 8);
          --*(_DWORD *)(v26 + 4);
        }
        else if ( TransactionRequest >= 0 )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v26 + 24) + 80LL));
          *(_QWORD *)(a1 + 392) = v26;
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 1);
          LODWORD(Timeout) = 66;
          v71 = NtfsCreateFcb((_LIST_ENTRY *)a1, *(_QWORD *)(a1 + 96), 0LL, *(_QWORD *)(v10 + 40), Timeout, &v73);
          TxfPrepareFileForTxfLogging(
            a1,
            *(PERESOURCE *)(a1 + 392),
            v71,
            0LL,
            0LL,
            (*(_DWORD *)(v10 + 16) & 0x1000) != 0,
            (*(_DWORD *)(v10 + 16) & 0x1000) == 0,
            0);
          *(_DWORD *)(a1 + 4) |= 0x400u;
          v28 = (_QWORD *)(v10 + 56);
          v29 = *v28;
          v30 = (_QWORD *)v28[1];
          if ( *(_QWORD **)(*v28 + 8LL) != v28
            || (_QWORD *)*v30 != v28
            || (*v30 = v29,
                *(_QWORD *)(v29 + 8) = v30,
                NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1, 1),
                v10 = v59,
                v31 = (_QWORD *)(v59 + 56),
                v9 = a1 + 432,
                v32 = *(_QWORD *)(a1 + 432),
                *(_QWORD *)(v32 + 8) != a1 + 432) )
          {
            __fastfail(3u);
          }
          *v31 = v32;
          v31[1] = v9;
          *(_QWORD *)(v32 + 8) = v31;
          *(_QWORD *)v9 = v31;
          v25 = 1;
          v27 = 0;
        }
        if ( v27 )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v26 + 24) + 80LL));
        }
        if ( v25 )
        {
          NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
        }
        if ( (unsigned int)(TransactionRequest - 29) <= 1 )
        {
          goto LABEL_138;
        }
        *(_DWORD *)(v10 + 16) &= 0xFFFFE7FF;
        TransactionRequest = 0;
        Status = 0;
      }
      v35 = *(_DWORD *)(v10 + 16);
      if ( (v35 & 0x4000) != 0 )
      {
        *(_DWORD *)(v10 + 16) = v35 & 0xFFFFBFFF;
        v36 = *(void **)(v10 + 40);
        if ( *(_BYTE *)(v10 + 48) )
        {
          v37 = FsRtlCancellableWaitForSingleObject(v36, 0LL, *(PIRP *)(a1 + 104));
          TransactionRequest = v37;
          Status = v37;
          if ( v37 == STATUS_CANCELLED || v37 == STATUS_THREAD_IS_TERMINATING )
          {
            v57 = 1;
            TransactionRequest = v37;
            if ( NtfsStatusDebugFlags && (unsigned int)(v37 - 298) > 1 && (unsigned int)(v37 + 2147483643) > 1 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v37, 0x191223u);
            }
LABEL_139:
            TxfRemoveTxfFcbCleanupStruct(v9, &v59, v57);
            goto LABEL_140;
          }
        }
        else
        {
          KeWaitForSingleObject(v36, Executive, 0, 0, 0LL);
        }
      }
      v38 = *(_DWORD *)(v10 + 16);
      if ( (v38 & 0x80000) != 0 )
      {
        Flags = 0;
        v74 = 0;
        *(_DWORD *)(v10 + 16) = v38 & 0xFFF7FFFF;
        Object = *(PVOID *)(a1 + 104);
        v63 = (_QWORD *)*((_QWORD *)Object + 23);
        PoolWithTag = (_KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 'NFtN');
        Event = PoolWithTag;
        KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
        NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 1);
        LODWORD(Timeout) = 66;
        v40 = NtfsCreateFcb((_LIST_ENTRY *)a1, *(_QWORD *)(a1 + 96), 0LL, *(_QWORD *)(v10 + 40), Timeout, &v74);
        v67 = v40;
        NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
        NextChildScb = NtfsGetNextChildScb(v40, 0LL, 1);
        v65 = NextChildScb;
        while ( NextChildScb )
        {
          v43 = NtfsGetNextChildScb(v40, (__int64)NextChildScb, 1);
          v68 = v43;
          if ( !*(_BYTE *)(v10 + 48)
            && ((v44 = *((_DWORD *)NextChildScb + 64), v44 == 128) && *(_WORD *)NextChildScb == 1797
             || v44 == 160
             && *((_WORD *)NextChildScb + 132) == 8
             && *(_QWORD *)NextChildScb[34] == 0x30003300490024LL
             && (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= v42)
            || (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= v42 )
          {
            if ( FsRtlCurrentOplock((POPLOCK)NextChildScb + 11) )
            {
              _InterlockedIncrement((volatile signed __int32 *)NextChildScb + 53);
              v45 = (__int64)v65;
              NtfsReleaseFcbEx(a1, v65[23], 0);
              PoolWithTag = Event;
              KeClearEvent(Event);
              v46 = v63;
              if ( *(_BYTE *)v63 || (v63[2] & 0x100) == 0 )
              {
                v47 = Flags;
              }
              else
              {
                v47 = Flags | 1;
                Flags |= 1u;
              }
              Status = FsRtlOplockBreakToNoneEx(
                         (POPLOCK)NextChildScb + 11,
                         (PIRP)Object,
                         v47,
                         PoolWithTag,
                         TxfOplockCompletion,
                         0LL);
              if ( Status == 259 )
              {
                *((_BYTE *)v46 + 3) &= ~1u;
                v48 = (_IRP *)Object;
                v49 = FsRtlCancellableWaitForSingleObject(PoolWithTag, 0LL, (PIRP)Object);
                Status = v49;
                if ( v49 == STATUS_CANCELLED || v49 == STATUS_THREAD_IS_TERMINATING )
                {
                  v57 = 1;
                  if ( NtfsStatusDebugFlags && (unsigned int)(v49 - 298) > 1 && (unsigned int)(v49 + 2147483643) > 1 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v49, 0x1912B1u);
                  }
                  IoCancelIrp(v48);
                  v10 = v59;
                  break;
                }
              }
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, v45, 0);
              _InterlockedDecrement((volatile signed __int32 *)NextChildScb + 53);
              v43 = 0LL;
              v68 = 0LL;
              v10 = v59;
              TransactionRequest = Status;
              NextChildScb = v65;
            }
            v40 = v67;
          }
          if ( TransactionRequest )
          {
            PoolWithTag = Event;
            break;
          }
          if ( !v43 )
          {
            v43 = NtfsGetNextChildScb(v40, (__int64)NextChildScb, 1);
            v68 = v43;
          }
          NextChildScb = v43;
          v65 = v43;
          PoolWithTag = Event;
        }
        *(_DWORD *)(a1 + 4) |= 0x400u;
        v50 = (_QWORD *)(v10 + 56);
        v51 = *v50;
        v52 = (_QWORD *)v50[1];
        if ( *(_QWORD **)(*v50 + 8LL) != v50
          || (_QWORD *)*v52 != v50
          || (*v52 = v51,
              *(_QWORD *)(v51 + 8) = v52,
              NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1, 1),
              v10 = v59,
              v53 = (_QWORD *)(v59 + 56),
              v9 = a1 + 432,
              v54 = *(_QWORD *)(a1 + 432),
              *(_QWORD *)(v54 + 8) != a1 + 432) )
        {
          __fastfail(3u);
        }
        *v53 = v54;
        v53[1] = v9;
        *(_QWORD *)(v54 + 8) = v53;
        *(_QWORD *)v9 = v53;
        if ( PoolWithTag )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        TransactionRequest = Status;
      }
      v55 = *(_DWORD *)(v10 + 16);
      if ( (v55 & 0x100000) != 0 )
      {
        *(_DWORD *)(v10 + 16) = v55 & 0xFFEFFFFF;
        TxfSurpriseShutdownVolume(a1, *(_QWORD *)(a1 + 96));
        TransactionRequest = 0;
        Status = 0;
      }
LABEL_138:
      if ( (*(_DWORD *)(v10 + 16) & 0xFFFFFF00) == 0 )
      {
        goto LABEL_139;
      }
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v10 + 32) + 132LL), 4, 4) == 2 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(*(_QWORD *)(v10 + 32) + 24LL) + 448LL), Executive, 0, 0, 0LL);
    }
    *(_DWORD *)(a1 + 428) |= 0x100u;
    *v12 &= ~0x200u;
    v9 = *v12;
    v14 = *(_DWORD *)(*(_QWORD *)(v10 + 32) + 488LL);
    if ( v14 >= 0 )
    {
      v10 = v59;
      TransactionRequest = Status;
      goto LABEL_49;
    }
    LODWORD(v72) = *(_DWORD *)(*(_QWORD *)(v10 + 32) + 488LL);
    NtfsLogEvent(a1, &v72, 4u, 0, -1073479545, v14);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190019, 0x191091u);
    }
    TransactionRequest = -1072103399;
    Status = -1072103399;
    v57 = 1;
    TxfRemoveTxfFcbCleanupStruct(v15, &v59, 1);
LABEL_140:
    v9 = *(_QWORD *)(a1 + 432);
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
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x19131Bu);
    }
    ExRaiseStatus(Status);
  }
}
