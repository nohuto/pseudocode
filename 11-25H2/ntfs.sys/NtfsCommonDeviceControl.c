/*
 * XREFs of NtfsCommonDeviceControl
 * Callers:
 *     NtfsFsdDeviceControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateU0ppwwdd_EtwWriteTransfer
 *     NtfsCallStorageDriver
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCleanupIrpContext
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllFiles
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDeleteTxfRmcb
 *     TxfFreezeRmForSnapshot
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 */

__int64 __fastcall NtfsCommonDeviceControl(__int64 a1, _IRP *a2)
{
  volatile signed __int32 *v4; // r14
  int v5; // ebx
  _QWORD *v6; // r15
  $F82DC81B3171F0EF43F9CA834AE6C12A *p_CurrentStackLocation; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  ULONG LowPart; // eax
  __int64 v11; // r14
  __int64 v12; // r14
  _OWORD *StartContext; // rdi
  const GUID *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r9
  NTSTATUS v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r9
  int v21; // eax
  LPCGUID ActivityIdThread; // rax
  __int64 v23; // rdx
  unsigned int v24; // eax
  unsigned __int16 v25; // cx
  unsigned __int32 v26; // edi
  unsigned int v27; // r8d
  _IO_STACK_LOCATION *v28; // rax
  _IO_STACK_LOCATION *v29; // rax
  __int64 v30; // rdx
  PVOID v31; // rbx
  __int64 v32; // r14
  _FAST_MUTEX *v33; // rbx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-148h]
  char v35; // [rsp+50h] [rbp-118h]
  char v36; // [rsp+51h] [rbp-117h]
  char v37; // [rsp+52h] [rbp-116h]
  int v38; // [rsp+54h] [rbp-114h]
  PVOID v39; // [rsp+58h] [rbp-110h] BYREF
  __int64 v40; // [rsp+60h] [rbp-108h] BYREF
  ULONG v41; // [rsp+6Ch] [rbp-FCh]
  unsigned __int32 v42; // [rsp+70h] [rbp-F8h] BYREF
  PVOID P; // [rsp+78h] [rbp-F0h]
  __int128 v44; // [rsp+80h] [rbp-E8h]
  HANDLE ThreadHandle; // [rsp+90h] [rbp-D8h] BYREF
  _QWORD *v46; // [rsp+98h] [rbp-D0h]
  unsigned __int64 v47; // [rsp+A0h] [rbp-C8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-C0h] BYREF
  _QWORD v49[4]; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v50; // [rsp+F8h] [rbp-70h] BYREF
  _QWORD v51[4]; // [rsp+100h] [rbp-68h] BYREF
  __int128 v52; // [rsp+120h] [rbp-48h]
  int v54; // [rsp+180h] [rbp+18h] BYREF
  int v55; // [rsp+188h] [rbp+20h]

  v4 = 0LL;
  v5 = 0;
  v38 = 0;
  v42 = 0;
  memset(v49, 0, sizeof(v49));
  v6 = 0LL;
  v46 = 0LL;
  v54 = 0;
  v40 = 0LL;
  v47 = 0LL;
  v41 = 0;
  v39 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  P = 0LL;
  ThreadHandle = 0LL;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  p_CurrentStackLocation = ($F82DC81B3171F0EF43F9CA834AE6C12A *)&a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)CurrentStackLocation->FileObject, &v40, v51, &v47, &v50, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xB0171u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB0172u);
    }
    return 3221225485LL;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v41 = LowPart;
  if ( LowPart == 508004 )
  {
    if ( (*(_DWORD *)(v40 + 4) & 2) == 0 && (CurrentStackLocation->Flags & 0x10) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v23 = *(_QWORD *)(v40 + 248);
        v24 = *(unsigned __int16 *)(v23 + 6);
        if ( v24 > 0x40 || (v24 & 1) != 0 )
        {
          v25 = 0;
          v55 = 0;
        }
        else
        {
          v25 = *(_WORD *)(v23 + 6);
          v55 = v25;
        }
        *(_QWORD *)&v44 = v25;
        *((_QWORD *)&v44 + 1) = v23 + 32;
        v52 = v44;
        v51[2] = KeGetCurrentThread();
        McTemplateU0ppwwdd_EtwWriteTransfer((unsigned __int16)v55 >> 1, &devctrl_c557);
      }
      v5 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xB0239u);
      }
      v38 = -1073741790;
      v6 = v46;
    }
    goto LABEL_47;
  }
  if ( LowPart != 5488640 )
  {
    goto LABEL_47;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 721304LL);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v40 + 6520));
  while ( 1 )
  {
    v11 = v40;
    if ( !*(_BYTE *)(v40 + 6576) )
    {
      break;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v40 + 6520));
    KeWaitForSingleObject((PVOID)(v11 + 6584), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v11 + 6520));
  }
  *(_BYTE *)(v40 + 6576) = 1;
  v12 = v40;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v40 + 6520));
  v37 = 1;
  StartContext = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, '0ftN');
  v51[1] = StartContext;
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
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( !a2 )
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( !ActivityIdThread )
    {
      goto LABEL_16;
    }
    v14 = (const GUID *)(StartContext + 1);
    StartContext[1] = *ActivityIdThread;
LABEL_27:
    *((_QWORD *)StartContext + 1) = v14;
    goto LABEL_17;
  }
  v14 = (const GUID *)(StartContext + 1);
  if ( IoGetActivityIdIrp(a2, (LPGUID)StartContext + 1) >= 0 )
  {
    goto LABEL_27;
  }
LABEL_16:
  v14 = 0LL;
  *((_QWORD *)StartContext + 1) = 0LL;
LABEL_17:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v15, &WORKITEM_QUEUE, v14, v16, (__int64)Timeout);
  }
  v17 = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, &ObjectAttributes, 0LL, 0LL, TxfThawRmsWorker, StartContext);
  v5 = v17;
  v38 = v17;
  if ( v17 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
    {
      McTemplateK0pqd_EtwWriteTransfer(v19, v18, *((const GUID **)StartContext + 1), v20, 12, v17);
    }
  }
  else
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(ThreadHandle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v35 = 1;
    TxfSeekFirstRM(v40, (volatile signed __int32 **)&v39);
    while ( 1 )
    {
      v4 = (volatile signed __int32 *)v39;
      if ( !v39 )
      {
        break;
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v39 + 3) + 912LL), 1u);
      _InterlockedIncrement(v4 + 16);
      _InterlockedIncrement((volatile signed __int32 *)v39 + 11);
      v36 = 1;
      v21 = TxfFreezeRmForSnapshot(a1, (__int64)v39, 0);
      v5 = v21;
      v38 = v21;
      if ( v21 == -1072103419 )
      {
        v5 = 0;
        v38 = 0;
      }
      else
      {
        v4 = 0LL;
        if ( v21 )
        {
          break;
        }
      }
      TxfSeekNextRm((volatile signed __int32 **)&v39);
    }
    if ( v5 >= 0 )
    {
      v5 = NtfsCheckpointForVolumeSnapshot(a1, &v54);
      v38 = v5;
    }
  }
  KeInitializeEvent((PRKEVENT)&v49[1], NotificationEvent, 0);
  v49[0] = a1;
  v6 = v49;
  v46 = v49;
  *(_DWORD *)(a1 + 12) |= 1u;
LABEL_47:
  if ( v5 >= 0 )
  {
    v28 = p_CurrentStackLocation->CurrentStackLocation;
    *(_OWORD *)&v28[-1].MajorFunction = *(_OWORD *)&p_CurrentStackLocation->CurrentStackLocation->MajorFunction;
    *(_OWORD *)&v28[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v28->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v28[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v28->Parameters.SetQuota + 6);
    v28[-1].FileObject = v28->FileObject;
    v28[-1].Control = (unsigned __int8)v4;
    v29 = p_CurrentStackLocation->CurrentStackLocation;
    v29[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)DeviceControlCompletionRoutine;
    v29[-1].Context = v6;
    v29[-1].Control = (unsigned __int8)v4;
    v29[-1].Control = 64;
    v29[-1].Control = -64;
    v29[-1].Control = -32;
    v38 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(v40 + 224), a2, v40, v47, (PVOID)v4, (NTSTATUS *)&v42);
    v4 = 0LL;
    if ( v38 >= 0 )
    {
      *(_QWORD *)(a1 + 104) = 0LL;
      v26 = v42;
      v38 = v42;
      if ( v42 == 259 && v6 )
      {
        KeWaitForSingleObject(v6 + 1, Executive, 0, 0, 0LL);
      }
      goto LABEL_70;
    }
    v26 = v38;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v38 < 0xFFFFFFED
      && v38 != -1073741802
      && v38 != -1073741807
      && (unsigned int)(v38 + 2147483643) > 1
      && v38 != -1073741608 )
    {
      v27 = 721531;
      goto LABEL_55;
    }
  }
  else
  {
    v26 = v38;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v38 < 0xFFFFFFED
      && v38 != -1073741802
      && v38 != -1073741807
      && (unsigned int)(v38 + 2147483643) > 1
      && v38 != -1073741608 )
    {
      v27 = 721484;
LABEL_55:
      NtfsStatusTraceAndDebugInternal(0LL, v26, v27);
    }
  }
  NtfsExtendedCompleteRequestInternal(0LL, a2, v26, a2 != 0LL, (int)v4);
  if ( a1 && *(_IRP **)(a1 + 104) == a2 )
  {
    *(_QWORD *)(a1 + 104) = v4;
  }
LABEL_70:
  if ( v54 != (_DWORD)v4 )
  {
    v30 = *(_QWORD *)(a1 + 96);
    if ( (*(_DWORD *)(v30 + 4) & 0x2000000) == 0 )
    {
      NtfsReleaseAllFiles(a1, v30, 54);
      NtfsReleaseVcb(a1, v40);
    }
  }
  if ( v41 == 5488640 )
  {
    if ( v39 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v39 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v39 + 16, 0xFFFFFFFF) == 1 )
      {
        TxfDeleteTxfRmcb((char *)v39);
      }
      v39 = 0LL;
      v26 = v38;
    }
    if ( v36 )
    {
      TxfSeekFirstRM(v40, (volatile signed __int32 **)&v39);
      v31 = v39;
      if ( v39 )
      {
        do
        {
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)v31 + 3) + 912LL)) )
          {
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v31 + 3) + 912LL));
            _InterlockedDecrement((volatile signed __int32 *)v31 + 11);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v39 + 16, 0xFFFFFFFF) == 1 )
            {
              TxfDeleteTxfRmcb((char *)v39);
            }
          }
          TxfSeekNextRm((volatile signed __int32 **)&v39);
          v31 = v39;
        }
        while ( v39 );
        v26 = v38;
      }
    }
    if ( v35 )
    {
      KeSetEvent((PRKEVENT)((char *)P + 32), 0, 0);
    }
    else if ( v37 )
    {
      v32 = v40;
      v33 = (_FAST_MUTEX *)(v40 + 6520);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v40 + 6520));
      *(_BYTE *)(v32 + 6576) = 0;
      KeSetEvent((PRKEVENT)(v32 + 6584), 0, 0);
      ExReleaseFastMutexUnsafe(v33);
    }
    if ( P && !v35 )
    {
      ExFreePoolWithTag(P, 0);
    }
  }
  NtfsCleanupIrpContext(a1, 1);
  return v26;
}
