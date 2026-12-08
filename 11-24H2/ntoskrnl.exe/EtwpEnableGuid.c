/*
 * XREFs of EtwpEnableGuid
 * Callers:
 *     EtwpEnableTrace
 *     NtTraceControl
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpAcquireTokenAccessInformation
 *     EtwpAddGuidEntry
 *     EtwpAllocDataBlock
 *     EtwpBuildNotificationPacket
 *     EtwpCalculateUpdateNotification
 *     EtwpCreateUmReplyObject
 *     EtwpDemuxPrivateTraceHandle
 *     EtwpEnableDisableSpecialGuids
 *     EtwpEnableMetaProviderGuid
 *     EtwpEventWriteCaptureState
 *     EtwpEventWriteProviderEnabled
 *     EtwpEventWriteTemplateSessAndProv
 *     EtwpFindGuidEntryByGuid
 *     EtwpFreeFilterInfo
 *     EtwpIsRegEntryAllowed
 *     EtwpPreallocateApcPool
 *     EtwpProviderArrivalCallback
 *     EtwpReferenceStackLookasideList
 *     EtwpReleaseLoggerContext
 *     EtwpSendDataBlock
 *     EtwpUnreferenceDataBlock
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateGuidEnableInfo
 *     EtwpUpdateRegEntryEnableMask
 *     EtwpValidateEnableNotification
 *     ExAcquireRundownProtection
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     ObfDereferenceObject
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentThreadProcessId
 *     PsGetProcessId
 *     PsGetProcessServerSilo
 */

__int64 __fastcall EtwpEnableGuid(struct _ETW_SILODRIVERSTATE *a1, __int64 a2, char a3)
{
  __int64 v6; // r14
  char *v7; // rsi
  int v8; // eax
  int updated; // ebx
  unsigned int v10; // r12d
  __int64 v11; // rcx
  unsigned int v12; // edi
  __int64 v13; // rax
  __int64 v14; // r10
  char *v15; // r9
  char *v16; // r8
  _DWORD *v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v21; // rdi
  int CurrentThreadProcessId; // eax
  char v23; // si
  GUID *v24; // rdx
  bool v25; // zf
  struct _ETW_SILODRIVERSTATE *v26; // rcx
  char *GuidEntryByGuid; // rax
  const EVENT_DESCRIPTOR *v28; // r15
  __int64 v29; // r8
  struct _KTHREAD *v30; // rax
  __int64 *v31; // rax
  __int64 *v32; // rdi
  int v33; // r15d
  __int16 v34; // cx
  char v35; // al
  __int64 v36; // r8
  signed __int32 v37; // eax
  signed __int32 v38; // ett
  _DWORD *v39; // rdx
  int v40; // r14d
  unsigned __int8 v41; // cl
  char v42; // bl
  char *v43; // rcx
  struct _ETW_SILODRIVERSTATE *v44; // rax
  volatile __int64 *RefCount; // rcx
  __int64 v46; // r15
  struct _KTHREAD *v47; // rax
  unsigned __int64 *v48; // rbx
  __int64 *v49; // rax
  __int64 *v50; // rdi
  unsigned __int16 v51; // bx
  __m256i *v52; // rbx
  __int16 v53; // cx
  __m256i *v54; // rdx
  __int64 *v55; // rbx
  signed __int64 v56; // rax
  signed __int64 v57; // rdx
  __int64 v58; // rtt
  _ETW_FILTER_HEADER **p_FilterData; // rbx
  signed __int64 FilterData; // rax
  signed __int64 v61; // rdx
  struct _ETW_SILODRIVERSTATE *v62; // r15
  struct _KTHREAD *v63; // rax
  volatile signed __int32 *v64; // rbx
  __int64 *v65; // rax
  __int64 *v66; // rdi
  __int64 v67; // rdx
  __int64 v68; // rcx
  _EJOB *ProcessServerSilo; // rax
  _EJOB *v70; // rbx
  unsigned int ProcessId; // eax
  unsigned __int16 v72; // bx
  __m256i *v73; // rcx
  __int64 *v74; // rbx
  signed __int64 v75; // rax
  signed __int64 v76; // rdx
  __int64 v77; // rtt
  const EVENT_DESCRIPTOR *v78; // r15
  __int64 v79; // rcx
  __int64 v80; // r8
  signed __int64 v81; // rax
  signed __int64 v82; // rdx
  __int64 v83; // rtt
  unsigned int v85; // [rsp+28h] [rbp-D8h]
  char v86; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v87; // [rsp+51h] [rbp-AFh]
  char v88; // [rsp+52h] [rbp-AEh]
  char v89; // [rsp+53h] [rbp-ADh] BYREF
  char v90; // [rsp+54h] [rbp-ACh]
  int v91; // [rsp+58h] [rbp-A8h]
  _DWORD v92[3]; // [rsp+5Ch] [rbp-A4h] BYREF
  __m256i *v93; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v94[2]; // [rsp+70h] [rbp-90h] BYREF
  int v95; // [rsp+74h] [rbp-8Ch]
  int v96; // [rsp+78h] [rbp-88h]
  __m256i *v97; // [rsp+80h] [rbp-80h]
  __m256i *v98; // [rsp+88h] [rbp-78h]
  void *Src; // [rsp+90h] [rbp-70h] BYREF
  struct _ETW_SILODRIVERSTATE *v100; // [rsp+98h] [rbp-68h]
  volatile __int64 *v101; // [rsp+A0h] [rbp-60h]
  struct _ETW_SILODRIVERSTATE *v102; // [rsp+A8h] [rbp-58h]
  PVOID Object; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v104; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v105; // [rsp+C0h] [rbp-40h] BYREF
  int v106; // [rsp+D0h] [rbp-30h]
  unsigned int *v107; // [rsp+D8h] [rbp-28h]
  volatile __int64 *p_RefCount; // [rsp+E0h] [rbp-20h]
  _QWORD v109[14]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v110[3]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 *v111; // [rsp+190h] [rbp+90h] BYREF
  int v112; // [rsp+19Ch] [rbp+9Ch]

  v100 = a1;
  v104 = 0LL;
  Object = 0LL;
  Src = 0LL;
  v96 = 0;
  v90 = 0;
  v6 = a2 + 72;
  v88 = 0;
  v106 = 0;
  LOWORD(v95) = 0;
  LOWORD(v92[0]) = 0;
  v7 = 0LL;
  v89 = 0;
  v105 = 0LL;
  *(_QWORD *)&v92[1] = 0LL;
  v93 = 0LL;
  memset_0(v109, 0, 0x68uLL);
  v8 = *(_DWORD *)(v6 + 8) & 0x20;
  v94[0] = 0;
  v91 = v8;
  v87 = v8 != 0 ? 2 : 0;
  updated = EtwpValidateEnableNotification((__int64)a1, a2, a3, (__int64)&v105, (unsigned int **)&v92[1], (__int64)v109);
  if ( updated < 0 )
  {
    goto LABEL_179;
  }
  v10 = *(_DWORD *)v6;
  if ( *(_DWORD *)v6 == 2 && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_CAPTURE_STATE) )
  {
    EtwpEventWriteCaptureState(v11, v6, a2 + 40);
  }
  v12 = *(_DWORD *)(a2 + 116);
  if ( v12 - 1 > 1 )
  {
    v12 = 0;
    v112 = 0;
  }
  else
  {
    v13 = a2 + 120;
    if ( v12 )
    {
      v14 = v12;
      v15 = (char *)&v111 - v13 + 4;
      v16 = (char *)&v111 - v13;
      v17 = (_DWORD *)(a2 + 128);
      do
      {
        v18 = a2 + *((_QWORD *)v17 - 1);
        *(_DWORD *)((char *)v17 + (_QWORD)v15) = v17[1];
        v19 = *v17;
        *(_QWORD *)((char *)v17 + (_QWORD)v16 - 8) = v18;
        *(_DWORD *)((char *)v17 + (_QWORD)v16) = v19;
        v17 += 4;
        --v14;
      }
      while ( v14 );
    }
  }
  if ( v91 )
  {
    v21 = *(_QWORD *)&v92[1];
    goto LABEL_14;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  updated = EtwpEnableDisableSpecialGuids(
              a1,
              (_QWORD *)(a2 + 40),
              *(_WORD *)(v6 + 6),
              v10,
              *(_DWORD *)(v6 + 16),
              &v111,
              v12,
              &v89);
  KeLeaveCriticalRegion();
  if ( v89 )
  {
LABEL_179:
    v21 = *(_QWORD *)&v92[1];
    goto LABEL_180;
  }
  v85 = v12;
  v21 = *(_QWORD *)&v92[1];
  updated = EtwpEnableMetaProviderGuid(
              *(__int64 *)&v92[1],
              (_QWORD *)(a2 + 40),
              v10,
              *(_QWORD *)(v6 + 16),
              (__int64)&v111,
              v85);
  if ( updated != -1073741163 )
  {
    goto LABEL_180;
  }
LABEL_14:
  if ( (*(_WORD *)(v6 + 6) & 0xFFFD) == 0 )
  {
    updated = -1073741790;
    goto LABEL_168;
  }
  CurrentThreadProcessId = PsGetCurrentThreadProcessId();
  v23 = BYTE2(v106);
  v24 = (GUID *)&PrivateLoggerNotificationGuid;
  v25 = BYTE2(v106) == 0;
  v26 = v100;
  *(_DWORD *)(a2 + 36) = CurrentThreadProcessId;
  if ( v25 )
  {
    v24 = (GUID *)(a2 + 40);
  }
  GuidEntryByGuid = (char *)EtwpFindGuidEntryByGuid((__int64)v26, v24, v87);
  if ( GuidEntryByGuid )
  {
    if ( v10 == 1 || (v7 = GuidEntryByGuid, !v10) )
    {
      v7 = GuidEntryByGuid;
      if ( v21 )
      {
        if ( *(_QWORD *)&EventTracingProvGuid.Data1 == *(_QWORD *)(a2 + 40)
          && *(_QWORD *)EventTracingProvGuid.Data4 == *(_QWORD *)(a2 + 48) )
        {
          v28 = (const EVENT_DESCRIPTOR *)ETW_EVENT_TRACING_PROVIDER_ENABLE_CHANGING;
          if ( v10 != 1 )
          {
            v28 = &ETW_EVENT_TRACING_PROVIDER_DISABLING;
          }
          if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, v28) )
          {
            if ( v10 == 1 )
            {
              EtwpEventWriteProviderEnabled(
                (__int64)&EventTracingProvGuid,
                v28,
                v29,
                (unsigned __int16 *)(v21 + 136),
                (ULONGLONG)&EventTracingProvGuid,
                *(_QWORD *)(v6 + 16),
                *(_QWORD *)(v6 + 24),
                *(_DWORD *)(v6 + 8),
                *(_BYTE *)(v6 + 4));
            }
            else
            {
              EtwpEventWriteTemplateSessAndProv(
                (__int64)&EventTracingProvGuid,
                v28,
                v29,
                2,
                (unsigned __int16 *)(v21 + 136),
                (ULONGLONG)&EventTracingProvGuid);
            }
          }
        }
      }
    }
  }
  else
  {
    if ( v23 || v10 != 1 )
    {
      updated = -1073741163;
      v7 = 0LL;
      goto LABEL_180;
    }
    v7 = EtwpAddGuidEntry((__int64)v100, (unsigned int *)(a2 + 40), v87);
    if ( !v7 )
    {
      updated = -1073741801;
      goto LABEL_180;
    }
  }
  v30 = KeGetCurrentThread();
  --v30->KernelApcDisable;
  v31 = KeAbPreAcquire((__int64)(v7 + 664), 0LL);
  v32 = v31;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v7 + 166, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v7 + 83, (char *)v31, (__int64)(v7 + 664));
  }
  if ( v32 )
  {
    *((_BYTE *)v32 + 10) = 1;
  }
  v33 = v91;
  *((_QWORD *)v7 + 84) = KeGetCurrentThread();
  v90 = 1;
  if ( v10 == 1
    && (v7[91] & 1) != 0
    && !v33
    && *(_WORD *)(v6 + 6) != *((_WORD *)v7 + 44)
    && *((_QWORD *)v7 + 5) == 0x4719A4EB910C653DLL
    && *((_QWORD *)v7 + 6) == 0x91ECBAE3884509B9uLL )
  {
    updated = -1073741053;
    goto LABEL_173;
  }
  v21 = *(_QWORD *)&v92[1];
  if ( *(_QWORD *)&v92[1] && (*(_DWORD *)(*(_QWORD *)&v92[1] + 816LL) & 0x40) != 0 )
  {
    updated = -1073741162;
    goto LABEL_173;
  }
  if ( v33 )
  {
    updated = EtwpAcquireTokenAccessInformation(*(__int64 *)&v92[1]);
    if ( updated )
    {
LABEL_173:
      *((_QWORD *)v7 + 84) = 0LL;
      _m_prefetchw(v7 + 664);
      v81 = *((_QWORD *)v7 + 83);
      v82 = v81 - 16;
      if ( (v81 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v82 = 0LL;
      }
      if ( (v81 & 2) != 0
        || (v83 = *((_QWORD *)v7 + 83),
            v83 != _InterlockedCompareExchange64((volatile signed __int64 *)v7 + 83, v82, v81)) )
      {
        ExfReleasePushLock((_QWORD *)v7 + 83);
      }
      KeAbPostRelease((ULONG_PTR)(v7 + 664));
      KeLeaveCriticalRegion();
      goto LABEL_179;
    }
  }
  *(_DWORD *)(a2 + 112) = v10;
  v34 = *(_WORD *)(v6 + 6);
  *(_WORD *)(a2 + 104) = v34;
  *(_BYTE *)(a2 + 106) = *(_BYTE *)(v6 + 4);
  *(_DWORD *)(a2 + 108) = *(_DWORD *)(v6 + 16);
  v35 = BYTE2(v106);
  v36 = *(_QWORD *)(v6 + 16);
  if ( BYTE2(v106) )
  {
    *(_BYTE *)(a2 + 107) = 1;
    *(_WORD *)(a2 + 104) = v34 & 0x7FFF;
  }
  if ( !*(_QWORD *)(v6 + 16) )
  {
    *(_QWORD *)(v6 + 16) = -1LL;
  }
  if ( !*(_BYTE *)(v6 + 4) )
  {
    *(_BYTE *)(v6 + 4) = -1;
  }
  if ( v10 != 2 && !v35 )
  {
    updated = EtwpUpdateGuidEnableInfo((ULONG_PTR)v7, a2, v36, (__int64)v109, v92);
    if ( updated < 0 )
    {
      goto LABEL_173;
    }
    *(_OWORD *)v6 = *((_OWORD *)v7 + 6);
    *(_OWORD *)(v6 + 16) = *((_OWORD *)v7 + 7);
    if ( (*(_DWORD *)(v6 + 8) & 4) != 0 )
    {
      EtwpPreallocateApcPool(v21 + 832);
      _m_prefetchw((const void *)(v21 + 816));
      v37 = *(_DWORD *)(v21 + 816);
      do
      {
        v38 = v37;
        v37 = _InterlockedCompareExchange((volatile signed __int32 *)(v21 + 816), v37 | 0x2000, v37);
      }
      while ( v38 != v37 );
      if ( (v37 & 0x2000) == 0 )
      {
        EtwpReferenceStackLookasideList();
      }
      v21 = *(_QWORD *)&v92[1];
    }
  }
  if ( *((char **)v7 + 7) == v7 + 56 && (*((_QWORD *)v7 + 82) || *((char **)v7 + 2) == v7 + 16) )
  {
    updated = 0;
    goto LABEL_173;
  }
  if ( *(_BYTE *)(a2 + 12) )
  {
    updated = EtwpCreateUmReplyObject((ULONG_PTR)v7, (__int64)&v104, &Object);
    if ( updated < 0 )
    {
      goto LABEL_173;
    }
    *(_QWORD *)(a2 + 24) = Object;
  }
  if ( (int)EtwpBuildNotificationPacket((__int64)v7, (_OWORD *)a2, 0xFFu, &Src) < 0 )
  {
    updated = -1073741801;
    goto LABEL_170;
  }
  if ( (int)EtwpAllocDataBlock(*((unsigned int *)Src + 1), Src, &v93) < 0 )
  {
    goto LABEL_76;
  }
  v39 = v7 + 128;
  v40 = v95;
  v41 = 0;
  v97 = v93;
  do
  {
    if ( *v39 )
    {
      v40 = (unsigned __int16)v40 | (1 << v41);
    }
    ++v41;
    v39 += 8;
  }
  while ( v41 < 0x10u );
  v42 = 0;
  v95 = v40;
  v86 = 0;
  v102 = 0LL;
  if ( !*((_QWORD *)v7 + 82) )
  {
    v43 = (char *)*((_QWORD *)v7 + 2);
    if ( v43 != v7 + 16 )
    {
      v102 = (struct _ETW_SILODRIVERSTATE *)(v43 - 16);
    }
  }
  v44 = (struct _ETW_SILODRIVERSTATE *)v7;
  v100 = (struct _ETW_SILODRIVERSTATE *)v7;
  v107 = (unsigned int *)Src;
  while ( 1 )
  {
    RefCount = (volatile __int64 *)v44->EtwpSecurityProviderGuidEntry.RefCount;
    p_RefCount = &v44->EtwpSecurityProviderGuidEntry.RefCount;
    v101 = RefCount;
    if ( RefCount != &v44->EtwpSecurityProviderGuidEntry.RefCount )
    {
      break;
    }
LABEL_130:
    if ( v44 != (struct _ETW_SILODRIVERSTATE *)v7 )
    {
      v44->EtwpSecurityProviderGuidEntry.SiloState = 0LL;
      p_FilterData = &v44->EtwpSecurityProviderGuidEntry.FilterData;
      _m_prefetchw(&v44->EtwpSecurityProviderGuidEntry.FilterData);
      FilterData = (signed __int64)v44->EtwpSecurityProviderGuidEntry.FilterData;
      v61 = FilterData - 16;
      if ( (FilterData & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v61 = 0LL;
      }
      if ( (FilterData & 2) != 0
        || FilterData != _InterlockedCompareExchange64((volatile signed __int64 *)p_FilterData, v61, FilterData) )
      {
        ExfReleasePushLock(p_FilterData);
      }
      KeAbPostRelease((ULONG_PTR)p_FilterData);
      KeLeaveCriticalRegion();
      v21 = *(_QWORD *)&v92[1];
    }
    v62 = v102;
    if ( !v102 )
    {
      updated = 0;
      *(_DWORD *)(a2 + 20) = v96;
      *(_QWORD *)(a2 + 24) = v104;
      if ( v21 && v10 <= 1 )
      {
        v78 = (const EVENT_DESCRIPTOR *)ETW_EVENT_PROVIDER_ENABLED;
        if ( v10 != 1 )
        {
          v78 = &ETW_EVENT_PROVIDER_DISABLED;
        }
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, v78) )
        {
          if ( v10 == 1 )
          {
            EtwpEventWriteProviderEnabled(
              v79,
              v78,
              v80,
              (unsigned __int16 *)(v21 + 136),
              a2 + 40,
              *(_QWORD *)(a2 + 88),
              *(_QWORD *)(a2 + 96),
              *(_DWORD *)(a2 + 80),
              *(_BYTE *)(a2 + 76));
          }
          else
          {
            EtwpEventWriteTemplateSessAndProv(a2 + 40, v78, v80, 2, (unsigned __int16 *)(v21 + 136), a2 + 40);
          }
        }
      }
      goto LABEL_168;
    }
    v63 = KeGetCurrentThread();
    v64 = (volatile signed __int32 *)&v102->EtwpSecurityProviderGuidEntry.FilterData;
    v86 = 1;
    v100 = v102;
    --v63->KernelApcDisable;
    v65 = KeAbPreAcquire((__int64)&v62->EtwpSecurityProviderGuidEntry.FilterData, 0LL);
    v66 = v65;
    if ( _interlockedbittestandset64(v64, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(
        (unsigned __int64 *)&v62->EtwpSecurityProviderGuidEntry.FilterData,
        (char *)v65,
        (__int64)&v62->EtwpSecurityProviderGuidEntry.FilterData);
    }
    if ( v66 )
    {
      *((_BYTE *)v66 + 10) = 1;
    }
    v67 = 0LL;
    v21 = *(_QWORD *)&v92[1];
    v42 = 1;
    v62->EtwpSecurityProviderGuidEntry.SiloState = (_ETW_SILODRIVERSTATE *)KeGetCurrentThread();
    if ( (char *)(*(_QWORD *)&v62->MaxLoggers - 16LL) != v7 )
    {
      v67 = *(_QWORD *)&v62->MaxLoggers - 16LL;
    }
    v44 = v62;
    v33 = v91;
    v102 = (struct _ETW_SILODRIVERSTATE *)v67;
  }
  while ( 1 )
  {
    if ( v33 )
    {
      v47 = KeGetCurrentThread();
      v46 = (__int64)(RefCount - 2);
      --v47->KernelApcDisable;
      v48 = (unsigned __int64 *)(*((_QWORD *)RefCount + 2) + 664LL);
      v49 = KeAbPreAcquire((__int64)v48, 0LL);
      v50 = v49;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v48, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v48, (char *)v49, (__int64)v48);
      }
      if ( v50 )
      {
        *((_BYTE *)v50 + 10) = 1;
      }
      v21 = *(_QWORD *)&v92[1];
      v42 = v86;
      v88 = 1;
      *(_QWORD *)(*((_QWORD *)v101 + 2) + 672LL) = KeGetCurrentThread();
      RefCount = v101;
    }
    else
    {
      v46 = (__int64)RefCount;
    }
    v101 = (volatile __int64 *)*RefCount;
    if ( !EtwpIsRegEntryAllowed(v46, v21, (__int64)&v105, a2, (__int64)v109, v42, v87) )
    {
      goto LABEL_121;
    }
    v98 = (__m256i *)Src;
    if ( BYTE2(v106) )
    {
      break;
    }
    if ( v10 == 2 )
    {
      goto LABEL_111;
    }
    if ( v42 )
    {
      if ( v91 )
      {
        v51 = *(_WORD *)(v46 + 106);
      }
      else
      {
        v51 = *(_WORD *)(v46 + 104);
      }
    }
    else if ( v91 )
    {
      v51 = *(_WORD *)(v46 + 102);
    }
    else
    {
      v51 = *(_WORD *)(v46 + 100);
    }
    EtwpUpdateRegEntryEnableMask(v46, v21, v92[0], v87, v86, v10);
    if ( EtwpCalculateUpdateNotification(v46, v92[0], v51, v95, v87, v86, v10, &v93) )
    {
      if ( v93 )
      {
        v98 = v93;
        v52 = v93;
        if ( v93 != v97 )
        {
          EtwpUnreferenceDataBlock(v97->m256i_i32);
          v97 = v52;
        }
      }
      else
      {
        v93 = v97;
      }
      if ( v10 == 1 )
      {
LABEL_111:
        v53 = *(_WORD *)(v46 + 98);
        if ( (v53 & 8) != 0 || (v53 & 0x10) != 0 || (v53 & 0x400) != 0 || (*(_DWORD *)(v21 + 816) & 0x2000000) != 0 )
        {
          if ( (v53 & 1) != 0 )
          {
            EtwpProviderArrivalCallback(v21, 0, v46);
          }
          else if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v46 + 80) + 488LL)) )
          {
            v68 = *(_QWORD *)(v46 + 80);
            memset(v110, 0, sizeof(v110));
            ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(v68);
            v70 = PsAttachSiloToCurrentThread(ProcessServerSilo);
            KiStackAttachProcess(*(_KPROCESS **)(v46 + 80), 0, (__int64)v110);
            EtwpProviderArrivalCallback(v21, 1, v46);
            KiUnstackDetachProcess((__int64)v110, 0);
            PsDetachSiloFromCurrentThread(v70);
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(v46 + 80) + 488LL));
          }
        }
      }
      v54 = v98;
LABEL_118:
      if ( (int)EtwpSendDataBlock(v46, v54) >= 0 && (*(_BYTE *)(v46 + 98) & 2) != 0 )
      {
        ++v96;
      }
      goto LABEL_121;
    }
    if ( !v93 )
    {
      v93 = v97;
    }
LABEL_121:
    if ( v88 )
    {
      *(_QWORD *)(*(_QWORD *)(v46 + 32) + 672LL) = 0LL;
      v55 = (__int64 *)(*(_QWORD *)(v46 + 32) + 664LL);
      _m_prefetchw(v55);
      v56 = *v55;
      v57 = *v55 - 16;
      if ( (*v55 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v57 = 0LL;
      }
      if ( (v56 & 2) != 0 || (v58 = *v55, v58 != _InterlockedCompareExchange64(v55, v57, v56)) )
      {
        ExfReleasePushLock(v55);
      }
      KeAbPostRelease((ULONG_PTR)v55);
      KeLeaveCriticalRegion();
      v21 = *(_QWORD *)&v92[1];
      v88 = 0;
    }
    RefCount = v101;
    v42 = v86;
    v33 = v91;
    if ( v101 == p_RefCount )
    {
      v44 = v100;
      goto LABEL_130;
    }
  }
  ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v46 + 80));
  if ( (unsigned int)EtwpDemuxPrivateTraceHandle(ProcessId, *(_WORD *)(a2 + 78) & 0x7FFF, v94) )
  {
    goto LABEL_121;
  }
  v72 = v94[0];
  if ( v94[0] == v93[2].m256i_i16[7] )
  {
LABEL_151:
    v54 = v93;
    goto LABEL_118;
  }
  if ( (int)EtwpAllocDataBlock(v107[1], Src, &v93) >= 0 )
  {
    EtwpUnreferenceDataBlock(v97->m256i_i32);
    v73 = v93;
    v97 = v93;
    v93[2].m256i_i16[7] = v72 | 0x8000;
    v73[3].m256i_i16[4] = v72;
    goto LABEL_151;
  }
  v93 = v97;
  if ( v88 )
  {
    *(_QWORD *)(*(_QWORD *)(v46 + 32) + 672LL) = 0LL;
    v74 = (__int64 *)(*(_QWORD *)(v46 + 32) + 664LL);
    _m_prefetchw(v74);
    v75 = *v74;
    v76 = *v74 - 16;
    if ( (*v74 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v76 = 0LL;
    }
    if ( (v75 & 2) != 0 || (v77 = *v74, v77 != _InterlockedCompareExchange64(v74, v76, v75)) )
    {
      ExfReleasePushLock(v74);
    }
    KeAbPostRelease((ULONG_PTR)v74);
    KeLeaveCriticalRegion();
    v21 = *(_QWORD *)&v92[1];
  }
LABEL_76:
  updated = -1073741801;
LABEL_168:
  if ( v93 )
  {
    EtwpUnreferenceDataBlock(v93->m256i_i32);
  }
LABEL_170:
  if ( Src )
  {
    EtwpUnreferenceDataBlock((volatile signed __int32 *)Src);
  }
  if ( v90 )
  {
    goto LABEL_173;
  }
LABEL_180:
  if ( v21 )
  {
    EtwpReleaseLoggerContext((unsigned int *)v21, 0);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v7 )
  {
    EtwpUnreferenceGuidEntry(v7);
  }
  EtwpFreeFilterInfo(v109);
  return (unsigned int)updated;
}
