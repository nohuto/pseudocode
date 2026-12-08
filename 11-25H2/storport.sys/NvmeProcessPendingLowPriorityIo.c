/*
 * XREFs of NvmeProcessPendingLowPriorityIo
 * Callers:
 *     NvmeLowPriorityIoDpcRoutine
 *     StorRefillShadowQueue
 *     StorRestartDeviceLowPriorityIoQueue
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AllocateNewNVMePrpListBufferEntry
 *     FreeAllSglAndContextInChainedSplitIoContext
 *     FreeNVMeChainedIoSplitContext
 *     FreeNVMeSGLBufferContext
 *     GetNVMePrpListBufferEntry
 *     GetNVMeSGLBufferContext
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceProcessRequest
 *     NvmeNamespaceQueueIo
 *     NvmeNamespaceReleasePoFx
 *     NvmeSendSplitIo
 *     NvmeSetLowPriorityIoTimer
 *     NvmeSplitIoParallel
 *     NvmeSubmitIoToSQ
 *     StorCheckDpcWatchdogTimerExpire
 */

char __fastcall NvmeProcessPendingLowPriorityIo(_QWORD *a1, __int64 a2, char a3)
{
  __int64 v3; // rbp
  unsigned int v4; // r12d
  _DWORD *v5; // rdx
  _QWORD *v6; // rsi
  int v7; // ebx
  int v8; // r15d
  unsigned int v9; // r14d
  unsigned int v10; // r8d
  unsigned int v11; // ecx
  int v12; // eax
  __int64 v13; // r13
  unsigned int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rbx
  KIRQL v17; // di
  __int64 v18; // r9
  signed __int32 v19; // r8d
  _IRP *v20; // rsi
  unsigned int v21; // edx
  unsigned int v22; // r8d
  unsigned int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // r15d
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PVOID v29; // rbx
  _IO_STACK_LOCATION *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rbp
  unsigned int v33; // r9d
  __int64 QuadPart; // r10
  __int64 v35; // r11
  _IO_SECURITY_CONTEXT *SecurityContext; // rbx
  unsigned int v37; // edi
  unsigned __int64 v38; // rdx
  __int64 v39; // rax
  char v40; // di
  __int64 v41; // rbx
  signed __int32 v42; // eax
  int v43; // eax
  __int64 v44; // rax
  bool v45; // zf
  char v46; // di
  __int64 v47; // rbx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rbx
  __int64 v52; // rcx
  unsigned __int64 v53; // rbx
  unsigned __int64 v54; // rdi
  unsigned __int64 v55; // r8
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // rdx
  unsigned int v58; // ecx
  char v59; // al
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // r9
  _SLIST_ENTRY *NVMeSGLBufferContext; // rax
  _SLIST_ENTRY *v63; // r15
  __int64 v64; // rax
  __int64 v65; // rbx
  char v66; // al
  char v67; // cl
  unsigned int v68; // eax
  _IO_STACK_LOCATION *v69; // rcx
  _SLIST_ENTRY *v70; // rax
  int v71; // ebx
  _SLIST_ENTRY *Next; // rdi
  KIRQL v73; // al
  int v74; // ebx
  __int64 v75; // rcx
  _IO_STACK_LOCATION *v76; // rdi
  int v77; // eax
  unsigned __int64 v78; // r9
  unsigned __int64 v79; // r15
  unsigned __int64 v80; // rdx
  unsigned int v81; // ecx
  char v82; // al
  unsigned __int64 v83; // rax
  unsigned __int64 v84; // r9
  void *NVMePrpListBufferEntry; // r9
  __int64 v86; // r10
  __int64 v87; // r8
  __int64 v88; // rax
  __int64 v89; // rax
  unsigned int v90; // eax
  __int64 v91; // rcx
  __int64 v92; // rcx
  unsigned int i; // edx
  _DWORD *v94; // rax
  _DWORD *v96; // r9
  unsigned int j; // r8d
  _DWORD *v98; // rax
  __int64 v99; // [rsp+28h] [rbp-110h]
  int v100; // [rsp+38h] [rbp-100h]
  _SLIST_ENTRY *v101; // [rsp+40h] [rbp-F8h]
  int v102; // [rsp+48h] [rbp-F0h]
  unsigned __int8 MajorFunction; // [rsp+60h] [rbp-D8h]
  KIRQL v104; // [rsp+60h] [rbp-D8h]
  bool v105; // [rsp+60h] [rbp-D8h]
  char v106; // [rsp+61h] [rbp-D7h] BYREF
  bool v107; // [rsp+62h] [rbp-D6h]
  bool v108; // [rsp+63h] [rbp-D5h]
  char v109; // [rsp+64h] [rbp-D4h]
  unsigned int v110; // [rsp+68h] [rbp-D0h]
  __int64 v111; // [rsp+70h] [rbp-C8h]
  __int64 v112; // [rsp+78h] [rbp-C0h]
  __int16 v113; // [rsp+80h] [rbp-B8h]
  int v114; // [rsp+84h] [rbp-B4h]
  __int16 v115[2]; // [rsp+88h] [rbp-B0h] BYREF
  int v116; // [rsp+8Ch] [rbp-ACh]
  unsigned __int64 v117; // [rsp+90h] [rbp-A8h]
  _MDL *MdlAddress; // [rsp+98h] [rbp-A0h]
  _IO_STACK_LOCATION *v119; // [rsp+A0h] [rbp-98h]
  unsigned int v120; // [rsp+A8h] [rbp-90h]
  unsigned int v121; // [rsp+ACh] [rbp-8Ch]
  int v122; // [rsp+B0h] [rbp-88h] BYREF
  _IO_SECURITY_CONTEXT *v123; // [rsp+B8h] [rbp-80h]
  _QWORD *v124; // [rsp+C0h] [rbp-78h]
  PVOID IoAttributionHandle; // [rsp+C8h] [rbp-70h] BYREF
  _DWORD *v126; // [rsp+D0h] [rbp-68h]
  __int64 v127; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v128; // [rsp+E0h] [rbp-58h]
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+E8h] [rbp-50h] BYREF

  v3 = a1[33];
  v4 = 0;
  v5 = g_CpuInfo;
  v6 = a1;
  v124 = a1;
  v7 = 0;
  v109 = a3;
  v8 = 0;
  v9 = *(_DWORD *)(v3 + 44);
  v10 = v9;
  v11 = v9;
  v126 = g_CpuInfo;
  v121 = v9;
  v114 = 0;
  v128 = v3;
  v120 = v9;
  while ( 1 )
  {
LABEL_2:
    v12 = v7;
    if ( v11 != v9 )
    {
      v12 = v8;
    }
    v8 = v12;
    v116 = v12;
    v13 = *(_QWORD *)(v3 + 8LL * v9 + 64);
    if ( *(_DWORD *)v13 || *(_DWORD *)(v13 + 48) != *(_DWORD *)(v13 + 52) )
    {
      break;
    }
    v14 = v9 + 1;
    v9 = 0;
    if ( v14 < v5[2] )
    {
      v9 = v14;
    }
    if ( v10 == v9 && v8 == v7 )
    {
      goto LABEL_187;
    }
    v11 = v121;
  }
  v15 = v6[2];
  IoAttributionHandle = 0LL;
  v16 = *(_DWORD *)(v15 + 136) & 2;
  v17 = KfRaiseIrql(2u);
  do
  {
    v18 = *(unsigned int *)(v13 + 52);
    if ( (_DWORD)v18 == *(_DWORD *)(v13 + 48) )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)v13, 0, 1) == 1 )
      {
        v89 = *(_QWORD *)(v13 + 24);
        if ( *(_BYTE *)(*(_QWORD *)(v13 + 16) + 20LL) == 1 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v89 + 956));
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v89 + 16) + 952LL));
        }
      }
      KeLowerIrql(v17);
LABEL_170:
      v7 = v114;
      goto LABEL_171;
    }
    v19 = 0;
    if ( (unsigned int)(v18 + 1) < *(_DWORD *)(*(_QWORD *)(v13 + 16) + 4LL) )
    {
      v19 = v18 + 1;
    }
  }
  while ( (_DWORD)v18 != _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 52), v19, v18) );
  do
  {
    v20 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(8 * v18 + *(_QWORD *)(v13 + 56)), 0LL);
  }
  while ( !v20 );
  if ( !*(_DWORD *)(*(_QWORD *)(v13 + 16) + 16LL)
    && (*(_DWORD *)v13 == 2
     || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v13 + 32) + 16LL * *(unsigned int *)(v13 + 8)))) )
  {
    if ( *(_DWORD *)(v13 + 48) == *(_DWORD *)(v13 + 52)
      || ((v21 = *(_DWORD *)(v13 + 48), v22 = *(_DWORD *)(v13 + 52), v21 != v22)
        ? (v21 <= v22
         ? ((v24 = *(_QWORD *)(v13 + 24), *(_BYTE *)(*(_QWORD *)(v13 + 16) + 20LL))
          ? (v25 = *(_QWORD *)(v24 + 1024))
          : (v25 = *(_QWORD *)(v24 + 256)),
            v23 = *(_DWORD *)(v25 + 4) - v22 + v21)
         : (v23 = v21 - v22))
        : (v23 = 0),
          v23 <= *(_DWORD *)(*(_QWORD *)(v13 + 16) + 8LL)) )
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v13 + 16) + 16LL), 1, 0) )
      {
        v26 = *(_QWORD *)(v13 + 24);
        if ( *(_BYTE *)(*(_QWORD *)(v13 + 16) + 20LL) )
        {
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v26 + 1032),
            (PIO_WORKITEM_ROUTINE)NvmeControllerRefillShadowQueueRoutine,
            DelayedWorkQueue,
            *(PVOID *)(v13 + 24));
        }
        else
        {
          KeSetEvent((PRKEVENT)(v26 + 480), 0, 0);
        }
      }
    }
  }
  KeLowerIrql(v17);
  if ( !v16 )
  {
    if ( IoGetIoAttributionHandle(v20, &IoAttributionHandle) >= 0 )
    {
      CurrentStackLocation = v20->Tail.Overlay.CurrentStackLocation;
      v29 = IoAttributionHandle;
      memset(&AttributionInformation, 0, sizeof(AttributionInformation));
      AttributionInformation.Version = 1;
      AttributionInformation.Flags.AllFlags = CurrentStackLocation->MajorFunction | 0x200;
      AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
      IoRecordIoAttribution(v29, &AttributionInformation);
    }
    v30 = v20->Tail.Overlay.CurrentStackLocation;
    v31 = 0LL;
    v32 = *(_QWORD *)(v13 + 24);
    v106 = 0;
    v33 = 0;
    v115[0] = 0;
    QuadPart = 0LL;
    v127 = 0LL;
    v27 = 0;
    v35 = *(_QWORD *)(v32 + 16);
    v122 = 0;
    SecurityContext = v30->Parameters.Create.SecurityContext;
    v119 = v30;
    v37 = (unsigned int)SecurityContext;
    v38 = HIDWORD(*(_QWORD *)(v35 + 136));
    LOBYTE(v38) = v38 & 1;
    v112 = 0LL;
    v111 = 0LL;
    v113 = 0;
    v110 = 0;
    v117 = v38;
    v123 = SecurityContext;
    if ( SecurityContext == (_IO_SECURITY_CONTEXT *)0x8765432100000003LL )
    {
      QuadPart = v30->Parameters.Read.ByteOffset.QuadPart;
      v111 = QuadPart;
    }
    else
    {
      if ( SecurityContext != (_IO_SECURITY_CONTEXT *)0xFEDCBA9000000000LL )
      {
        goto LABEL_43;
      }
      v31 = v30->Parameters.Read.ByteOffset.QuadPart;
      v112 = v31;
    }
    v123 = SecurityContext;
LABEL_43:
    if ( (unsigned int)(*(_DWORD *)(v32 + 96) - 5) <= 1 )
    {
      v106 = 1;
      v27 = -1073741810;
      if ( !QuadPart )
      {
        goto LABEL_71;
      }
      goto LABEL_66;
    }
    v39 = *(_QWORD *)(v35 + 128);
    MajorFunction = v30->MajorFunction;
    v107 = v30->MajorFunction == 3;
    LODWORD(MdlAddress) = *(_DWORD *)(v39 + 200);
    if ( v111 )
    {
      QuadPart = v111;
      v40 = 0;
LABEL_46:
      v41 = QuadPart;
LABEL_47:
      if ( v41 )
      {
        while ( 1 )
        {
          v42 = _InterlockedCompareExchange((volatile signed __int32 *)(v41 + 104), 4, 3);
          if ( (_BYTE)v38 )
          {
            if ( v42 != 3 && _InterlockedCompareExchange((volatile signed __int32 *)(v41 + 104), 4, 1) != 1 )
            {
              goto LABEL_60;
            }
          }
          else if ( v42 != 3 )
          {
            if ( *(_DWORD *)(v41 + 104) == 1 )
            {
              LOWORD(v33) = v33 + 1;
              v110 = v33;
            }
            goto LABEL_60;
          }
          v43 = NvmeSendSplitIo(v41, v9, 0LL, 0LL, (bool *)&v106, &v127, &v122, v115, v40);
          v27 = v43;
          if ( v43 == 259 )
          {
            v44 = *(_QWORD *)(v32 + 16);
            v108 = (unsigned __int16)++v113 % (unsigned int)*(unsigned __int8 *)(v44 + 1730) == 0;
            v40 = v108;
          }
          else
          {
            if ( v43 == -2147483631 )
            {
              _InterlockedCompareExchange((volatile signed __int32 *)(v41 + 104), 3, 4);
              NvmeNamespaceQueueIo(v32, *(_IRP **)(v41 + 24), v9);
              goto LABEL_114;
            }
            if ( !*(_WORD *)(v41 + 34) )
            {
              v106 = 1;
LABEL_64:
              QuadPart = v111;
              break;
            }
            if ( v106 )
            {
              goto LABEL_64;
            }
          }
          QuadPart = v111;
          v33 = v110;
          LOBYTE(v38) = v117;
LABEL_60:
          v41 = *(_QWORD *)(v41 + 96);
          if ( !(_WORD)v33 )
          {
            goto LABEL_47;
          }
          if ( !v41 )
          {
            v33 = 0;
            v110 = 0;
            goto LABEL_46;
          }
        }
      }
      v31 = v112;
LABEL_66:
      _interlockedbittestandreset((volatile signed __int32 *)(QuadPart + 108), 0);
      goto LABEL_67;
    }
    if ( (_BYTE)v38 )
    {
      v53 = v30->Parameters.Read.ByteOffset.QuadPart;
    }
    else
    {
      if ( !v31 )
      {
        v54 = v30->Parameters.Read.ByteOffset.QuadPart;
        if ( !(_DWORD)SecurityContext )
        {
          goto LABEL_105;
        }
        v55 = *(unsigned int *)(v32 + 64);
        if ( (unsigned int)SecurityContext % (unsigned int)v55
          || (v117 = v54 / v55, v56 = v54 / v55, v54 % v55)
          || (v57 = *(_QWORD *)(v32 + 432), v110 = (unsigned int)SecurityContext / (unsigned int)v55, v56 >= v57)
          || v57 - v56 < (unsigned int)SecurityContext / (unsigned int)v55 )
        {
          v27 = -1073741811;
          goto LABEL_105;
        }
        if ( (unsigned int)SecurityContext <= (unsigned int)MdlAddress )
        {
          v58 = *(_DWORD *)(v32 + 428);
          if ( !v58
            || (unsigned int)SecurityContext <= v58
            && ((v59 = *(_BYTE *)(v32 + 427)) == 0
              ? (LODWORD(v61) = (unsigned int)SecurityContext / v58,
                 v60 = ((unsigned int)SecurityContext % v58 - 1LL + v58 + v54 % v58) / v58)
              : (v60 = (((unsigned int)v54 & (v58 - 1))
                      + v58
                      + (unsigned __int64)((v58 - 1) & (unsigned int)SecurityContext)
                      - 1) >> v59,
                 v61 = (unsigned __int64)(unsigned int)SecurityContext >> *(_BYTE *)(v32 + 427)),
                (unsigned int)(v61 + v60) <= 1) )
          {
            NVMeSGLBufferContext = GetNVMeSGLBufferContext(v35, v9);
            v112 = (__int64)NVMeSGLBufferContext;
            v63 = NVMeSGLBufferContext;
            if ( !NVMeSGLBufferContext )
            {
              v27 = -1073741670;
              goto LABEL_105;
            }
            *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = v20;
            v66 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14) & 0xFE;
            v63[6].Next = (_SLIST_ENTRY *)v54;
            v67 = v66 | (MajorFunction == 3);
            HIDWORD(v63[7].Next) = (_DWORD)SecurityContext;
            *((_QWORD *)&v63[6].Next + 1) = v117;
            v68 = v110;
            *((_BYTE *)&v63[7].Next + 14) = v67;
            v69 = v119;
            LODWORD(v63[7].Next) = v68;
            v63[2].Next = (_SLIST_ENTRY *)v32;
            v63[4].Next = 0LL;
            *((_QWORD *)&v63[4].Next + 1) = 0LL;
            *((_QWORD *)&v63[3].Next + 1) = v69->Parameters.Read.ByteOffset.QuadPart;
            v70 = (_SLIST_ENTRY *)v69->Parameters.Create.SecurityContext;
            v69->Parameters.Read.ByteOffset.QuadPart = (__int64)v63;
            v63[3].Next = v70;
            v69->Parameters.WMI.ProviderId = 0xFEDCBA9000000000uLL;
            v71 = *((unsigned __int16 *)&v63[7].Next + 6);
            Next = v63[1].Next;
            v119 = (_IO_STACK_LOCATION *)((char *)v20->MdlAddress->StartVa + v20->MdlAddress->ByteOffset);
            v63[5].Next = (_SLIST_ENTRY *)v119;
            MdlAddress = v20->MdlAddress;
            v117 = *(_QWORD *)(v32 + 16);
            v73 = KfRaiseIrql(2u);
            v102 = v71;
            v74 = (int)v123;
            v101 = Next;
            v75 = *(_QWORD *)(v117 + 128);
            v76 = v119;
            v107 = v73;
            v105 = MajorFunction != 3;
            LOBYTE(v100) = v105;
            v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, _IO_STACK_LOCATION *, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), _SLIST_ENTRY *, int, _SLIST_ENTRY *, int))(*(_QWORD *)(*(_QWORD *)(v75 + 1144) + 8LL) + 112LL))(
                    *(_QWORD *)(v75 + 1144),
                    *(_QWORD *)(v75 + 8),
                    MdlAddress,
                    v119,
                    (_DWORD)v123,
                    NvmeContinueScatterGatherProcessIO,
                    v63,
                    v100,
                    v101,
                    v102);
            if ( v27 == -1073741789 )
            {
              LOBYTE(v100) = v105;
              v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, _IO_STACK_LOCATION *, int, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v117 + 128) + 1144LL) + 8LL) + 88LL))(
                      *(_QWORD *)(*(_QWORD *)(v117 + 128) + 1144LL),
                      *(_QWORD *)(*(_QWORD *)(v117 + 128) + 8LL),
                      MdlAddress,
                      v76,
                      v74,
                      NvmeContinueScatterGatherProcessIO,
                      v112,
                      v100);
            }
            if ( (unsigned __int8)v107 < 2u )
            {
              KeLowerIrql(v107);
            }
            if ( v27 >= 0 )
            {
              v27 = 259;
              goto LABEL_114;
            }
            v31 = v112;
            QuadPart = v111;
            goto LABEL_68;
          }
        }
        v77 = NvmeSplitIoParallel(
                v32,
                v20,
                v107,
                (unsigned int)SecurityContext,
                v54,
                (int)MdlAddress,
                v9,
                0LL,
                0LL,
                0LL);
        goto LABEL_127;
      }
      v53 = *(_QWORD *)(v31 + 96);
      v37 = *(_DWORD *)(v31 + 116);
      *(_QWORD *)(v31 + 64) = 0LL;
      *(_QWORD *)(v31 + 72) = 0LL;
    }
    if ( !v37 )
    {
      QuadPart = v111;
      goto LABEL_71;
    }
    v78 = *(unsigned int *)(v32 + 64);
    if ( v37 % (unsigned int)v78
      || (v79 = v53 / v78, v53 % v78)
      || (v80 = *(_QWORD *)(v32 + 432), v110 = v37 / (unsigned int)v78, v79 >= v80)
      || v80 - v79 < v37 / (unsigned int)v78 )
    {
      QuadPart = v111;
      v27 = -1073741811;
      goto LABEL_71;
    }
    if ( v37 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 16) + 128LL) + 200LL)
      || (v81 = *(_DWORD *)(v32 + 428)) != 0
      && (v37 > v81
       || ((v82 = *(_BYTE *)(v32 + 427)) == 0
         ? (LODWORD(v84) = v37 / v81, v83 = (v37 % v81 - 1LL + v81 + v53 % v81) / v81)
         : (v83 = (((unsigned int)v53 & (v81 - 1)) + v81 + (unsigned __int64)(v37 & (v81 - 1)) - 1) >> v82,
            v84 = (unsigned __int64)v37 >> *(_BYTE *)(v32 + 427)),
           (unsigned int)(v84 + v83) > 1)) )
    {
      v77 = NvmeSplitIoParallel(v32, v20, v107, v37, v53, (int)MdlAddress, v9, 0LL, 0LL, 0LL);
    }
    else
    {
      NVMePrpListBufferEntry = 0LL;
      if ( ((v37 + ((LODWORD(v20->MdlAddress->StartVa) + v20->MdlAddress->ByteOffset) & 0xFFF) + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
      {
        NVMePrpListBufferEntry = GetNVMePrpListBufferEntry(*(_QWORD *)(v32 + 16), v9);
        if ( !NVMePrpListBufferEntry )
        {
          NVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v32 + 16), v9);
          if ( !NVMePrpListBufferEntry )
          {
            NvmeNamespaceQueueIo(v32, v20, v9);
            v27 = -2147483631;
            goto LABEL_114;
          }
        }
      }
      v86 = *(_QWORD *)(v32 + 16);
      if ( (*(_BYTE *)(v86 + 136) & 2) != 0 )
      {
        v87 = *(_QWORD *)(v86 + 728) + 192LL * v9;
      }
      else
      {
        v87 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v86 + 872) + 2LL * v9) + *(_QWORD *)(v86 + 728) - 192LL;
      }
      LOBYTE(v99) = 0;
      v77 = NvmeSubmitIoToSQ(v32, v20, v87, (__int64)NVMePrpListBufferEntry, v9, v99, v37, v53, v79, v110, v107, 0LL);
    }
LABEL_127:
    v31 = v112;
    v27 = v77;
    QuadPart = v111;
LABEL_67:
    v45 = v27 == 0;
    if ( v27 >= 0 )
    {
      goto LABEL_70;
    }
LABEL_68:
    if ( v27 == -2147483631 )
    {
      v45 = 0;
LABEL_70:
      if ( !v45 )
      {
        goto LABEL_114;
      }
    }
LABEL_71:
    if ( v31 )
    {
      v119 = *(_IO_STACK_LOCATION **)(v31 + 24);
      if ( v119 )
      {
        v46 = *(_BYTE *)(v31 + 126);
        v47 = *(_QWORD *)(*(_QWORD *)(v32 + 16) + 128LL);
        v104 = KfRaiseIrql(2u);
        (*(void (__fastcall **)(_QWORD, _IO_STACK_LOCATION *, bool))(*(_QWORD *)(*(_QWORD *)(v47 + 1144) + 8LL) + 96LL))(
          *(_QWORD *)(v47 + 1144),
          v119,
          (v46 & 1) == 0);
        if ( v104 < 2u )
        {
          KeLowerIrql(v104);
        }
        v31 = v112;
      }
      v48 = *(_QWORD *)(v31 + 88);
      if ( v48 )
      {
        v49 = *(_QWORD *)(v32 + 16);
        *(_QWORD *)(v48 + 88) = 0LL;
        *(_DWORD *)(v48 + 108) = 0;
        *(_DWORD *)(v48 + 104) = 0;
        ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v49 + 888) + 8LL * v9), (PSLIST_ENTRY)v48);
      }
      FreeNVMeSGLBufferContext(*(_QWORD *)(v32 + 16), v112, 1);
      if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint(v20) > IoPriorityLow )
      {
        _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v32 + 680) + 8LL * v9));
      }
      v20->IoStatus.Status = v27;
      IofCompleteRequest(v20, 0);
      v50 = *(_QWORD *)(v32 + 128);
      if ( *(_BYTE *)v50
        || _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v50 + 24) + 8LL * v9), 0xFFFFFFFF) != 1 )
      {
        goto LABEL_114;
      }
      v51 = *(_QWORD *)(*(_QWORD *)(v32 + 16) + 128LL);
      if ( !NvmeNamespaceCheckAndAcquirePoFx(v32) )
      {
        goto LABEL_85;
      }
LABEL_84:
      PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v32 + 128) + 8LL), 0, 2u);
      NvmeNamespaceReleasePoFx(v32);
LABEL_85:
      v52 = *(_QWORD *)(v51 + 160);
      if ( *(_BYTE *)v52 != 1 )
      {
        goto LABEL_114;
      }
LABEL_113:
      PoFxIdleComponent(**(POHANDLE **)(v52 + 8), 0, 2u);
LABEL_114:
      v3 = v128;
      goto LABEL_115;
    }
    if ( QuadPart )
    {
      if ( !v106 )
      {
        goto LABEL_114;
      }
      FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD **)(v32 + 16), QuadPart);
      FreeNVMeChainedIoSplitContext(*(_QWORD *)(v32 + 16), v9, v111, v20);
      if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint(v20) > IoPriorityLow )
      {
        _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v32 + 680) + 8LL * v9));
      }
      v20->IoStatus.Status = v27;
      IofCompleteRequest(v20, 0);
      v88 = *(_QWORD *)(v32 + 128);
      if ( *(_BYTE *)v88
        || _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v88 + 24) + 8LL * v9), 0xFFFFFFFF) != 1 )
      {
        goto LABEL_114;
      }
      v51 = *(_QWORD *)(*(_QWORD *)(v32 + 16) + 128LL);
      if ( !NvmeNamespaceCheckAndAcquirePoFx(v32) )
      {
        goto LABEL_85;
      }
      goto LABEL_84;
    }
LABEL_105:
    if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint(v20) > IoPriorityLow )
    {
      _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v32 + 680) + 8LL * v9));
    }
    v20->IoStatus.Status = v27;
    IofCompleteRequest(v20, 0);
    v64 = *(_QWORD *)(v32 + 128);
    if ( *(_BYTE *)v64
      || _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v64 + 24) + 8LL * v9), 0xFFFFFFFF) != 1 )
    {
      goto LABEL_114;
    }
    v65 = *(_QWORD *)(*(_QWORD *)(v32 + 16) + 128LL);
    if ( NvmeNamespaceCheckAndAcquirePoFx(v32) )
    {
      PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v32 + 128) + 8LL), 0, 2u);
      NvmeNamespaceReleasePoFx(v32);
    }
    v52 = *(_QWORD *)(v65 + 160);
    if ( *(_BYTE *)v52 != 1 )
    {
      goto LABEL_114;
    }
    goto LABEL_113;
  }
  v27 = NvmeNamespaceProcessRequest(*(_QWORD *)(v13 + 24), v20, v9);
LABEL_115:
  if ( v27 == 259 || !v27 )
  {
    v6 = v124;
    v7 = v114 + 1;
    v8 = v116;
    ++v114;
LABEL_171:
    v90 = v9 + 1;
    v9 = 0;
    if ( v90 < v126[2] )
    {
      v9 = v90;
    }
    if ( v120 == v9 && v8 == v7 )
    {
LABEL_187:
      *(_DWORD *)(v3 + 44) = v9;
      goto LABEL_188;
    }
    if ( StorCheckDpcWatchdogTimerExpire(0x62u, 0x63u) )
    {
      goto LABEL_197;
    }
    v91 = *(_QWORD *)(v6[16] + 8LL);
    if ( !v91 || *(_BYTE *)(v91 + 64) )
    {
      v92 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6[2] + 128LL) + 160LL) + 8LL);
      if ( !v92 || *(_BYTE *)(v92 + 64) )
      {
        if ( v109 || !*(_DWORD *)(v6[33] + 40LL) )
        {
          for ( i = 0; i < *((_DWORD *)g_CpuInfo + 3); ++i )
          {
            if ( **(_DWORD **)(v6[85] + 8LL * i) )
            {
              goto LABEL_197;
            }
          }
          goto LABEL_186;
        }
LABEL_197:
        v96 = g_CpuInfo;
        *(_DWORD *)(v3 + 44) = v9;
        for ( j = 0; j < v96[3]; ++j )
        {
          v98 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 24) + 264LL) + 8LL * j + 64);
          if ( v98 && (*v98 || v98[12] != v98[13]) )
          {
            goto LABEL_196;
          }
        }
LABEL_188:
        if ( v109 )
        {
          _InterlockedExchange((volatile __int32 *)(v6[33] + 40LL), 0);
        }
        while ( v4 < *((_DWORD *)g_CpuInfo + 3) )
        {
          v94 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 24) + 264LL) + 8LL * v4 + 64);
          if ( v94 && (*v94 || v94[12] != v94[13]) )
          {
            NvmeSetLowPriorityIoTimer(*(_QWORD *)(v13 + 24), (LARGE_INTEGER)-120000LL, 0);
            return 1;
          }
          ++v4;
        }
        return 0;
      }
    }
LABEL_186:
    v10 = v120;
    v11 = v120;
    v5 = v126;
    goto LABEL_2;
  }
  v6 = v124;
  if ( v27 != -2147483631 )
  {
    v8 = v116;
    goto LABEL_170;
  }
  *(_DWORD *)(v3 + 44) = v9;
LABEL_196:
  NvmeSetLowPriorityIoTimer((__int64)v6, (LARGE_INTEGER)-120000LL, v109);
  return 1;
}
