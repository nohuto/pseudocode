/*
 * XREFs of NtfsFspDispatch @ 0x140003800
 * Callers:
 *     NtfsCleanCheckpoint @ 0x14021FCE0 (NtfsCleanCheckpoint.c)
 * Callees:
 *     NtfsSetCancelRoutine @ 0x140003330 (NtfsSetCancelRoutine.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002DDB8 (McTemplateU0_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCommonDeviceControl @ 0x1400CE9D0 (NtfsCommonDeviceControl.c)
 *     NtfsCommonQueryQuota @ 0x1400E8320 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1400E8850 (NtfsCommonSetQuota.c)
 *     NtfsCommonSetVolumeInfo @ 0x140125B40 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x14016FA20 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140194750 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetInformation @ 0x1401A2370 (NtfsCommonSetInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1401A7680 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1401B58E4 (NtfsCommonVolumeOpen.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B6AA4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsCommonSetSecurityInfo @ 0x1401D57C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonDirectoryControl @ 0x1401DF3F0 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonFileSystemControl @ 0x1401FDC40 (NtfsCommonFileSystemControl.c)
 *     NtfsCommonQueryEa @ 0x1402314D0 (NtfsCommonQueryEa.c)
 *     NtfsCommonLockControl @ 0x140252998 (NtfsCommonLockControl.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x140270200 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonSetEa @ 0x1402ABE70 (NtfsCommonSetEa.c)
 */

void __fastcall NtfsFspDispatch(_QWORD *StartContext)
{
  int v1; // r13d
  __int64 v3; // rcx
  void *v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // r15
  int v7; // eax
  char v8; // dl
  PIRP v9; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  int v12; // r12d
  __int64 v13; // rdx
  _DWORD *v14; // rdi
  int v15; // edx
  int v16; // edx
  unsigned int v17; // edx
  __int64 v18; // r9
  unsigned int v19; // ecx
  __int64 v20; // rcx
  int v21; // ecx
  int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  __int64 v25; // r13
  __int64 v26; // rdi
  __int16 v27; // bx
  unsigned int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // r8
  char v31; // di
  int v32; // r12d
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  bool v42; // zf
  KSPIN_LOCK *v43; // r12
  KIRQL v44; // si
  KSPIN_LOCK *v45; // rdx
  _DWORD *v46; // r13
  int v47; // ecx
  _QWORD *v48; // rbx
  _DWORD *v49; // rdi
  char v50; // al
  KSPIN_LOCK *v51; // rcx
  _OWORD *v52; // rax
  _BYTE *v53; // rcx
  __int64 v54; // rcx
  unsigned int v55; // eax
  __int64 v56; // rcx
  _QWORD *v57; // rax
  _QWORD *v58; // rax
  KIRQL *v59; // rdi
  void (__fastcall *v60)(_QWORD, __int64); // rbx
  _BYTE v61[48]; // [rsp+10h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp-10h]
  int v63; // [rsp+68h] [rbp-8h]
  char v64; // [rsp+70h] [rbp+0h]
  char v65; // [rsp+71h] [rbp+1h]
  char v66; // [rsp+72h] [rbp+2h]
  char v67; // [rsp+73h] [rbp+3h]
  unsigned int v68; // [rsp+74h] [rbp+4h]
  char v69; // [rsp+78h] [rbp+8h]
  char v70; // [rsp+79h] [rbp+9h]
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp+10h]
  int v72; // [rsp+88h] [rbp+18h]
  int v73; // [rsp+8Ch] [rbp+1Ch]
  int v74; // [rsp+90h] [rbp+20h]
  int v75; // [rsp+94h] [rbp+24h]
  int v76; // [rsp+98h] [rbp+28h] BYREF
  unsigned int v77; // [rsp+9Ch] [rbp+2Ch]
  _BYTE *v78; // [rsp+A0h] [rbp+30h]
  KSPIN_LOCK *v79; // [rsp+A8h] [rbp+38h]
  PIRP Irp; // [rsp+B0h] [rbp+40h]
  PVOID Object; // [rsp+B8h] [rbp+48h]
  int v82; // [rsp+C0h] [rbp+50h]
  __int64 v83; // [rsp+C8h] [rbp+58h]
  __int64 v84; // [rsp+D0h] [rbp+60h]
  struct _KEVENT Event; // [rsp+D8h] [rbp+68h] BYREF
  __int64 v86; // [rsp+F0h] [rbp+80h]
  _OWORD v87[2]; // [rsp+100h] [rbp+90h] BYREF
  __int64 v88; // [rsp+120h] [rbp+B0h]
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+128h] [rbp+B8h] BYREF
  _BYTE v90[24]; // [rsp+138h] [rbp+C8h] BYREF

  memset(v87, 0, sizeof(v87));
  v88 = 0LL;
  v3 = 0LL;
  v75 = 0;
  v72 = 0;
  v4 = 0LL;
  Object = 0LL;
  LOBYTE(v1) = 0;
  v74 = v1;
  v69 = 0;
  v5 = 0;
  v68 = 0;
  memset(&Event, 0, sizeof(Event));
  v67 = 0;
  PriorityInfo = 0LL;
  LOWORD(v77) = 0;
  v76 = 0;
  v78 = 0LL;
  BugCheckParameter2 = (ULONG_PTR)StartContext;
  StartContext[21] = StartContext + 20;
  StartContext[20] = StartContext + 20;
  StartContext[19] = StartContext + 18;
  StartContext[18] = StartContext + 18;
  v6 = StartContext[13];
  v84 = v6;
  if ( v6 )
    v3 = *(_QWORD *)(v6 + 184);
  v7 = *((_DWORD *)StartContext + 1);
  v73 = v7 & 0x4000000;
  v82 = v7 & 0x4000000;
  v8 = v7 & 1;
  v64 = v7 & 1;
  *((_DWORD *)StartContext + 1) = v7 & 0xFFFFFFFE;
  *((_DWORD *)StartContext + 3) |= 1u;
  if ( (v7 & 0x4000000) == 0 )
  {
    if ( v6 && *(_QWORD *)(v3 + 48) )
    {
      v4 = *(void **)(v3 + 40);
      Object = v4;
      ObfReferenceObject(v4);
      v8 = v64;
    }
    else
    {
      Object = 0LL;
    }
    v1 = *((_DWORD *)StartContext + 1) >> 22;
    LOBYTE(v1) = (*((_DWORD *)StartContext + 1) & 0x400000) != 0;
    v74 = v1;
    v69 = v1;
  }
  v79 = (KSPIN_LOCK *)v4;
  v65 = v8;
LABEL_9:
  v83 = 0LL;
  memset(v90, 0, sizeof(v90));
  KeEnterCriticalRegion();
  if ( (StartContext[2] & 0x100) != 0 )
  {
    v70 = 0;
  }
  else
  {
    v70 = 1;
    v52 = (_OWORD *)StartContext[14];
    if ( v52 )
    {
      *(_OWORD *)&v90[8] = *v52;
      v53 = &v90[8];
    }
    else
    {
      v53 = 0LL;
    }
    *(_QWORD *)v90 = v53;
    v83 = IoSetActivityIdThread(v53);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(BugCheckParameter4) = 0;
      McTemplateK0pq_EtwWriteTransfer(v54, &WORKITEM_START, *(_QWORD *)v90);
    }
  }
  v9 = (PIRP)NtfsInitializeTopLevelIrp(v87, 3LL, StartContext[12]);
  Irp = v9;
  if ( v6 )
  {
    PriorityInfo.Size = 16;
    *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
    PriorityInfo.IoPriority = IoPriorityNormal;
    if ( IoRetrievePriorityInfo(0LL, 0LL, KeGetCurrentThread(), &PriorityInfo) >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      IoPriorityHint = IoGetIoPriorityHint((PIRP)v6);
      IoSetIoPriorityHintIntoThread(CurrentThread, (unsigned int)IoPriorityHint);
      v67 = 1;
    }
    v5 = 0;
    v68 = 0;
    StartContext = (_QWORD *)BugCheckParameter2;
    v9 = Irp;
  }
  ++NtfsPostRequests;
  do
  {
    v12 = *((_DWORD *)StartContext + 107);
    v13 = *((_QWORD *)v9 + 4);
    v14 = (_DWORD *)StartContext + 3;
    if ( v13 )
    {
      v15 = *(_DWORD *)(v13 + 428);
    }
    else
    {
      *((_DWORD *)v9 + 1) = 1397118030;
      *((_QWORD *)v9 + 4) = StartContext;
      *v14 |= 0x100000u;
      IoSetTopLevelIrp(v9);
      v9 = Irp;
      if ( !*((_BYTE *)Irp + 1) )
      {
        v16 = *((_DWORD *)StartContext + 106);
        goto LABEL_20;
      }
      v15 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Irp + 3) + 32LL) + 428LL);
      v9 = Irp;
    }
    v16 = *((_DWORD *)StartContext + 106) | v15;
LABEL_20:
    v17 = v16 & 0xFFFFFBFF;
    *((_DWORD *)StartContext + 106) = v17;
    *((_DWORD *)StartContext + 107) |= v17;
    StartContext[17] = *((_QWORD *)v9 + 4);
    *((_DWORD *)StartContext + 107) = v12;
    v66 = 0;
    *((_DWORD *)StartContext + 5) = 0;
    *v14 |= 0x40u;
    if ( StartContext[24] )
    {
      NtfsCheckpointForLogFileFull(StartContext);
      if ( (unsigned int)++v75 >= 2 )
        *((_DWORD *)StartContext + 1) |= 0x10u;
    }
    if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded(v5) )
    {
      v76 = 8;
      v77 = v5;
      CcErrorCallbackRoutine(&v76);
    }
    NtfsPreRequestProcessingExtend((int)StartContext);
    if ( !v6 )
    {
      LOBYTE(v18) = 1;
      NtfsExtendedCompleteRequestInternal(BugCheckParameter2, 0LL, 0LL, v18, 1);
      StartContext = 0LL;
      BugCheckParameter2 = 0LL;
LABEL_36:
      v5 = v68;
      goto LABEL_84;
    }
    v19 = *((unsigned __int8 *)StartContext + 28);
    if ( v19 > 0xB )
    {
      v23 = v19 - 12;
      if ( !v23 )
      {
        NtfsCommonDirectoryControl((int)StartContext, v6);
        goto LABEL_84;
      }
      v24 = v23 - 1;
      if ( !v24 )
      {
        NtfsCommonFileSystemControl((_DWORD)StartContext);
        goto LABEL_84;
      }
      v36 = v24 - 1;
      if ( !v36 )
      {
        NtfsCommonDeviceControl((_DWORD)StartContext);
        goto LABEL_84;
      }
      v37 = v36 - 3;
      if ( !v37 )
      {
        NtfsCommonLockControl(StartContext, (PIRP)v6);
        goto LABEL_84;
      }
      v38 = v37 - 1;
      if ( !v38 )
      {
        NtfsCommonCleanup((int)StartContext);
        goto LABEL_84;
      }
      v39 = v38 - 2;
      if ( !v39 )
      {
        NtfsCommonQuerySecurityInfo(StartContext, v6);
        goto LABEL_84;
      }
      v40 = v39 - 1;
      if ( !v40 )
      {
        NtfsCommonSetSecurityInfo(StartContext, v6);
        goto LABEL_84;
      }
      v41 = v40 - 4;
      if ( !v41 )
      {
        NtfsCommonQueryQuota((_DWORD)StartContext);
        goto LABEL_84;
      }
      if ( v41 == 1 )
      {
        NtfsCommonSetQuota(StartContext);
        goto LABEL_84;
      }
      goto LABEL_75;
    }
    if ( v19 == 11 )
    {
      NtfsCommonSetVolumeInfo(StartContext, v6);
      goto LABEL_84;
    }
    if ( v19 != 6 )
    {
      if ( v19 > 6 )
      {
        v33 = v19 - 7;
        if ( !v33 )
        {
          NtfsCommonQueryEa(StartContext, v6);
          goto LABEL_84;
        }
        v34 = v33 - 1;
        if ( !v34 )
        {
          NtfsCommonSetEa((int)StartContext);
          goto LABEL_84;
        }
        v35 = v34 - 1;
        if ( !v35 )
        {
          NtfsCommonFlushBuffers((int)StartContext);
          goto LABEL_84;
        }
        if ( v35 == 1 )
        {
          NtfsCommonQueryVolumeInfo((_DWORD)StartContext);
          goto LABEL_84;
        }
      }
      else
      {
        if ( !*((_BYTE *)StartContext + 28) )
        {
          *v14 &= ~2u;
          v25 = StartContext[25];
          v86 = v25;
          if ( (*v14 & 0x200) != 0 )
          {
            v28 = NtfsCommonVolumeOpen(StartContext, v6);
          }
          else
          {
            v26 = *(_QWORD *)(v25 + 184);
            v27 = *(_WORD *)(v25 + 70);
            memset((void *)v25, 0, 0xF0uLL);
            *(_QWORD *)(v25 + 184) = v26;
            *(_WORD *)(v25 + 70) = v27;
            *(_QWORD *)(v25 + 176) = *(_QWORD *)(v6 + 184);
            v28 = NtfsCommonCreate((int)StartContext);
          }
          v5 = v28;
          v68 = v28;
          goto LABEL_84;
        }
        v20 = v19 - 2;
        if ( !(_DWORD)v20 )
        {
          if ( (StartContext[2] & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800) != 0 )
          {
            McTemplateU0_EtwWriteTransfer(v20, &fspdisp_c402);
          }
          KeBugCheckEx(0x24u, 0xB200130196uLL, 0LL, 0LL, 0LL);
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          if ( !v78 )
            v78 = v61;
          NtfsCommonRead(StartContext, v6, v78);
          goto LABEL_84;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          if ( !v78 )
            v78 = v61;
          NtfsCommonWrite((_DWORD)StartContext);
          goto LABEL_84;
        }
        if ( v22 == 1 )
        {
          NtfsCommonQueryInformation((_DWORD)StartContext);
          goto LABEL_84;
        }
      }
LABEL_75:
      StartContext = (_QWORD *)BugCheckParameter2;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(BugCheckParameter2, 3221225488LL, 1245816LL);
      LOBYTE(v18) = 1;
      NtfsExtendedCompleteRequestInternal(StartContext, v6, 3221225488LL, v18, 0);
      goto LABEL_36;
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    StartContext[26] = &Event;
    v5 = NtfsCommonSetInformation((int)StartContext);
    v68 = v5;
    if ( v5 == 871 )
    {
      v63 = 0;
      NtfsWaitForOplockCompletionEvent(v29, v6, v30, &Event);
      v66 = 1;
      v31 = v64;
      v32 = v73;
      goto LABEL_85;
    }
LABEL_84:
    LOBYTE(v1) = v74;
    v31 = v64;
    v32 = v73;
LABEL_85:
    v9 = Irp;
  }
  while ( v66 );
  if ( v67 )
  {
    IoApplyPriorityInfoThread(&PriorityInfo, 0LL, KeGetCurrentThread());
    v67 = 0;
    StartContext = (_QWORD *)BugCheckParameter2;
    v5 = v68;
  }
  if ( v70 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_COMPLETE, *(_QWORD *)v90);
    IoClearActivityIdThread(v83);
  }
  KeLeaveCriticalRegion();
  v42 = v32 == 0;
  if ( v32 )
    goto LABEL_115;
  if ( Object )
  {
    v43 = v79 + 717;
    v44 = KeAcquireSpinLockRaiseToDpc(v79 + 717);
    v45 = v79;
    if ( v31 )
      --*((_DWORD *)v79 + 1409);
    v46 = v45 + 705;
    while ( 1 )
    {
      v47 = *v46;
      if ( !*v46 )
      {
        v48 = 0LL;
        v49 = 0LL;
        if ( !*((_DWORD *)v45 + 1422) )
        {
LABEL_105:
          v51 = v45 + 717;
          if ( !v48 )
          {
            --*((_DWORD *)v45 + 1408);
            KeReleaseSpinLock(v51, v44);
            ObfDereferenceObject(Object);
            return;
          }
          KeReleaseSpinLock(v51, v44);
          if ( *v49 < (unsigned int)dword_140099DC0 )
            KeSetEvent((PRKEVENT)(v49 + 2), 0, 0);
          v75 = 0;
          StartContext = (_QWORD *)BugCheckParameter2;
          *(_DWORD *)(BugCheckParameter2 + 12) |= 1u;
          v5 = v68;
          v42 = v73 == 0;
LABEL_115:
          LOBYTE(v1) = v74;
          if ( !v42 )
            return;
          goto LABEL_9;
        }
      }
      v49 = v45 + 711;
      if ( !*((_DWORD *)v45 + 1422) )
        break;
      v55 = *((_DWORD *)v45 + 1409);
      if ( v55 >= 3 )
        break;
      if ( (unsigned int)++v72 <= 0x14 && v47 )
      {
        v49 = v46;
LABEL_102:
        v50 = 0;
        goto LABEL_103;
      }
      v72 = 0;
      *((_DWORD *)v45 + 1409) = v55 + 1;
      v50 = 1;
LABEL_103:
      v64 = v50;
      v65 = v50;
      if ( !v49 )
      {
        v48 = 0LL;
        goto LABEL_105;
      }
      v48 = (_QWORD *)*((_QWORD *)v49 + 4);
      BugCheckParameter2 = (ULONG_PTR)(v48 - 18);
      v6 = *(v48 - 5);
      v84 = v6;
      if ( NtfsSetCancelRoutine(v6, 0LL, 0LL, 0) )
      {
        --*v49;
        v56 = *v48;
        v57 = (_QWORD *)v48[1];
        if ( *(_QWORD **)(*v48 + 8LL) != v48 || (_QWORD *)*v57 != v48 )
          __fastfail(3u);
        *v57 = v56;
        *(_QWORD *)(v56 + 8) = v57;
        v58 = (_QWORD *)(BugCheckParameter2 + 160);
        *(_QWORD *)(BugCheckParameter2 + 168) = BugCheckParameter2 + 160;
        *v58 = v58;
        v48[1] = v48;
        *v48 = v48;
        v45 = v79;
        goto LABEL_105;
      }
      if ( v64 )
        --*((_DWORD *)v79 + 1409);
      v59 = (KIRQL *)(v6 + 69);
      IoAcquireCancelSpinLock((PKIRQL)(v6 + 69));
      v60 = (void (__fastcall *)(_QWORD, _QWORD))_InterlockedExchange64((volatile __int64 *)(v6 + 104), 0LL);
      if ( v60 )
      {
        KeReleaseSpinLock(v43, *v59);
        *v59 = v44;
        v60(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 40LL), v6);
      }
      else
      {
        IoReleaseCancelSpinLock(*(_BYTE *)(v6 + 69));
        KeReleaseSpinLock(v43, v44);
      }
      v44 = KeAcquireSpinLockRaiseToDpc(v43);
      v45 = v79;
    }
    v72 = 0;
    v49 = 0LL;
    if ( v47 )
      v49 = v46;
    goto LABEL_102;
  }
  if ( (_BYTE)v1 )
    KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
}
