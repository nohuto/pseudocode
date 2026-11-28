/*
 * XREFs of NtfsCommonDeviceControl @ 0x1400CE9D0
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x14016BA60 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdDeviceControl @ 0x1402408A0 (NtfsFsdDeviceControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x1400459B0 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 *     McTemplateK0pqd_EtwWriteTransfer @ 0x140046B2C (McTemplateK0pqd_EtwWriteTransfer.c)
 *     TxfDeleteTxfRmcb @ 0x140184B04 (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1401E83E8 (TxfFreezeRmForSnapshot.c)
 *     NtfsReleaseAllFiles @ 0x14022AE44 (NtfsReleaseAllFiles.c)
 *     TxfSeekFirstRM @ 0x14022B0B0 (TxfSeekFirstRM.c)
 *     TxfSeekNextRm @ 0x14022B2C0 (TxfSeekNextRm.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x14027768C (NtfsCheckpointForVolumeSnapshot.c)
 */

__int64 __fastcall NtfsCommonDeviceControl(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 *v4; // r14
  int v5; // ebx
  _QWORD *v6; // r15
  _OWORD **v7; // r13
  __int64 v8; // rdi
  int v10; // eax
  __int64 v11; // r14
  __int64 v12; // r14
  _OWORD *StartContext; // rdi
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r9
  NTSTATUS v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  int v22; // eax
  _OWORD *ActivityIdThread; // rax
  __int64 v24; // rdx
  unsigned int v25; // eax
  unsigned __int16 v26; // cx
  unsigned __int32 v27; // edi
  unsigned int v28; // r8d
  _OWORD *v29; // rax
  _OWORD *v30; // rax
  __int64 v31; // rdx
  PVOID v32; // rbx
  __int64 v33; // r14
  struct _FAST_MUTEX *v34; // rbx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-148h]
  char v36; // [rsp+50h] [rbp-118h]
  char v37; // [rsp+51h] [rbp-117h]
  char v38; // [rsp+52h] [rbp-116h]
  int v39; // [rsp+54h] [rbp-114h]
  PVOID v40; // [rsp+58h] [rbp-110h] BYREF
  __int64 v41; // [rsp+60h] [rbp-108h] BYREF
  int v42; // [rsp+6Ch] [rbp-FCh]
  unsigned __int32 v43; // [rsp+70h] [rbp-F8h] BYREF
  PVOID P; // [rsp+78h] [rbp-F0h]
  __int128 v45; // [rsp+80h] [rbp-E8h]
  HANDLE ThreadHandle; // [rsp+90h] [rbp-D8h] BYREF
  _QWORD *v47; // [rsp+98h] [rbp-D0h]
  unsigned __int64 v48; // [rsp+A0h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-C0h] BYREF
  _QWORD v50[4]; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v51; // [rsp+F8h] [rbp-70h] BYREF
  _QWORD v52[4]; // [rsp+100h] [rbp-68h] BYREF
  __int128 v53; // [rsp+120h] [rbp-48h]
  unsigned __int16 v55; // [rsp+188h] [rbp+20h]

  v4 = 0LL;
  v5 = 0;
  v39 = 0;
  v43 = 0;
  memset(v50, 0, sizeof(v50));
  v6 = 0LL;
  v47 = 0LL;
  v41 = 0LL;
  v48 = 0LL;
  v42 = 0;
  v40 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  P = 0LL;
  ThreadHandle = 0LL;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v7 = (_OWORD **)(a2 + 23);
  v8 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v8 + 48), &v41, v52, &v48, &v51, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xB0171u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB0172u);
    return 3221225485LL;
  }
  v10 = *(_DWORD *)(v8 + 24);
  v42 = v10;
  if ( v10 == 508004 )
  {
    if ( (*(_DWORD *)(v41 + 4) & 2) == 0 && (*(_BYTE *)(v8 + 2) & 0x10) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v24 = *(_QWORD *)(v41 + 248);
        v25 = *(unsigned __int16 *)(v24 + 6);
        if ( v25 > 0x40 || (v25 & 1) != 0 )
        {
          v26 = 0;
          v55 = 0;
        }
        else
        {
          v26 = *(_WORD *)(v24 + 6);
          v55 = v26;
        }
        *(_QWORD *)&v45 = v26;
        *((_QWORD *)&v45 + 1) = v24 + 32;
        v53 = v45;
        v52[2] = KeGetCurrentThread();
        McTemplateU0ppwwdd_EtwWriteTransfer(v55 >> 1, &devctrl_c557);
      }
      v5 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xB0239u);
      v39 = -1073741790;
      v6 = v47;
    }
    goto LABEL_47;
  }
  if ( v10 != 5488640 )
    goto LABEL_47;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 721304LL);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v41 + 6520));
  while ( 1 )
  {
    v11 = v41;
    if ( !*(_BYTE *)(v41 + 6576) )
      break;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v41 + 6520));
    KeWaitForSingleObject((PVOID)(v11 + 6584), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v11 + 6520));
  }
  *(_BYTE *)(v41 + 6576) = 1;
  v12 = v41;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v41 + 6520));
  v38 = 1;
  StartContext = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x3066744Eu);
  v52[1] = StartContext;
  P = StartContext;
  *StartContext = 0LL;
  StartContext[1] = 0LL;
  StartContext[2] = 0LL;
  *((_QWORD *)StartContext + 6) = 0LL;
  *(_QWORD *)StartContext = v12;
  KeInitializeEvent((PRKEVENT)(StartContext + 2), NotificationEvent, 0);
  ObjectAttributes.Length = 48;
  v4 = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( !a2 )
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v14);
    if ( !ActivityIdThread )
      goto LABEL_16;
    v15 = (__int64)(StartContext + 1);
    StartContext[1] = *ActivityIdThread;
LABEL_27:
    *((_QWORD *)StartContext + 1) = v15;
    goto LABEL_17;
  }
  v15 = (__int64)(StartContext + 1);
  if ( (int)IoGetActivityIdIrp(a2, StartContext + 1) >= 0 )
    goto LABEL_27;
LABEL_16:
  v15 = 0LL;
  *((_QWORD *)StartContext + 1) = 0LL;
LABEL_17:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v16, (__int64)&WORKITEM_QUEUE, v15, v17, (__int64)Timeout);
  }
  v18 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          (PKSTART_ROUTINE)TxfThawRmsWorker,
          StartContext);
  v5 = v18;
  v39 = v18;
  if ( v18 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
      McTemplateK0pqd_EtwWriteTransfer(v20, v19, *((const GUID **)StartContext + 1), v21, 12, v18);
  }
  else
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(ThreadHandle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v36 = 1;
    TxfSeekFirstRM(v41, &v40);
    while ( 1 )
    {
      v4 = (volatile signed __int32 *)v40;
      if ( !v40 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v40 + 3) + 912LL), 1u);
      _InterlockedIncrement(v4 + 16);
      _InterlockedIncrement((volatile signed __int32 *)v40 + 11);
      v37 = 1;
      v22 = TxfFreezeRmForSnapshot(a1);
      v5 = v22;
      v39 = v22;
      if ( v22 == -1072103419 )
      {
        v5 = 0;
        v39 = 0;
      }
      else
      {
        v4 = 0LL;
        if ( v22 )
          break;
      }
      TxfSeekNextRm(&v40);
    }
    if ( v5 >= 0 )
    {
      v5 = NtfsCheckpointForVolumeSnapshot(a1);
      v39 = v5;
    }
  }
  KeInitializeEvent((PRKEVENT)&v50[1], NotificationEvent, 0);
  v50[0] = a1;
  v6 = v50;
  v47 = v50;
  *(_DWORD *)(a1 + 12) |= 1u;
LABEL_47:
  if ( v5 >= 0 )
  {
    v29 = *v7;
    *(_OWORD *)((char *)v29 - 72) = **v7;
    *(_OWORD *)((char *)v29 - 56) = v29[1];
    *(_OWORD *)((char *)v29 - 40) = v29[2];
    *((_QWORD *)v29 - 3) = *((_QWORD *)v29 + 6);
    *((_BYTE *)v29 - 69) = (_BYTE)v4;
    v30 = *v7;
    *((_QWORD *)v30 - 2) = DeviceControlCompletionRoutine;
    *((_QWORD *)v30 - 1) = v6;
    *((_BYTE *)v30 - 69) = (_BYTE)v4;
    *((_BYTE *)v30 - 69) = 64;
    *((_BYTE *)v30 - 69) = -64;
    *((_BYTE *)v30 - 69) = -32;
    v39 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(v41 + 224), (_IRP *)a2, v41, v48, (PVOID)v4, (NTSTATUS *)&v43);
    v4 = 0LL;
    if ( v39 >= 0 )
    {
      *(_QWORD *)(a1 + 104) = 0LL;
      v27 = v43;
      v39 = v43;
      if ( v43 == 259 && v6 )
        KeWaitForSingleObject(v6 + 1, Executive, 0, 0, 0LL);
      goto LABEL_70;
    }
    v27 = v39;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v39 < 0xFFFFFFED
      && v39 != -1073741802
      && v39 != -1073741807
      && (unsigned int)(v39 + 2147483643) > 1
      && v39 != -1073741608 )
    {
      v28 = 721531;
      goto LABEL_55;
    }
  }
  else
  {
    v27 = v39;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v39 < 0xFFFFFFED
      && v39 != -1073741802
      && v39 != -1073741807
      && (unsigned int)(v39 + 2147483643) > 1
      && v39 != -1073741608 )
    {
      v28 = 721484;
LABEL_55:
      NtfsStatusTraceAndDebugInternal(0LL, v27, v28);
    }
  }
  NtfsExtendedCompleteRequestInternal(0LL, (unsigned __int64)a2, v27, a2 != 0LL, (int)v4);
  if ( a1 && *(_QWORD **)(a1 + 104) == a2 )
    *(_QWORD *)(a1 + 104) = v4;
LABEL_70:
  if ( (_DWORD)v4 )
  {
    v31 = *(_QWORD *)(a1 + 96);
    if ( (*(_DWORD *)(v31 + 4) & 0x2000000) == 0 )
    {
      NtfsReleaseAllFiles(a1, v31, 54LL);
      NtfsReleaseVcb(a1, v41);
    }
  }
  if ( v42 == 5488640 )
  {
    if ( v40 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v40 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v40 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(v40);
      v40 = 0LL;
      v27 = v39;
    }
    if ( v37 )
    {
      TxfSeekFirstRM(v41, &v40);
      v32 = v40;
      if ( v40 )
      {
        do
        {
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)v32 + 3) + 912LL)) )
          {
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v32 + 3) + 912LL));
            _InterlockedDecrement((volatile signed __int32 *)v32 + 11);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v40 + 16, 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(v40);
          }
          TxfSeekNextRm(&v40);
          v32 = v40;
        }
        while ( v40 );
        v27 = v39;
      }
    }
    if ( v36 )
    {
      KeSetEvent((PRKEVENT)((char *)P + 32), 0, 0);
    }
    else if ( v38 )
    {
      v33 = v41;
      v34 = (struct _FAST_MUTEX *)(v41 + 6520);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v41 + 6520));
      *(_BYTE *)(v33 + 6576) = 0;
      KeSetEvent((PRKEVENT)(v33 + 6584), 0, 0);
      ExReleaseFastMutexUnsafe(v34);
    }
    if ( P && !v36 )
      ExFreePoolWithTag(P, 0);
  }
  NtfsCleanupIrpContext(a1, 1);
  return v27;
}
