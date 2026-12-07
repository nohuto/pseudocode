/*
 * XREFs of NtfsFspDispatch
 * Callers:
 *     NtfsCleanCheckpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0_EtwWriteTransfer
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonCleanup
 *     NtfsCommonCreate
 *     NtfsCommonDeviceControl
 *     NtfsCommonDirectoryControl
 *     NtfsCommonFileSystemControl
 *     NtfsCommonFlushBuffers
 *     NtfsCommonLockControl
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryInformation
 *     NtfsCommonQueryQuota
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonRead
 *     NtfsCommonSetEa
 *     NtfsCommonSetInformation
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsSetCancelRoutine
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWaitForOplockCompletionEvent
 */

void __fastcall NtfsFspDispatch(char *StartContext)
{
  int v1; // r13d
  __int64 v3; // rcx
  void *v4; // rdi
  NTSTATUS v5; // ebx
  unsigned __int64 v6; // r15
  int v7; // eax
  char v8; // dl
  __int64 v9; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  int v12; // r12d
  __int64 v13; // rdx
  _DWORD *v14; // rdi
  int Blink_high; // edx
  int v16; // edx
  unsigned int v17; // edx
  __int64 v18; // r8
  unsigned int v19; // ecx
  __int64 v20; // rcx
  int v21; // ecx
  int v22; // ecx
  __int64 v23; // r9
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  __int64 v26; // r13
  __int64 v27; // rdi
  __int16 v28; // bx
  NTSTATUS v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  char v32; // di
  int v33; // r12d
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  bool v43; // zf
  KSPIN_LOCK *v44; // r12
  KIRQL v45; // si
  KSPIN_LOCK *v46; // rdx
  _DWORD *v47; // r13
  int v48; // ecx
  _QWORD *v49; // rbx
  _DWORD *v50; // rdi
  char v51; // al
  KSPIN_LOCK *v52; // rcx
  _OWORD *v53; // rax
  const GUID *v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // r9
  unsigned int v57; // eax
  __int64 v58; // rcx
  _QWORD *v59; // rax
  _QWORD *v60; // rax
  KIRQL *v61; // rdi
  void (__fastcall *v62)(_QWORD, _QWORD); // rbx
  __int64 v63; // [rsp+0h] [rbp-70h]
  _BYTE v64[48]; // [rsp+10h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp-10h]
  char v66; // [rsp+70h] [rbp+0h]
  char v67; // [rsp+71h] [rbp+1h]
  char v68; // [rsp+72h] [rbp+2h]
  char v69; // [rsp+73h] [rbp+3h]
  NTSTATUS v70; // [rsp+74h] [rbp+4h]
  char v71; // [rsp+78h] [rbp+8h]
  char v72; // [rsp+79h] [rbp+9h]
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp+10h]
  int v74; // [rsp+88h] [rbp+18h]
  int v75; // [rsp+8Ch] [rbp+1Ch]
  int v76; // [rsp+90h] [rbp+20h]
  int v77; // [rsp+94h] [rbp+24h]
  _CC_ERROR_CALLBACK_CONTEXT Context; // [rsp+98h] [rbp+28h] BYREF
  LARGE_INTEGER *v79; // [rsp+A0h] [rbp+30h]
  KSPIN_LOCK *v80; // [rsp+A8h] [rbp+38h]
  PIRP Irp; // [rsp+B0h] [rbp+40h]
  PVOID Object; // [rsp+B8h] [rbp+48h]
  int v83; // [rsp+C0h] [rbp+50h]
  LPCGUID OriginalId; // [rsp+C8h] [rbp+58h]
  unsigned __int64 v85; // [rsp+D0h] [rbp+60h]
  _KEVENT Event; // [rsp+D8h] [rbp+68h] BYREF
  __int64 v87; // [rsp+F0h] [rbp+80h]
  _OWORD v88[2]; // [rsp+100h] [rbp+90h] BYREF
  __int64 v89; // [rsp+120h] [rbp+B0h]
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+128h] [rbp+B8h] BYREF
  _BYTE v91[24]; // [rsp+138h] [rbp+C8h] BYREF

  memset(v88, 0, sizeof(v88));
  v89 = 0LL;
  v3 = 0LL;
  v77 = 0;
  v74 = 0;
  v4 = 0LL;
  Object = 0LL;
  LOBYTE(v1) = 0;
  v76 = v1;
  v71 = 0;
  v5 = 0;
  v70 = 0;
  memset(&Event, 0, sizeof(Event));
  v69 = 0;
  PriorityInfo = 0LL;
  LOWORD(Context.ErrorCode) = 0;
  *(_DWORD *)&Context.NodeByteSize = 0;
  v79 = 0LL;
  BugCheckParameter2 = (ULONG_PTR)StartContext;
  *((_QWORD *)StartContext + 21) = StartContext + 160;
  *((_QWORD *)StartContext + 20) = StartContext + 160;
  *((_QWORD *)StartContext + 19) = StartContext + 144;
  *((_QWORD *)StartContext + 18) = StartContext + 144;
  v6 = *((_QWORD *)StartContext + 13);
  v85 = v6;
  if ( v6 )
  {
    v3 = *(_QWORD *)(v6 + 184);
  }
  v7 = *((_DWORD *)StartContext + 1);
  v75 = v7 & 0x4000000;
  v83 = v7 & 0x4000000;
  v8 = v7 & 1;
  v66 = v7 & 1;
  *((_DWORD *)StartContext + 1) = v7 & 0xFFFFFFFE;
  *((_DWORD *)StartContext + 3) |= 1u;
  if ( (v7 & 0x4000000) == 0 )
  {
    if ( v6 && *(_QWORD *)(v3 + 48) )
    {
      v4 = *(void **)(v3 + 40);
      Object = v4;
      ObfReferenceObject(v4);
      v8 = v66;
    }
    else
    {
      Object = 0LL;
    }
    v1 = *((_DWORD *)StartContext + 1) >> 22;
    LOBYTE(v1) = (*((_DWORD *)StartContext + 1) & 0x400000) != 0;
    v76 = v1;
    v71 = v1;
  }
  v80 = (KSPIN_LOCK *)v4;
  v67 = v8;
LABEL_9:
  OriginalId = 0LL;
  memset(v91, 0, sizeof(v91));
  KeEnterCriticalRegion();
  if ( (*((_DWORD *)StartContext + 4) & 0x100) != 0 )
  {
    v72 = 0;
  }
  else
  {
    v72 = 1;
    v53 = (_OWORD *)*((_QWORD *)StartContext + 14);
    if ( v53 )
    {
      *(_OWORD *)&v91[8] = *v53;
      v54 = (const GUID *)&v91[8];
    }
    else
    {
      v54 = 0LL;
    }
    *(_QWORD *)v91 = v54;
    OriginalId = IoSetActivityIdThread(v54);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(BugCheckParameter4) = 0;
      McTemplateK0pq_EtwWriteTransfer(v55, &WORKITEM_START, *(const GUID **)v91, v56, BugCheckParameter4);
    }
  }
  v9 = NtfsInitializeTopLevelIrp((__int64)v88, 3, *((_QWORD *)StartContext + 12));
  Irp = (PIRP)v9;
  if ( v6 )
  {
    PriorityInfo.Size = 16;
    *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
    PriorityInfo.IoPriority = IoPriorityNormal;
    if ( IoRetrievePriorityInfo(0LL, 0LL, KeGetCurrentThread(), &PriorityInfo) >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      IoPriorityHint = IoGetIoPriorityHint((PIRP)v6);
      IoSetIoPriorityHintIntoThread((__int64)CurrentThread, (unsigned int)IoPriorityHint);
      v69 = 1;
    }
    v5 = 0;
    v70 = 0;
    StartContext = (char *)BugCheckParameter2;
    v9 = (__int64)Irp;
  }
  ++NtfsPostRequests;
  do
  {
    v12 = *((_DWORD *)StartContext + 107);
    v13 = *(_QWORD *)(v9 + 32);
    v14 = StartContext + 12;
    if ( v13 )
    {
      Blink_high = *(_DWORD *)(v13 + 428);
    }
    else
    {
      *(_DWORD *)(v9 + 4) = 1397118030;
      *(_QWORD *)(v9 + 32) = StartContext;
      *v14 |= 0x100000u;
      IoSetTopLevelIrp((PIRP)v9);
      v9 = (__int64)Irp;
      if ( !HIBYTE(Irp->Type) )
      {
        v16 = *((_DWORD *)StartContext + 106);
        goto LABEL_20;
      }
      Blink_high = HIDWORD(Irp->AssociatedIrp.MasterIrp->ThreadListEntry.Flink[26].Blink);
      v9 = (__int64)Irp;
    }
    v16 = *((_DWORD *)StartContext + 106) | Blink_high;
LABEL_20:
    v17 = v16 & 0xFFFFFBFF;
    *((_DWORD *)StartContext + 106) = v17;
    *((_DWORD *)StartContext + 107) |= v17;
    *((_QWORD *)StartContext + 17) = *(_QWORD *)(v9 + 32);
    *((_DWORD *)StartContext + 107) = v12;
    v68 = 0;
    *((_DWORD *)StartContext + 5) = 0;
    *v14 |= 0x40u;
    if ( *((_QWORD *)StartContext + 24) )
    {
      NtfsCheckpointForLogFileFull((_LIST_ENTRY *)StartContext);
      if ( (unsigned int)++v77 >= 2 )
      {
        *((_DWORD *)StartContext + 1) |= 0x10u;
      }
    }
    if ( CcIsCacheManagerCallbackNeeded(v5) )
    {
      *(&Context.NodeByteSize + 1) = 0;
      Context.NodeByteSize = 8;
      Context.ErrorCode = v5;
      CcErrorCallbackRoutine(&Context);
    }
    NtfsPreRequestProcessingExtend((__int64)StartContext, v5);
    if ( !v6 )
    {
      NtfsExtendedCompleteRequestInternal(BugCheckParameter2, 0LL, 0, 1, 1);
      StartContext = 0LL;
      BugCheckParameter2 = 0LL;
LABEL_36:
      v5 = v70;
      goto LABEL_84;
    }
    v19 = (unsigned __int8)StartContext[28];
    if ( v19 > 0xB )
    {
      v24 = v19 - 12;
      if ( !v24 )
      {
        NtfsCommonDirectoryControl((_LIST_ENTRY *)StartContext, (_IRP *)v6);
        goto LABEL_84;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        NtfsCommonFileSystemControl((_LIST_ENTRY *)StartContext, (PIRP)v6, v18);
        goto LABEL_84;
      }
      v37 = v25 - 1;
      if ( !v37 )
      {
        NtfsCommonDeviceControl((__int64)StartContext, (_IRP *)v6);
        goto LABEL_84;
      }
      v38 = v37 - 3;
      if ( !v38 )
      {
        NtfsCommonLockControl((_LIST_ENTRY *)StartContext, (PIRP)v6);
        goto LABEL_84;
      }
      v39 = v38 - 1;
      if ( !v39 )
      {
        NtfsCommonCleanup((_LIST_ENTRY *)StartContext, (_IRP *)v6);
        goto LABEL_84;
      }
      v40 = v39 - 2;
      if ( !v40 )
      {
        NtfsCommonQuerySecurityInfo((__int64)StartContext, (_IRP *)v6);
        goto LABEL_84;
      }
      v41 = v40 - 1;
      if ( !v41 )
      {
        NtfsCommonSetSecurityInfo((__int64)StartContext, (_IRP *)v6);
        goto LABEL_84;
      }
      v42 = v41 - 4;
      if ( !v42 )
      {
        NtfsCommonQueryQuota((_LIST_ENTRY *)StartContext, (_IRP *)v6);
        goto LABEL_84;
      }
      if ( v42 == 1 )
      {
        NtfsCommonSetQuota((_LIST_ENTRY *)StartContext, (PIRP)v6);
        goto LABEL_84;
      }
      goto LABEL_75;
    }
    if ( v19 == 11 )
    {
      NtfsCommonSetVolumeInfo((__int64)StartContext, (_IRP *)v6);
      goto LABEL_84;
    }
    if ( v19 != 6 )
    {
      if ( v19 > 6 )
      {
        v34 = v19 - 7;
        if ( !v34 )
        {
          NtfsCommonQueryEa((_LIST_ENTRY *)StartContext, v6);
          goto LABEL_84;
        }
        v35 = v34 - 1;
        if ( !v35 )
        {
          NtfsCommonSetEa((__int64)StartContext, (PIRP)v6);
          goto LABEL_84;
        }
        v36 = v35 - 1;
        if ( !v36 )
        {
          NtfsCommonFlushBuffers((__int64)StartContext, (_IRP *)v6);
          goto LABEL_84;
        }
        if ( v36 == 1 )
        {
          NtfsCommonQueryVolumeInfo((__int64)StartContext, (_IRP *)v6);
          goto LABEL_84;
        }
      }
      else
      {
        if ( !StartContext[28] )
        {
          *v14 &= ~2u;
          v26 = *((_QWORD *)StartContext + 25);
          v87 = v26;
          if ( (*v14 & 0x200) != 0 )
          {
            v29 = NtfsCommonVolumeOpen((__int64)StartContext, v6);
          }
          else
          {
            v27 = *(_QWORD *)(v26 + 184);
            v28 = *(_WORD *)(v26 + 70);
            memset((void *)v26, 0, 0xF0uLL);
            *(_QWORD *)(v26 + 184) = v27;
            *(_WORD *)(v26 + 70) = v28;
            *(_QWORD *)(v26 + 176) = *(_QWORD *)(v6 + 184);
            v29 = NtfsCommonCreate((__int64)StartContext, (_IRP *)v6, v26);
          }
          v5 = v29;
          v70 = v29;
          goto LABEL_84;
        }
        v20 = v19 - 2;
        if ( !(_DWORD)v20 )
        {
          if ( (*((_DWORD *)StartContext + 4) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800) != 0 )
          {
            McTemplateU0_EtwWriteTransfer(v20, (const EVENT_DESCRIPTOR *)&fspdisp_c402);
          }
          KeBugCheckEx(0x24u, 0xB200130196uLL, 0LL, 0LL, 0LL);
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          if ( !v79 )
          {
            v79 = (LARGE_INTEGER *)v64;
          }
          NtfsCommonRead((_LIST_ENTRY *)StartContext, (_IRP *)v6, v79);
          goto LABEL_84;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          if ( !v79 )
          {
            v79 = (LARGE_INTEGER *)v64;
          }
          NtfsCommonWrite((__int64)StartContext, (PIRP)v6, (__int64)v79);
          goto LABEL_84;
        }
        if ( v22 == 1 )
        {
          NtfsCommonQueryInformation((__int64)StartContext, (_IRP *)v6);
          goto LABEL_84;
        }
      }
LABEL_75:
      StartContext = (char *)BugCheckParameter2;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)BugCheckParameter2, 0xC0000010, 0x130278u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)StartContext, (_IRP *)v6, -1073741808, 1, 0);
      goto LABEL_36;
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    *((_QWORD *)StartContext + 26) = &Event;
    v5 = NtfsCommonSetInformation((__int64)StartContext, (PIRP)v6);
    v70 = v5;
    if ( v5 == STATUS_WAIT_FOR_OPLOCK )
    {
      NtfsWaitForOplockCompletionEvent(v30, (_IRP *)v6, v31, &Event, BugCheckParameter4, 0);
      v68 = 1;
      v32 = v66;
      v33 = v75;
      goto LABEL_85;
    }
LABEL_84:
    LOBYTE(v1) = v76;
    v32 = v66;
    v33 = v75;
LABEL_85:
    v9 = (__int64)Irp;
  }
  while ( v68 );
  if ( v69 )
  {
    IoApplyPriorityInfoThread(&PriorityInfo, 0LL, KeGetCurrentThread());
    v69 = 0;
    StartContext = (char *)BugCheckParameter2;
    v5 = v70;
  }
  if ( v72 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v63) = 0;
      McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_COMPLETE, *(const GUID **)v91, v23, v63);
    }
    IoClearActivityIdThread(OriginalId);
  }
  KeLeaveCriticalRegion();
  v43 = v33 == 0;
  if ( v33 )
  {
    goto LABEL_115;
  }
  if ( Object )
  {
    v44 = v80 + 717;
    v45 = KeAcquireSpinLockRaiseToDpc(v80 + 717);
    v46 = v80;
    if ( v32 )
    {
      --*((_DWORD *)v80 + 1409);
    }
    v47 = v46 + 705;
    while ( 1 )
    {
      v48 = *v47;
      if ( !*v47 )
      {
        v49 = 0LL;
        v50 = 0LL;
        if ( !*((_DWORD *)v46 + 1422) )
        {
LABEL_105:
          v52 = v46 + 717;
          if ( !v49 )
          {
            --*((_DWORD *)v46 + 1408);
            KeReleaseSpinLock(v52, v45);
            ObfDereferenceObject(Object);
            return;
          }
          KeReleaseSpinLock(v52, v45);
          if ( *v50 < (unsigned int)dword_140099D80 )
          {
            KeSetEvent((PRKEVENT)(v50 + 2), 0, 0);
          }
          v77 = 0;
          StartContext = (char *)BugCheckParameter2;
          *(_DWORD *)(BugCheckParameter2 + 12) |= 1u;
          v5 = v70;
          v43 = v75 == 0;
LABEL_115:
          LOBYTE(v1) = v76;
          if ( !v43 )
          {
            return;
          }
          goto LABEL_9;
        }
      }
      v50 = v46 + 711;
      if ( !*((_DWORD *)v46 + 1422) )
      {
        break;
      }
      v57 = *((_DWORD *)v46 + 1409);
      if ( v57 >= 3 )
      {
        break;
      }
      if ( (unsigned int)++v74 <= 0x14 && v48 )
      {
        v50 = v47;
LABEL_102:
        v51 = 0;
        goto LABEL_103;
      }
      v74 = 0;
      *((_DWORD *)v46 + 1409) = v57 + 1;
      v51 = 1;
LABEL_103:
      v66 = v51;
      v67 = v51;
      if ( !v50 )
      {
        v49 = 0LL;
        goto LABEL_105;
      }
      v49 = (_QWORD *)*((_QWORD *)v50 + 4);
      BugCheckParameter2 = (ULONG_PTR)(v49 - 18);
      v6 = *(v49 - 5);
      v85 = v6;
      if ( NtfsSetCancelRoutine(v6, 0LL, 0LL, 0) )
      {
        --*v50;
        v58 = *v49;
        v59 = (_QWORD *)v49[1];
        if ( *(_QWORD **)(*v49 + 8LL) != v49 || (_QWORD *)*v59 != v49 )
        {
          __fastfail(3u);
        }
        *v59 = v58;
        *(_QWORD *)(v58 + 8) = v59;
        v60 = (_QWORD *)(BugCheckParameter2 + 160);
        *(_QWORD *)(BugCheckParameter2 + 168) = BugCheckParameter2 + 160;
        *v60 = v60;
        v49[1] = v49;
        *v49 = v49;
        v46 = v80;
        goto LABEL_105;
      }
      if ( v66 )
      {
        --*((_DWORD *)v80 + 1409);
      }
      v61 = (KIRQL *)(v6 + 69);
      IoAcquireCancelSpinLock((PKIRQL)(v6 + 69));
      v62 = (void (__fastcall *)(_QWORD, _QWORD))_InterlockedExchange64((volatile __int64 *)(v6 + 104), 0LL);
      if ( v62 )
      {
        KeReleaseSpinLock(v44, *v61);
        *v61 = v45;
        v62(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 40LL), v6);
      }
      else
      {
        IoReleaseCancelSpinLock(*(_BYTE *)(v6 + 69));
        KeReleaseSpinLock(v44, v45);
      }
      v45 = KeAcquireSpinLockRaiseToDpc(v44);
      v46 = v80;
    }
    v74 = 0;
    v50 = 0LL;
    if ( v48 )
    {
      v50 = v47;
    }
    goto LABEL_102;
  }
  if ( (_BYTE)v1 )
  {
    KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
  }
}
