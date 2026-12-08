/*
 * XREFs of NvmeNamespaceProcessIoForDeviceIdle
 * Callers:
 *     NvmeProcessIoIrp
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
 *     NvmeNamespaceQueueIo
 *     NvmeNamespaceReleasePoFx
 *     NvmeSendSplitIo
 *     NvmeSplitIoParallel
 *     NvmeSubmitIoToSQ
 *     StorPopRequestFromDeviceQueue
 *     StorPushRequestToDeviceQueue
 */

void __fastcall NvmeNamespaceProcessIoForDeviceIdle(__int64 a1, _IRP *a2, unsigned int a3)
{
  __int64 v3; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PVOID v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  _IRP *v11; // r13
  PVOID v12; // rdi
  unsigned __int8 *v13; // rax
  __int64 v14; // r10
  _IO_STACK_LOCATION *v15; // rdx
  __int64 QuadPart; // rcx
  unsigned int v17; // r9d
  __int64 v18; // rdi
  int v19; // r14d
  _IO_SECURITY_CONTEXT *SecurityContext; // r12
  unsigned int v21; // ebx
  unsigned __int64 v22; // r8
  __int64 v23; // rax
  unsigned int v24; // r11d
  char v25; // r12
  __int64 v26; // rbx
  signed __int32 v27; // eax
  int v28; // eax
  __int64 v29; // rcx
  bool v30; // zf
  __int64 v31; // r12
  char v32; // di
  __int64 v33; // rbx
  KIRQL v34; // al
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rcx
  unsigned __int64 v41; // r14
  unsigned __int64 v42; // rbx
  unsigned __int64 v43; // r8
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rdx
  unsigned int v46; // edx
  char v47; // al
  unsigned int v48; // eax
  _SLIST_ENTRY *NVMeSGLBufferContext; // rax
  _SLIST_ENTRY *v50; // r14
  __int64 v51; // rax
  __int64 v52; // rbx
  char v53; // al
  _IO_STACK_LOCATION *v54; // rcx
  _SLIST_ENTRY *v55; // rax
  int v56; // ebx
  unsigned __int16 *Next; // rdi
  KIRQL v58; // al
  _IO_STACK_LOCATION *v59; // rbx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  int v63; // eax
  unsigned int v64; // r9d
  int v65; // eax
  unsigned __int64 v66; // r8
  unsigned __int64 v67; // r12
  unsigned __int64 v68; // rdx
  unsigned int v69; // edx
  char v70; // al
  unsigned __int64 v71; // rax
  unsigned __int64 v72; // r9
  void *NVMePrpListBufferEntry; // r9
  __int64 v74; // r10
  __int64 v75; // r8
  __int64 v76; // rax
  signed __int32 v77[8]; // [rsp+0h] [rbp-100h] BYREF
  unsigned __int64 v78; // [rsp+20h] [rbp-E0h]
  __int64 v79; // [rsp+28h] [rbp-D8h]
  _SLIST_ENTRY *v80; // [rsp+30h] [rbp-D0h]
  _SLIST_HEADER *v81; // [rsp+38h] [rbp-C8h]
  unsigned __int16 *v82; // [rsp+40h] [rbp-C0h]
  _BYTE *v83; // [rsp+48h] [rbp-B8h]
  bool v84; // [rsp+60h] [rbp-A0h]
  char v85; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned __int8 MajorFunction; // [rsp+62h] [rbp-9Eh]
  __int16 v87; // [rsp+64h] [rbp-9Ch]
  unsigned int v88; // [rsp+68h] [rbp-98h]
  __int64 v89; // [rsp+70h] [rbp-90h]
  __int16 v90; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v91; // [rsp+80h] [rbp-80h]
  _MDL *MdlAddress; // [rsp+88h] [rbp-78h]
  __int64 v93; // [rsp+90h] [rbp-70h]
  int v94; // [rsp+98h] [rbp-68h] BYREF
  PVOID IoAttributionHandle; // [rsp+A0h] [rbp-60h] BYREF
  _IO_STACK_LOCATION *v96; // [rsp+A8h] [rbp-58h]
  __int64 v97; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v98; // [rsp+B8h] [rbp-48h]
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+C0h] [rbp-40h] BYREF
  IO_ATTRIBUTION_INFORMATION v100; // [rsp+E0h] [rbp-20h] BYREF

  v3 = a3;
  IoAttributionHandle = 0LL;
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  if ( IoGetIoAttributionHandle(a2, &IoAttributionHandle) >= 0 )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    v7 = IoAttributionHandle;
    memset(&AttributionInformation, 0, sizeof(AttributionInformation));
    AttributionInformation.Version = 1;
    AttributionInformation.Flags.AllFlags = CurrentStackLocation->MajorFunction | 0x300;
    AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
    IoRecordIoAttribution(v7, &AttributionInformation);
  }
  StorPushRequestToDeviceQueue(*(_QWORD *)(a1 + 256), v3, a2);
  _InterlockedOr(v77, 0);
  v8 = *(_QWORD *)(a1 + 128);
  if ( *(_BYTE *)(v8 + 1) == 1 && !*(_BYTE *)(*(_QWORD *)(v8 + 8) + 64LL) )
  {
    return;
  }
  if ( FeatureFixTRIMAddSCSIPassthrough )
  {
    v9 = *(_QWORD *)(a1 + 16);
    **(_QWORD **)(*(_QWORD *)(v9 + 1288) + 40LL) = KeQueryUnbiasedInterruptTime();
  }
  v10 = StorPopRequestFromDeviceQueue(*(_QWORD *)(a1 + 256), v3);
  v11 = (_IRP *)v10;
  if ( !v10 )
  {
    return;
  }
  v12 = IoAttributionHandle;
  if ( IoAttributionHandle )
  {
    v13 = *(unsigned __int8 **)(v10 + 184);
    memset(&v100, 0, sizeof(v100));
    v100.Version = 1;
    v100.Flags.AllFlags = *v13 | 0x200;
    v100.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&v100.CurrentTime);
    IoRecordIoAttribution(v12, &v100);
  }
  v14 = *(_QWORD *)(a1 + 16);
  v15 = v11->Tail.Overlay.CurrentStackLocation;
  QuadPart = 0LL;
  v85 = 0;
  v90 = 0;
  v17 = 0;
  v97 = 0LL;
  v18 = 0LL;
  v94 = 0;
  v19 = 0;
  SecurityContext = v15->Parameters.Create.SecurityContext;
  v21 = (unsigned int)SecurityContext;
  v22 = HIDWORD(*(_QWORD *)(v14 + 136));
  LOBYTE(v22) = v22 & 1;
  v96 = v15;
  v93 = 0LL;
  v89 = 0LL;
  v87 = 0;
  v88 = 0;
  v98 = v14;
  v91 = v22;
  if ( SecurityContext == (_IO_SECURITY_CONTEXT *)0x8765432100000003LL )
  {
    QuadPart = v15->Parameters.Read.ByteOffset.QuadPart;
    v89 = QuadPart;
  }
  else if ( SecurityContext == (_IO_SECURITY_CONTEXT *)0xFEDCBA9000000000LL )
  {
    v18 = v15->Parameters.Read.ByteOffset.QuadPart;
    v93 = v18;
  }
  if ( (unsigned int)(*(_DWORD *)(a1 + 96) - 5) <= 1 )
  {
    v85 = 1;
    v19 = -1073741810;
    if ( !QuadPart )
    {
      goto LABEL_41;
    }
    goto LABEL_36;
  }
  v30 = v15->MajorFunction == 3;
  MajorFunction = v15->MajorFunction;
  v23 = *(_QWORD *)(v14 + 128);
  v84 = v30;
  v24 = *(_DWORD *)(v23 + 200);
  LODWORD(MdlAddress) = v24;
  if ( QuadPart )
  {
    v25 = 0;
LABEL_17:
    v26 = QuadPart;
LABEL_18:
    if ( v26 )
    {
      while ( 1 )
      {
        v27 = _InterlockedCompareExchange((volatile signed __int32 *)(v26 + 104), 4, 3);
        if ( (_BYTE)v22 )
        {
          if ( v27 != 3 && _InterlockedCompareExchange((volatile signed __int32 *)(v26 + 104), 4, 1) != 1 )
          {
            goto LABEL_31;
          }
        }
        else if ( v27 != 3 )
        {
          if ( *(_DWORD *)(v26 + 104) == 1 )
          {
            LOWORD(v17) = v17 + 1;
            v88 = v17;
          }
          goto LABEL_31;
        }
        v28 = NvmeSendSplitIo(v26, v3, 0LL, 0LL, (bool *)&v85, &v97, &v94, &v90, v25);
        v19 = v28;
        if ( v28 == 259 )
        {
          v29 = *(_QWORD *)(a1 + 16);
          v84 = (unsigned __int16)++v87 % (unsigned int)*(unsigned __int8 *)(v29 + 1730) == 0;
          v25 = v84;
        }
        else
        {
          if ( v28 == -2147483631 )
          {
            _InterlockedCompareExchange((volatile signed __int32 *)(v26 + 104), 3, 4);
            NvmeNamespaceQueueIo(a1, *(_IRP **)(v26 + 24), v3);
            return;
          }
          if ( !*(_WORD *)(v26 + 34) )
          {
            v85 = 1;
LABEL_35:
            QuadPart = v89;
            break;
          }
          if ( v85 )
          {
            goto LABEL_35;
          }
        }
        v17 = v88;
        LOBYTE(v22) = v91;
        QuadPart = v89;
LABEL_31:
        v26 = *(_QWORD *)(v26 + 96);
        if ( !(_WORD)v17 )
        {
          goto LABEL_18;
        }
        if ( !v26 )
        {
          v17 = 0;
          v88 = 0;
          goto LABEL_17;
        }
      }
    }
LABEL_36:
    _interlockedbittestandreset((volatile signed __int32 *)(QuadPart + 108), 0);
    goto LABEL_37;
  }
  if ( !(_BYTE)v22 )
  {
    if ( v18 )
    {
      v41 = *(_QWORD *)(v18 + 96);
      v21 = *(_DWORD *)(v18 + 116);
      *(_QWORD *)(v18 + 64) = 0LL;
      *(_QWORD *)(v18 + 72) = 0LL;
      goto LABEL_97;
    }
    v42 = v15->Parameters.Read.ByteOffset.QuadPart;
    if ( !(_DWORD)SecurityContext )
    {
      goto LABEL_75;
    }
    v43 = *(unsigned int *)(a1 + 64);
    if ( (unsigned int)SecurityContext % (unsigned int)v43
      || (v91 = v42 / v43, v44 = v42 / v43, v42 % v43)
      || (v45 = *(_QWORD *)(a1 + 432), v88 = (unsigned int)SecurityContext / (unsigned int)v43, v44 >= v45)
      || v45 - v44 < (unsigned int)SecurityContext / (unsigned int)v43 )
    {
      v19 = -1073741811;
      goto LABEL_75;
    }
    if ( (unsigned int)SecurityContext <= v24 )
    {
      v46 = *(_DWORD *)(a1 + 428);
      if ( !v46 )
      {
LABEL_73:
        NVMeSGLBufferContext = GetNVMeSGLBufferContext(v14, v3);
        v93 = (__int64)NVMeSGLBufferContext;
        v50 = NVMeSGLBufferContext;
        if ( !NVMeSGLBufferContext )
        {
          v19 = -1073741670;
          goto LABEL_75;
        }
        v30 = MajorFunction == 3;
        *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = v11;
        v53 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14) & 0xFE;
        v50[6].Next = (_SLIST_ENTRY *)v42;
        v50[2].Next = (_SLIST_ENTRY *)a1;
        *((_QWORD *)&v50[6].Next + 1) = v91;
        LODWORD(v50[7].Next) = v88;
        *((_BYTE *)&v50[7].Next + 14) = v53 | v30;
        v54 = v96;
        v50[4].Next = 0LL;
        *((_QWORD *)&v50[4].Next + 1) = 0LL;
        HIDWORD(v50[7].Next) = (_DWORD)SecurityContext;
        *((_QWORD *)&v50[3].Next + 1) = v54->Parameters.Read.ByteOffset.QuadPart;
        v55 = (_SLIST_ENTRY *)v54->Parameters.Create.SecurityContext;
        v54->Parameters.Read.ByteOffset.QuadPart = (__int64)v50;
        v50[3].Next = v55;
        v54->Parameters.WMI.ProviderId = 0xFEDCBA9000000000uLL;
        v56 = *((unsigned __int16 *)&v50[7].Next + 6);
        Next = (unsigned __int16 *)v50[1].Next;
        v96 = (_IO_STACK_LOCATION *)((char *)v11->MdlAddress->StartVa + v11->MdlAddress->ByteOffset);
        v50[5].Next = (_SLIST_ENTRY *)v96;
        MdlAddress = v11->MdlAddress;
        v91 = *(_QWORD *)(a1 + 16);
        v58 = KfRaiseIrql(2u);
        LODWORD(v83) = v56;
        v59 = v96;
        v60 = *(_QWORD *)(v91 + 128);
        v82 = Next;
        LOBYTE(v81) = MajorFunction != 3;
        LOBYTE(v87) = v58;
        v61 = *(_QWORD *)(v60 + 8);
        v62 = *(_QWORD *)(v60 + 1144);
        v80 = v50;
        v84 = MajorFunction != 3;
        v63 = (*(__int64 (__fastcall **)(__int64, __int64, _MDL *, _IO_STACK_LOCATION *, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), _SLIST_ENTRY *, _DWORD, unsigned __int16 *, _DWORD))(*(_QWORD *)(v62 + 8) + 112LL))(
                v62,
                v61,
                MdlAddress,
                v96,
                (_DWORD)SecurityContext,
                NvmeContinueScatterGatherProcessIO,
                v50,
                (_DWORD)v81,
                Next,
                (_DWORD)v83);
        v18 = v93;
        v19 = v63;
        if ( v63 == -1073741789 )
        {
          LOBYTE(v81) = v84;
          v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, _IO_STACK_LOCATION *, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, _DWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v91 + 128) + 1144LL) + 8LL) + 88LL))(
                  *(_QWORD *)(*(_QWORD *)(v91 + 128) + 1144LL),
                  *(_QWORD *)(*(_QWORD *)(v91 + 128) + 8LL),
                  MdlAddress,
                  v59,
                  (_DWORD)SecurityContext,
                  NvmeContinueScatterGatherProcessIO,
                  v93,
                  (_DWORD)v81);
        }
        if ( (unsigned __int8)v87 < 2u )
        {
          KeLowerIrql(v87);
        }
        if ( v19 >= 0 )
        {
          return;
        }
        QuadPart = v89;
        goto LABEL_38;
      }
      if ( (unsigned int)SecurityContext <= v46 )
      {
        v47 = *(_BYTE *)(a1 + 427);
        if ( v47 )
        {
          v48 = ((unsigned __int64)(unsigned int)SecurityContext >> v47)
              + ((((unsigned int)v42 & (v46 - 1))
                + ((unsigned int)SecurityContext & (v46 - 1))
                + (unsigned __int64)v46
                - 1) >> v47);
        }
        else
        {
          v48 = (unsigned int)SecurityContext / v46 + ((unsigned int)SecurityContext % v46 + v46 + v42 % v46 - 1) / v46;
          v14 = v98;
        }
        if ( v48 <= 1 )
        {
          goto LABEL_73;
        }
        v24 = (unsigned int)MdlAddress;
      }
    }
    v64 = (unsigned int)SecurityContext;
    v83 = 0LL;
    v82 = 0LL;
    v81 = 0LL;
    LODWORD(v80) = v3;
    LODWORD(v79) = v24;
    v78 = v42;
    goto LABEL_93;
  }
  v41 = v15->Parameters.Read.ByteOffset.QuadPart;
LABEL_97:
  if ( !v21 )
  {
    v19 = 0;
    goto LABEL_41;
  }
  v66 = *(unsigned int *)(a1 + 64);
  if ( v21 % (unsigned int)v66 )
  {
    goto LABEL_121;
  }
  v67 = v41 / v66;
  if ( v41 % v66 )
  {
    QuadPart = v89;
LABEL_121:
    v19 = -1073741811;
    goto LABEL_41;
  }
  v68 = *(_QWORD *)(a1 + 432);
  v88 = v21 / (unsigned int)v66;
  if ( v67 >= v68 || v68 - v67 < v21 / (unsigned int)v66 )
  {
    QuadPart = v89;
    v19 = -1073741811;
    goto LABEL_41;
  }
  if ( v21 <= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 200LL) )
  {
    v69 = *(_DWORD *)(a1 + 428);
    if ( !v69
      || v21 <= v69
      && ((v70 = *(_BYTE *)(a1 + 427)) == 0
        ? (LODWORD(v72) = v21 / v69, v71 = (v21 % v69 - 1LL + v69 + v41 % v69) / v69)
        : (v71 = (((unsigned int)v41 & (v69 - 1)) + (v21 & (v69 - 1)) + (unsigned __int64)v69 - 1) >> v70,
           v72 = (unsigned __int64)v21 >> *(_BYTE *)(a1 + 427)),
          (unsigned int)(v72 + v71) <= 1) )
    {
      NVMePrpListBufferEntry = 0LL;
      if ( ((v21 + ((LODWORD(v11->MdlAddress->StartVa) + v11->MdlAddress->ByteOffset) & 0xFFF) + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
      {
        NVMePrpListBufferEntry = GetNVMePrpListBufferEntry(*(_QWORD *)(a1 + 16), v3);
        if ( !NVMePrpListBufferEntry )
        {
          NVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(a1 + 16), v3);
          if ( !NVMePrpListBufferEntry )
          {
            NvmeNamespaceQueueIo(a1, v11, v3);
            return;
          }
        }
      }
      v74 = *(_QWORD *)(a1 + 16);
      if ( (*(_BYTE *)(v74 + 136) & 2) != 0 )
      {
        v75 = *(_QWORD *)(v74 + 728) + 192 * v3;
      }
      else
      {
        v75 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v74 + 872) + 2 * v3) + *(_QWORD *)(v74 + 728) - 192LL;
      }
      LOBYTE(v79) = 0;
      v65 = NvmeSubmitIoToSQ(a1, v11, v75, (__int64)NVMePrpListBufferEntry, v3, v79, v21, v41, v67, v88, v84, 0LL);
      goto LABEL_94;
    }
  }
  v64 = v21;
  v83 = 0LL;
  v82 = 0LL;
  v81 = 0LL;
  LODWORD(v80) = v3;
  LODWORD(v79) = (_DWORD)MdlAddress;
  v78 = v41;
LABEL_93:
  v65 = NvmeSplitIoParallel(a1, v11, v84, v64, v78, v79, (ULONG)v80, v81, v82, v83);
LABEL_94:
  QuadPart = v89;
  v19 = v65;
LABEL_37:
  v30 = v19 == 0;
  if ( v19 < 0 )
  {
LABEL_38:
    if ( v19 != -2147483631 )
    {
      goto LABEL_41;
    }
    v30 = 0;
  }
  if ( !v30 )
  {
    return;
  }
LABEL_41:
  if ( v18 )
  {
    v31 = *(_QWORD *)(v18 + 24);
    if ( v31 )
    {
      v32 = *(_BYTE *)(v18 + 126);
      v33 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
      v34 = KfRaiseIrql(2u);
      v35 = *(_QWORD *)(v33 + 1144);
      LOBYTE(v87) = v34;
      (*(void (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)(v35 + 8) + 96LL))(v35, v31, (v32 & 1) == 0);
      if ( (unsigned __int8)v87 < 2u )
      {
        KeLowerIrql(v87);
      }
      v18 = v93;
    }
    v36 = *(_QWORD *)(v18 + 88);
    if ( v36 )
    {
      v37 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(v36 + 88) = 0LL;
      *(_DWORD *)(v36 + 108) = 0;
      *(_DWORD *)(v36 + 104) = 0;
      ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v37 + 888) + 8 * v3), (PSLIST_ENTRY)v36);
    }
    FreeNVMeSGLBufferContext(*(_QWORD *)(a1 + 16), v18, 1);
    if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint(v11) > IoPriorityLow )
    {
      _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 680) + 8 * v3));
    }
    v11->IoStatus.Status = v19;
    IofCompleteRequest(v11, 0);
    v38 = *(_QWORD *)(a1 + 128);
    if ( !*(_BYTE *)v38
      && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v38 + 24) + 8 * v3), 0xFFFFFFFF) == 1 )
    {
      v39 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
      if ( !NvmeNamespaceCheckAndAcquirePoFx(a1) )
      {
        goto LABEL_55;
      }
      goto LABEL_54;
    }
    return;
  }
  if ( !QuadPart )
  {
LABEL_75:
    if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint(v11) > IoPriorityLow )
    {
      _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 680) + 8 * v3));
    }
    v11->IoStatus.Status = v19;
    IofCompleteRequest(v11, 0);
    v51 = *(_QWORD *)(a1 + 128);
    if ( !*(_BYTE *)v51
      && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v51 + 24) + 8 * v3), 0xFFFFFFFF) == 1 )
    {
      v52 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
      if ( NvmeNamespaceCheckAndAcquirePoFx(a1) )
      {
        PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(a1 + 128) + 8LL), 0, 2u);
        NvmeNamespaceReleasePoFx(a1);
      }
      v40 = *(_QWORD *)(v52 + 160);
      if ( *(_BYTE *)v40 == 1 )
      {
LABEL_83:
        PoFxIdleComponent(**(POHANDLE **)(v40 + 8), 0, 2u);
        return;
      }
    }
    return;
  }
  if ( v85 )
  {
    FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD **)(a1 + 16), QuadPart);
    FreeNVMeChainedIoSplitContext(*(_QWORD *)(a1 + 16), v3, v89, v11);
    if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint(v11) > IoPriorityLow )
    {
      _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 680) + 8 * v3));
    }
    v11->IoStatus.Status = v19;
    IofCompleteRequest(v11, 0);
    v76 = *(_QWORD *)(a1 + 128);
    if ( !*(_BYTE *)v76
      && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v76 + 24) + 8 * v3), 0xFFFFFFFF) == 1 )
    {
      v39 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
      if ( !NvmeNamespaceCheckAndAcquirePoFx(a1) )
      {
LABEL_55:
        v40 = *(_QWORD *)(v39 + 160);
        if ( *(_BYTE *)v40 != 1 )
        {
          return;
        }
        goto LABEL_83;
      }
LABEL_54:
      PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(a1 + 128) + 8LL), 0, 2u);
      NvmeNamespaceReleasePoFx(a1);
      goto LABEL_55;
    }
  }
}
