/*
 * XREFs of NvmeProcessPendingIoInSpecifiedGroup
 * Callers:
 *     NvmePendingIoDpcRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AllocateNewNVMePrpListBufferEntry
 *     FreeAllSglAndContextInChainedSplitIoContext
 *     FreeNVMeChainedIoSplitContext
 *     FreeNVMeSGLBufferContext
 *     GetNVMePrpListBufferEntry
 *     GetNVMeSGLBufferContext
 *     IsFreeCommandIdAvailableInSubmissionQueue
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceProcessRequest
 *     NvmeNamespaceQueueIo
 *     NvmeNamespaceReleasePoFx
 *     NvmeSendSplitIo
 *     NvmeSplitIoParallel
 *     NvmeSubmitIoToSQ
 *     StorCheckDpcWatchdogTimerExpire
 *     StorRefillShadowQueue
 */

char __fastcall NvmeProcessPendingIoInSpecifiedGroup(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  int v4; // r14d
  __int64 v5; // r9
  _SLIST_HEADER *v6; // r8
  unsigned int v7; // r13d
  unsigned int v8; // r12d
  unsigned int v9; // edx
  __int64 v10; // rdi
  unsigned int v11; // eax
  int v12; // ebx
  KIRQL v13; // r14
  __int64 v14; // r8
  signed __int32 v15; // edx
  _IRP *v16; // rsi
  unsigned int v17; // edx
  unsigned int v18; // r8d
  unsigned int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // r15d
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PVOID v25; // rbx
  __int64 v26; // r14
  char v27; // r10
  _IO_STACK_LOCATION *v28; // rdi
  __int64 v29; // r8
  int v30; // edx
  __int64 v31; // r11
  __int64 QuadPart; // r9
  _IO_SECURITY_CONTEXT *SecurityContext; // r13
  unsigned int v34; // ebx
  unsigned __int64 v35; // rcx
  __int64 v36; // rax
  unsigned int v37; // edi
  __int64 v38; // rbx
  signed __int32 v39; // eax
  int v40; // eax
  __int64 v41; // rax
  unsigned __int64 v42; // rdi
  unsigned __int64 v43; // rbx
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // r9
  unsigned __int64 v46; // rcx
  unsigned int v47; // edx
  char v48; // al
  unsigned int v49; // eax
  _SLIST_ENTRY *NVMeSGLBufferContext; // rax
  _SLIST_ENTRY *v51; // r15
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v53; // rdi
  char v54; // al
  _IO_SECURITY_CONTEXT *v55; // rax
  int v56; // ebx
  _SLIST_ENTRY *Next; // rdi
  KIRQL v58; // al
  _SLIST_ENTRY *v59; // rbx
  __int64 v60; // rcx
  _MDL *v61; // rdi
  int v62; // eax
  unsigned __int64 v63; // r9
  unsigned __int64 v64; // r15
  unsigned __int64 v65; // rdx
  __int16 v66; // r13
  unsigned int v67; // edx
  char v68; // al
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // r9
  void *NVMePrpListBufferEntry; // r9
  __int64 v72; // r10
  __int64 v73; // r8
  int v74; // eax
  int v75; // eax
  __int64 v76; // r13
  char v77; // di
  __int64 v78; // rbx
  __int64 v79; // rdx
  __int64 v80; // rdi
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rbx
  __int64 v84; // rcx
  bool v85; // zf
  IO_PRIORITY_HINT v86; // eax
  __int64 v87; // rdi
  __int64 v88; // rax
  __int64 v89; // rax
  __int64 v90; // rbx
  __int64 v91; // rax
  bool v92; // al
  char v94; // si
  unsigned int v95; // r15d
  unsigned int v96; // edi
  __int64 v97; // rbx
  unsigned int v98; // r8d
  unsigned int v99; // r9d
  unsigned int v100; // r8d
  __int64 v101; // rcx
  unsigned int v102; // eax
  __int64 v103; // rcx
  _DWORD *v104; // rax
  __int64 v105; // [rsp+28h] [rbp-D8h]
  int v106; // [rsp+38h] [rbp-C8h]
  __int64 v107; // [rsp+38h] [rbp-C8h]
  _SLIST_ENTRY *v108; // [rsp+40h] [rbp-C0h]
  int v109; // [rsp+48h] [rbp-B8h]
  unsigned __int8 MajorFunction; // [rsp+60h] [rbp-A0h]
  bool v111; // [rsp+60h] [rbp-A0h]
  KIRQL v112; // [rsp+60h] [rbp-A0h]
  char v113; // [rsp+61h] [rbp-9Fh] BYREF
  KIRQL v114; // [rsp+62h] [rbp-9Eh]
  unsigned int v115; // [rsp+64h] [rbp-9Ch]
  bool v116; // [rsp+68h] [rbp-98h]
  __int64 v117; // [rsp+70h] [rbp-90h]
  __int64 v118; // [rsp+78h] [rbp-88h]
  __int16 v119; // [rsp+80h] [rbp-80h]
  __int64 v120; // [rsp+88h] [rbp-78h]
  _MDL *MdlAddress; // [rsp+90h] [rbp-70h]
  __int64 v122; // [rsp+98h] [rbp-68h]
  unsigned __int64 v123; // [rsp+A0h] [rbp-60h]
  __int16 v124[2]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v125; // [rsp+ACh] [rbp-54h]
  int v126; // [rsp+B0h] [rbp-50h]
  _SLIST_ENTRY *v127; // [rsp+B8h] [rbp-48h]
  int v128; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v129; // [rsp+C4h] [rbp-3Ch]
  PVOID IoAttributionHandle; // [rsp+C8h] [rbp-38h] BYREF
  _SLIST_HEADER *v131; // [rsp+D0h] [rbp-30h]
  __int64 v132; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v133; // [rsp+E0h] [rbp-20h]
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+E8h] [rbp-18h] BYREF

  v85 = (*(_BYTE *)(a1 + 136) & 2) == 0;
  v2 = a1;
  v3 = *(_QWORD *)(a1 + 1104);
  v4 = *(_DWORD *)(a1 + 656);
  v115 = a2;
  v133 = a1;
  v126 = v4;
  v5 = *(_QWORD *)(8LL * a2 + v3);
  v120 = v5;
  v122 = 8LL * a2;
  if ( v85 )
  {
    v6 = (_SLIST_HEADER *)(192LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 872) + 2LL * a2)
                         + *(_QWORD *)(a1 + 728)
                         - 192LL);
  }
  else
  {
    v6 = (_SLIST_HEADER *)(*(_QWORD *)(a1 + 728) + 192LL * a2);
  }
  v7 = *(_DWORD *)(v5 + 64);
  v8 = 0;
  v131 = v6;
  v125 = v7;
  v129 = v7;
  while ( 2 )
  {
    v9 = v7;
    while ( 1 )
    {
      v10 = *(_QWORD *)(v5 + 8LL * v7 + 264);
      if ( v10 )
      {
        if ( **(_DWORD **)(v10 + 16) )
        {
          return 0;
        }
        if ( *(_DWORD *)v10 || *(_DWORD *)(v10 + 48) != *(_DWORD *)(v10 + 52) )
        {
          break;
        }
      }
      if ( v4 != 1 )
      {
        v11 = v7 + 1;
        v7 = 0;
        if ( v11 < *(_DWORD *)(v5 + 4) )
        {
          v7 = v11;
        }
        v125 = v7;
        if ( v9 != v7 )
        {
          continue;
        }
      }
LABEL_188:
      v94 = 0;
      goto LABEL_189;
    }
    if ( !IsFreeCommandIdAvailableInSubmissionQueue(v6) )
    {
      v5 = v120;
      v94 = 1;
LABEL_189:
      v95 = v129;
      v96 = v129;
      while ( 1 )
      {
        v97 = *(_QWORD *)(v5 + 8LL * v96 + 264);
        if ( v97 )
        {
          if ( *(_DWORD *)v97 == 2
            || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v97 + 32) + 16LL * *(unsigned int *)(v97 + 8))) )
          {
            if ( *(_DWORD *)(v97 + 48) == *(_DWORD *)(v97 + 52)
              || ((v98 = *(_DWORD *)(v97 + 48), v99 = *(_DWORD *)(v97 + 52), v98 != v99)
                ? (v98 <= v99
                 ? ((v101 = *(_QWORD *)(v97 + 24), *(_BYTE *)(*(_QWORD *)(v97 + 16) + 20LL))
                  ? (v100 = *(_DWORD *)(*(_QWORD *)(v101 + 1024) + 4LL) - v99 + v98)
                  : (v100 = *(_DWORD *)(*(_QWORD *)(v101 + 256) + 4LL) - v99 + v98))
                 : (v100 = v98 - v99))
                : (v100 = 0),
                  v100 <= *(_DWORD *)(*(_QWORD *)(v97 + 16) + 8LL)) )
            {
              v94 = 1;
              if ( (unsigned int)StorRefillShadowQueue(*(_QWORD *)(v97 + 16), v96, 0) == 4 )
              {
                return v94;
              }
            }
          }
          v5 = v120;
        }
        if ( v4 == 1 )
        {
          break;
        }
        v102 = v96 + 1;
        v96 = 0;
        if ( v102 < *(_DWORD *)(v5 + 4) )
        {
          v96 = v102;
        }
        if ( v95 == v96 )
        {
          break;
        }
        if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
        {
          return 1;
        }
        v5 = v120;
      }
      if ( !v94 )
      {
        while ( v8 < *(_DWORD *)(v5 + 4) )
        {
          v103 = 8LL * v8 + 264;
          if ( *(_QWORD *)(v103 + v5) )
          {
            v104 = *(_DWORD **)(v103 + v5);
            if ( *v104 || v104[12] != v104[13] )
            {
              return 1;
            }
          }
          ++v8;
        }
      }
      return v94;
    }
    v12 = *(_DWORD *)(v2 + 136) & 2;
    IoAttributionHandle = 0LL;
    v13 = KfRaiseIrql(2u);
    do
    {
      v14 = *(unsigned int *)(v10 + 52);
      if ( (_DWORD)v14 == *(_DWORD *)(v10 + 48) )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)v10, 0, 1) == 1 )
        {
          v91 = *(_QWORD *)(v10 + 24);
          if ( *(_BYTE *)(*(_QWORD *)(v10 + 16) + 20LL) == 1 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v91 + 956));
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v91 + 16) + 952LL));
          }
        }
        KeLowerIrql(v13);
        goto LABEL_178;
      }
      v15 = 0;
      if ( (unsigned int)(v14 + 1) < *(_DWORD *)(*(_QWORD *)(v10 + 16) + 4LL) )
      {
        v15 = v14 + 1;
      }
    }
    while ( (_DWORD)v14 != _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 52), v15, v14) );
    do
    {
      v16 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(8 * v14 + *(_QWORD *)(v10 + 56)), 0LL);
    }
    while ( !v16 );
    if ( !*(_DWORD *)(*(_QWORD *)(v10 + 16) + 16LL)
      && (*(_DWORD *)v10 == 2
       || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v10 + 32) + 16LL * *(unsigned int *)(v10 + 8)))) )
    {
      if ( *(_DWORD *)(v10 + 48) == *(_DWORD *)(v10 + 52)
        || ((v17 = *(_DWORD *)(v10 + 48), v18 = *(_DWORD *)(v10 + 52), v17 != v18)
          ? (v17 <= v18
           ? ((v20 = *(_QWORD *)(v10 + 24), *(_BYTE *)(*(_QWORD *)(v10 + 16) + 20LL))
            ? (v21 = *(_QWORD *)(v20 + 1024))
            : (v21 = *(_QWORD *)(v20 + 256)),
              v19 = *(_DWORD *)(v21 + 4) - v18 + v17)
           : (v19 = v17 - v18))
          : (v19 = 0),
            v19 <= *(_DWORD *)(*(_QWORD *)(v10 + 16) + 8LL)) )
      {
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v10 + 16) + 16LL), 1, 0) )
        {
          v22 = *(_QWORD *)(v10 + 24);
          if ( *(_BYTE *)(*(_QWORD *)(v10 + 16) + 20LL) )
          {
            IoQueueWorkItem(
              *(PIO_WORKITEM *)(v22 + 1032),
              (PIO_WORKITEM_ROUTINE)NvmeControllerRefillShadowQueueRoutine,
              DelayedWorkQueue,
              *(PVOID *)(v10 + 24));
          }
          else
          {
            KeSetEvent((PRKEVENT)(v22 + 480), 0, 0);
          }
        }
      }
    }
    KeLowerIrql(v13);
    if ( v12 )
    {
      v23 = NvmeNamespaceProcessRequest(*(_QWORD *)(v10 + 24), (__int64)v16, v115);
      goto LABEL_168;
    }
    if ( IoGetIoAttributionHandle(v16, &IoAttributionHandle) >= 0 )
    {
      CurrentStackLocation = v16->Tail.Overlay.CurrentStackLocation;
      v25 = IoAttributionHandle;
      memset(&AttributionInformation, 0, sizeof(AttributionInformation));
      AttributionInformation.Version = 1;
      AttributionInformation.Flags.AllFlags = CurrentStackLocation->MajorFunction | 0x200;
      AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
      IoRecordIoAttribution(v25, &AttributionInformation);
    }
    v26 = *(_QWORD *)(v10 + 24);
    v27 = 0;
    v28 = v16->Tail.Overlay.CurrentStackLocation;
    v29 = 0LL;
    v113 = 0;
    v124[0] = 0;
    v30 = 0;
    v31 = *(_QWORD *)(v26 + 16);
    QuadPart = 0LL;
    v132 = 0LL;
    v23 = 0;
    v128 = 0;
    SecurityContext = v28->Parameters.Create.SecurityContext;
    v34 = (unsigned int)SecurityContext;
    v35 = HIDWORD(*(_QWORD *)(v31 + 136));
    LOBYTE(v35) = v35 & 1;
    v118 = 0LL;
    v117 = 0LL;
    v114 = 0;
    v119 = 0;
    LODWORD(MdlAddress) = 0;
    v123 = v35;
    if ( SecurityContext == (_IO_SECURITY_CONTEXT *)0x8765432100000003LL )
    {
      QuadPart = v28->Parameters.Read.ByteOffset.QuadPart;
      v117 = QuadPart;
    }
    else if ( SecurityContext == (_IO_SECURITY_CONTEXT *)0xFEDCBA9000000000LL )
    {
      v29 = v28->Parameters.Read.ByteOffset.QuadPart;
      v118 = v29;
    }
    if ( (unsigned int)(*(_DWORD *)(v26 + 96) - 5) <= 1 )
    {
      v113 = 1;
      v23 = -1073741810;
      if ( QuadPart )
      {
        v37 = v115;
        goto LABEL_143;
      }
      goto LABEL_124;
    }
    v36 = *(_QWORD *)(v31 + 128);
    MajorFunction = v28->MajorFunction;
    v116 = v28->MajorFunction == 3;
    LODWORD(v127) = *(_DWORD *)(v36 + 200);
    if ( !v117 )
    {
      if ( (_BYTE)v35 )
      {
        v42 = v28->Parameters.Read.ByteOffset.QuadPart;
      }
      else
      {
        if ( !v29 )
        {
          v43 = v28->Parameters.Read.ByteOffset.QuadPart;
          if ( (_DWORD)SecurityContext )
          {
            v44 = *(unsigned int *)(v26 + 64);
            if ( (unsigned int)SecurityContext % (unsigned int)v44
              || (v123 = v43 / v44, v45 = v43 / v44, v43 % v44)
              || (v46 = *(_QWORD *)(v26 + 432),
                  LODWORD(MdlAddress) = (unsigned int)SecurityContext / (unsigned int)v44,
                  v45 >= v46)
              || v46 - v45 < (unsigned int)SecurityContext / (unsigned int)v44 )
            {
              v23 = -1073741811;
            }
            else
            {
              if ( (unsigned int)SecurityContext > (unsigned int)v127
                || (v47 = *(_DWORD *)(v26 + 428)) != 0
                && ((unsigned int)SecurityContext > v47
                 || ((v48 = *(_BYTE *)(v26 + 427)) == 0
                   ? (v49 = (unsigned int)SecurityContext / v47
                          + ((unsigned int)SecurityContext % v47 - 1LL + v47 + v43 % v47) / v47)
                   : (v49 = ((unsigned __int64)(unsigned int)SecurityContext >> v48)
                          + ((((unsigned int)v43 & (v47 - 1))
                            + v47
                            + (unsigned __int64)((v47 - 1) & (unsigned int)SecurityContext)
                            - 1) >> v48)),
                     v49 > 1)) )
              {
                v37 = v115;
                v62 = NvmeSplitIoParallel(
                        v26,
                        v16,
                        v116,
                        (unsigned int)SecurityContext,
                        v43,
                        (int)v127,
                        v115,
                        0LL,
                        0LL,
                        0LL);
                v29 = v118;
                v23 = v62;
                QuadPart = v117;
                goto LABEL_144;
              }
              NVMeSGLBufferContext = GetNVMeSGLBufferContext(v31, v115);
              v118 = (__int64)NVMeSGLBufferContext;
              v51 = NVMeSGLBufferContext;
              if ( NVMeSGLBufferContext )
              {
                *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = v16;
                v54 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14) & 0xFE;
                v51[6].Next = (_SLIST_ENTRY *)v43;
                v51[2].Next = (_SLIST_ENTRY *)v26;
                *((_QWORD *)&v51[6].Next + 1) = v123;
                LODWORD(v51[7].Next) = (_DWORD)MdlAddress;
                *((_BYTE *)&v51[7].Next + 14) = v54 | (MajorFunction == 3);
                HIDWORD(v51[7].Next) = (_DWORD)SecurityContext;
                v51[4].Next = 0LL;
                *((_QWORD *)&v51[4].Next + 1) = 0LL;
                *((_QWORD *)&v51[3].Next + 1) = v28->Parameters.Read.ByteOffset.QuadPart;
                v55 = v28->Parameters.Create.SecurityContext;
                v28->Parameters.Read.ByteOffset.QuadPart = (__int64)v51;
                v51[3].Next = (_SLIST_ENTRY *)v55;
                v28->Parameters.WMI.ProviderId = 0xFEDCBA9000000000uLL;
                v56 = *((unsigned __int16 *)&v51[7].Next + 6);
                Next = v51[1].Next;
                v127 = (_SLIST_ENTRY *)((char *)v16->MdlAddress->StartVa + v16->MdlAddress->ByteOffset);
                v51[5].Next = v127;
                MdlAddress = v16->MdlAddress;
                v123 = *(_QWORD *)(v26 + 16);
                v58 = KfRaiseIrql(2u);
                v109 = v56;
                v59 = v127;
                v108 = Next;
                v60 = *(_QWORD *)(v123 + 128);
                v61 = MdlAddress;
                v114 = v58;
                v111 = MajorFunction != 3;
                LOBYTE(v106) = v111;
                v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, _SLIST_ENTRY *, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), _SLIST_ENTRY *, int, _SLIST_ENTRY *, int))(*(_QWORD *)(*(_QWORD *)(v60 + 1144) + 8LL) + 112LL))(
                        *(_QWORD *)(v60 + 1144),
                        *(_QWORD *)(v60 + 8),
                        MdlAddress,
                        v127,
                        (_DWORD)SecurityContext,
                        NvmeContinueScatterGatherProcessIO,
                        v51,
                        v106,
                        v108,
                        v109);
                if ( v23 == -1073741789 )
                {
                  LOBYTE(v106) = v111;
                  v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, _SLIST_ENTRY *, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v123 + 128) + 1144LL) + 8LL) + 88LL))(
                          *(_QWORD *)(*(_QWORD *)(v123 + 128) + 1144LL),
                          *(_QWORD *)(*(_QWORD *)(v123 + 128) + 8LL),
                          v61,
                          v59,
                          (_DWORD)SecurityContext,
                          NvmeContinueScatterGatherProcessIO,
                          v118,
                          v106);
                }
                if ( v114 < 2u )
                {
                  KeLowerIrql(v114);
                }
                if ( v23 < 0 )
                {
                  v29 = v118;
                  QuadPart = v117;
                  v37 = v115;
                  goto LABEL_145;
                }
                v23 = 259;
                goto LABEL_167;
              }
              v23 = -1073741670;
            }
          }
LABEL_88:
          if ( FeatureFixFUAForReadIoPerf )
          {
            IoPriorityHint = IoGetIoPriorityHint(v16);
            v53 = v122;
            if ( IoPriorityHint > IoPriorityLow )
            {
              _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v26 + 680) + v122));
            }
          }
          else
          {
            v53 = v122;
          }
          v16->IoStatus.Status = v23;
          IofCompleteRequest(v16, 0);
          v89 = *(_QWORD *)(v26 + 128);
          if ( *(_BYTE *)v89
            || _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v89 + 24) + v53), 0xFFFFFFFF) != 1 )
          {
            goto LABEL_167;
          }
          v90 = *(_QWORD *)(*(_QWORD *)(v26 + 16) + 128LL);
          if ( NvmeNamespaceCheckAndAcquirePoFx(v26) )
          {
            PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v26 + 128) + 8LL), 0, 2u);
            NvmeNamespaceReleasePoFx(v26);
          }
          v84 = *(_QWORD *)(v90 + 160);
          if ( *(_BYTE *)v84 != 1 )
          {
            goto LABEL_167;
          }
          goto LABEL_166;
        }
        v42 = *(_QWORD *)(v29 + 96);
        v34 = *(_DWORD *)(v29 + 116);
        *(_QWORD *)(v29 + 64) = 0LL;
        *(_QWORD *)(v29 + 72) = 0LL;
      }
      if ( v34 )
      {
        v63 = *(unsigned int *)(v26 + 64);
        if ( !(v34 % (unsigned int)v63) )
        {
          v64 = v42 / v63;
          if ( !(v42 % v63) )
          {
            v65 = *(_QWORD *)(v26 + 432);
            v66 = v34 / (unsigned int)v63;
            if ( v64 < v65 && v65 - v64 >= v34 / (unsigned int)v63 )
            {
              if ( v34 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 16) + 128LL) + 200LL)
                || (v67 = *(_DWORD *)(v26 + 428)) != 0
                && (v34 > v67
                 || ((v68 = *(_BYTE *)(v26 + 427)) == 0
                   ? (LODWORD(v70) = v34 / v67, v69 = (v34 % v67 - 1LL + v67 + v42 % v67) / v67)
                   : (v69 = ((v34 & (v67 - 1)) + v67 + (unsigned __int64)((unsigned int)v42 & (v67 - 1)) - 1) >> v68,
                      v70 = (unsigned __int64)v34 >> *(_BYTE *)(v26 + 427)),
                     (unsigned int)(v70 + v69) > 1)) )
              {
                v75 = NvmeSplitIoParallel(v26, v16, v116, v34, v42, (int)v127, v115, 0LL, 0LL, 0LL);
                v29 = v118;
                v23 = v75;
                QuadPart = v117;
                v37 = v115;
                goto LABEL_144;
              }
              NVMePrpListBufferEntry = 0LL;
              if ( ((v34 + ((LODWORD(v16->MdlAddress->StartVa) + v16->MdlAddress->ByteOffset) & 0xFFF) + 4095LL) & 0xFFFFFFFFFFFFF000uLL) <= 0x2000
                || (NVMePrpListBufferEntry = GetNVMePrpListBufferEntry(*(_QWORD *)(v26 + 16), v115)) != 0LL
                || (NVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v26 + 16), v115)) != 0LL )
              {
                v72 = *(_QWORD *)(v26 + 16);
                if ( (*(_BYTE *)(v72 + 136) & 2) != 0 )
                {
                  v73 = *(_QWORD *)(v72 + 728) + 192LL * v115;
                }
                else
                {
                  v73 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v72 + 872) + 2LL * v115)
                      + *(_QWORD *)(v72 + 728)
                      - 192LL;
                }
                v107 = v42;
                v37 = v115;
                LOBYTE(v105) = 0;
                v74 = NvmeSubmitIoToSQ(
                        v26,
                        v16,
                        v73,
                        (__int64)NVMePrpListBufferEntry,
                        v115,
                        v105,
                        v34,
                        v107,
                        v64,
                        v66,
                        v116,
                        0LL);
                v29 = v118;
                v23 = v74;
                QuadPart = v117;
                goto LABEL_144;
              }
              NvmeNamespaceQueueIo(v26, v16, v115);
              v23 = -2147483631;
              goto LABEL_167;
            }
          }
        }
        v23 = -1073741811;
      }
      QuadPart = v117;
LABEL_124:
      v37 = v115;
      goto LABEL_125;
    }
    QuadPart = v117;
    v37 = v115;
LABEL_50:
    v38 = QuadPart;
    while ( 2 )
    {
      if ( v38 )
      {
LABEL_52:
        v39 = _InterlockedCompareExchange((volatile signed __int32 *)(v38 + 104), 4, 3);
        if ( (_BYTE)v35 )
        {
          if ( v39 != 3 && _InterlockedCompareExchange((volatile signed __int32 *)(v38 + 104), 4, 1) != 1 )
          {
            goto LABEL_65;
          }
        }
        else if ( v39 != 3 )
        {
          if ( *(_DWORD *)(v38 + 104) == 1 )
          {
            LOWORD(v30) = v30 + 1;
            LODWORD(MdlAddress) = v30;
          }
LABEL_65:
          v38 = *(_QWORD *)(v38 + 96);
          if ( !(_WORD)v30 )
          {
            continue;
          }
          if ( !v38 )
          {
            v30 = 0;
            LODWORD(MdlAddress) = 0;
            goto LABEL_50;
          }
          goto LABEL_52;
        }
        v40 = NvmeSendSplitIo(v38, v37, 0LL, 0LL, (bool *)&v113, &v132, &v128, v124, v27);
        v23 = v40;
        if ( v40 == 259 )
        {
          v41 = *(_QWORD *)(v26 + 16);
          v27 = (unsigned __int16)++v119 % (unsigned int)*(unsigned __int8 *)(v41 + 1730) == 0;
          v114 = v27;
        }
        else
        {
          if ( v40 == -2147483631 )
          {
            _InterlockedCompareExchange((volatile signed __int32 *)(v38 + 104), 3, 4);
            NvmeNamespaceQueueIo(v26, *(_IRP **)(v38 + 24), v37);
            goto LABEL_167;
          }
          if ( !*(_WORD *)(v38 + 34) )
          {
            v113 = 1;
LABEL_69:
            v29 = v118;
            QuadPart = v117;
            goto LABEL_143;
          }
          if ( v113 )
          {
            goto LABEL_69;
          }
          v27 = v114;
        }
        QuadPart = v117;
        v30 = (int)MdlAddress;
        LOBYTE(v35) = v123;
        goto LABEL_65;
      }
      break;
    }
    v29 = v118;
LABEL_143:
    _interlockedbittestandreset((volatile signed __int32 *)(QuadPart + 108), 0);
LABEL_144:
    v85 = v23 == 0;
    if ( v23 >= 0 )
    {
LABEL_147:
      if ( v85 )
      {
        goto LABEL_125;
      }
      goto LABEL_167;
    }
LABEL_145:
    if ( v23 == -2147483631 )
    {
      v85 = 0;
      goto LABEL_147;
    }
LABEL_125:
    if ( v29 )
    {
      v76 = *(_QWORD *)(v29 + 24);
      if ( v76 )
      {
        v77 = *(_BYTE *)(v29 + 126);
        v78 = *(_QWORD *)(*(_QWORD *)(v26 + 16) + 128LL);
        v112 = KfRaiseIrql(2u);
        (*(void (__fastcall **)(_QWORD, __int64, bool))(*(_QWORD *)(*(_QWORD *)(v78 + 1144) + 8LL) + 96LL))(
          *(_QWORD *)(v78 + 1144),
          v76,
          (v77 & 1) == 0);
        if ( v112 < 2u )
        {
          KeLowerIrql(v112);
        }
        v29 = v118;
      }
      v79 = *(_QWORD *)(v29 + 88);
      v80 = v122;
      if ( v79 )
      {
        v81 = *(_QWORD *)(v26 + 16);
        *(_QWORD *)(v79 + 88) = 0LL;
        *(_DWORD *)(v79 + 108) = 0;
        *(_DWORD *)(v79 + 104) = 0;
        ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v81 + 888) + v80), (PSLIST_ENTRY)v79);
      }
      FreeNVMeSGLBufferContext(*(_QWORD *)(v26 + 16), v118, 1);
      if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint(v16) > IoPriorityLow )
      {
        _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v26 + 680) + v80));
      }
      v16->IoStatus.Status = v23;
      IofCompleteRequest(v16, 0);
      v82 = *(_QWORD *)(v26 + 128);
      if ( !*(_BYTE *)v82
        && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v82 + 24) + v80), 0xFFFFFFFF) == 1 )
      {
        v83 = *(_QWORD *)(*(_QWORD *)(v26 + 16) + 128LL);
        if ( NvmeNamespaceCheckAndAcquirePoFx(v26) )
        {
          goto LABEL_138;
        }
        goto LABEL_139;
      }
      goto LABEL_167;
    }
    if ( !QuadPart )
    {
      goto LABEL_88;
    }
    if ( v113 )
    {
      FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD **)(v26 + 16), QuadPart);
      FreeNVMeChainedIoSplitContext(*(_QWORD *)(v26 + 16), v37, v117, (__int64)v16);
      if ( FeatureFixFUAForReadIoPerf )
      {
        v86 = IoGetIoPriorityHint(v16);
        v87 = v122;
        if ( v86 > IoPriorityLow )
        {
          _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v26 + 680) + v122));
        }
      }
      else
      {
        v87 = v122;
      }
      v16->IoStatus.Status = v23;
      IofCompleteRequest(v16, 0);
      v88 = *(_QWORD *)(v26 + 128);
      if ( !*(_BYTE *)v88
        && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v88 + 24) + v87), 0xFFFFFFFF) == 1 )
      {
        v83 = *(_QWORD *)(*(_QWORD *)(v26 + 16) + 128LL);
        if ( NvmeNamespaceCheckAndAcquirePoFx(v26) )
        {
LABEL_138:
          PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v26 + 128) + 8LL), 0, 2u);
          NvmeNamespaceReleasePoFx(v26);
        }
LABEL_139:
        v84 = *(_QWORD *)(v83 + 160);
        if ( *(_BYTE *)v84 == 1 )
        {
LABEL_166:
          PoFxIdleComponent(**(POHANDLE **)(v84 + 8), 0, 2u);
        }
      }
    }
LABEL_167:
    v7 = v125;
LABEL_168:
    if ( v23 != 259 )
    {
      if ( v23 == -2147483631 )
      {
        v4 = v126;
      }
      else
      {
        if ( v23 != -2147483622 )
        {
          goto LABEL_171;
        }
LABEL_178:
        v4 = v126;
        if ( v126 != 1 )
        {
LABEL_179:
          if ( ++v7 >= *(_DWORD *)(v120 + 4) )
          {
            v7 = 0;
          }
          v125 = v7;
          goto LABEL_182;
        }
      }
      v5 = v120;
      goto LABEL_188;
    }
LABEL_171:
    v4 = v126;
    if ( v126 != 1 )
    {
      goto LABEL_179;
    }
LABEL_182:
    v92 = StorCheckDpcWatchdogTimerExpire(0xAu, 5u);
    v5 = v120;
    v2 = v133;
    v6 = v131;
    if ( !v92 )
    {
      continue;
    }
    return 1;
  }
}
