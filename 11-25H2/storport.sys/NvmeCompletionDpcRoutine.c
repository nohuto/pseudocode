/*
 * XREFs of NvmeCompletionDpcRoutine
 * Callers:
 *     NvmeControllerIoPollingTimerCallback
 *     NvmeInvokeCompletionDpcRoutineAtDispatchLevel
 *     NvmeIoPollingDpcRoutine
 *     NvmeStorMQCompletionDpcRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FreeNVMeChainedIoSplitContext
 *     FreeNVMePrpListBufferEntry
 *     FreeNVMeSGLBufferContext
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeControllerGetNamespace
 *     NvmeControllerProcessPendingCommand
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceReleasePoFx
 *     NvmeProcessPendingIoInCompletionDpc
 *     StorEtwNvmeControllerEvent
 *     StorpTelemetryCollectNvmeErrorData
 *     StorpTelemetryCollectNvmePerfData
 *     StorpTelemetryCollectNvmePerfData2
 *     StRtlIoStorInfoSetNvmeStatus
 */

void __fastcall NvmeCompletionDpcRoutine(
        _KDPC *Dpc,
        PVOID DeferredContext,
        volatile signed __int32 *SystemArgument1,
        _QWORD **SystemArgument2)
{
  volatile signed __int32 *v4; // r13
  char v6; // di
  char v7; // al
  _OWORD *v8; // r14
  __int64 v9; // r10
  __int16 v10; // si
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // r11
  int v14; // r8d
  __int64 v15; // rcx
  _IRP *v16; // r9
  __int64 v17; // rax
  __int64 v18; // r8
  int v19; // r14d
  __int64 v20; // rax
  _QWORD *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rax
  void (__fastcall *v24)(volatile signed __int32 *, _QWORD, _OWORD *); // r9
  _IRP *v25; // r9
  PIRP v26; // rsi
  __int64 v27; // rdx
  int *v28; // r12
  unsigned int v29; // edx
  unsigned int v30; // ecx
  bool v31; // zf
  __int64 v32; // rdx
  unsigned int v33; // r8d
  __int64 v34; // rcx
  unsigned int v35; // edx
  __int64 v36; // rsi
  LARGE_INTEGER *v37; // rcx
  __int128 v38; // xmm1
  unsigned int v39; // eax
  int v40; // ecx
  int v41; // r13d
  __int64 Namespace; // rax
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 QuadPart; // r13
  char v46; // r14
  _QWORD *v47; // rbx
  __int64 v48; // rsi
  KIRQL v49; // r12
  _QWORD **v50; // rbx
  __int64 v51; // rax
  unsigned __int64 v52; // r8
  PVOID v53; // rbx
  unsigned int v54; // edx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int MajorFunction; // ecx
  __int64 v57; // rcx
  ULONG v58; // ebx
  __int64 v59; // rsi
  __int64 v60; // rax
  __int64 v61; // rbx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  char v65; // al
  unsigned int *Information; // rax
  __int64 v67; // rcx
  __int64 v68; // r8
  char v69; // r10
  _BYTE *v70; // rdx
  char v71; // r12
  char v72; // bl
  unsigned __int8 v73; // r11
  char v74; // r13
  unsigned int v75; // r12d
  unsigned __int8 *v76; // r13
  unsigned int *v77; // rbx
  __int64 v78; // rax
  unsigned __int64 v79; // r10
  int v80; // ecx
  int v81; // ecx
  unsigned __int64 v82; // rcx
  char v83; // r9
  char v84; // r8
  _BYTE *v85; // rax
  char *v86; // r8
  unsigned int v87; // eax
  int Status; // eax
  __int64 v89; // rbx
  int v90; // ecx
  unsigned int v91; // eax
  _QWORD *v92; // rax
  _QWORD *v93; // rcx
  signed __int32 v94; // esi
  __int64 v95; // rcx
  unsigned __int16 *v96; // r8
  char v97; // dl
  unsigned __int64 v98; // rax
  __int64 v99; // rax
  unsigned __int64 v100; // rcx
  __int64 v101; // rdx
  unsigned int v102; // r10d
  _IRP *v103; // rsi
  __int64 *v104; // r13
  PIRP v105; // rbx
  volatile signed __int32 *p_UserBuffer; // r12
  __int64 v107; // r14
  char v108; // si
  __int64 v109; // rbx
  KIRQL v110; // al
  __int64 v111; // r9
  __int64 v112; // rcx
  int v113; // ecx
  volatile signed __int32 v114; // r14d
  unsigned __int64 v115; // rax
  unsigned int v116; // ebx
  __int64 v117; // rax
  __int64 v118; // rbx
  __int64 v119; // rcx
  bool v120; // al
  __int16 v121; // si
  unsigned int v122; // eax
  _QWORD *v123; // rax
  _QWORD *v124; // rcx
  signed __int32 v125[8]; // [rsp+0h] [rbp-120h] BYREF
  unsigned int *v126; // [rsp+20h] [rbp-100h]
  __int64 v127; // [rsp+28h] [rbp-F8h]
  __int64 v128; // [rsp+30h] [rbp-F0h]
  __int64 v129; // [rsp+38h] [rbp-E8h]
  __int64 v130; // [rsp+40h] [rbp-E0h]
  __int64 v131; // [rsp+48h] [rbp-D8h]
  __int64 v132; // [rsp+98h] [rbp-88h]
  int v133; // [rsp+A0h] [rbp-80h]
  char v134; // [rsp+A4h] [rbp-7Ch]
  __int16 v135; // [rsp+A6h] [rbp-7Ah]
  __int64 v136; // [rsp+A8h] [rbp-78h]
  _IRP *v137; // [rsp+B0h] [rbp-70h]
  char v138; // [rsp+B8h] [rbp-68h]
  __int16 v139; // [rsp+BAh] [rbp-66h]
  unsigned int v140; // [rsp+BCh] [rbp-64h]
  _QWORD **v141; // [rsp+C0h] [rbp-60h]
  ULONG CurrentProcessorNumber; // [rsp+CCh] [rbp-54h]
  unsigned int v143; // [rsp+D0h] [rbp-50h] BYREF
  signed __int32 v144; // [rsp+D4h] [rbp-4Ch]
  unsigned __int16 v145; // [rsp+D8h] [rbp-48h]
  __int64 v146; // [rsp+E0h] [rbp-40h]
  PIRP Irp; // [rsp+E8h] [rbp-38h]
  _OWORD *v148; // [rsp+F0h] [rbp-30h]
  unsigned __int16 *v149; // [rsp+F8h] [rbp-28h]
  PVOID IoAttributionHandle; // [rsp+100h] [rbp-20h] BYREF
  __int128 v151; // [rsp+108h] [rbp-18h]
  __int128 v152; // [rsp+118h] [rbp-8h]
  unsigned __int64 QpcTimeStamp; // [rsp+128h] [rbp+8h] BYREF
  __int64 v154; // [rsp+130h] [rbp+10h]
  GUID Guid; // [rsp+138h] [rbp+18h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+148h] [rbp+28h] BYREF

  v141 = SystemArgument2;
  v143 = 0;
  v4 = (volatile signed __int32 *)SystemArgument2;
  v139 = 0;
  v144 = 0;
  v6 = 0;
  IoAttributionHandle = 0LL;
  v146 = 0LL;
  if ( !SystemArgument2 || !SystemArgument1 )
  {
    return;
  }
  while ( _InterlockedCompareExchange(SystemArgument1 + 10, 1, 0) )
  {
    ;
  }
  if ( _InterlockedCompareExchange(SystemArgument1 + 11, 1, 0) )
  {
    _InterlockedExchange(SystemArgument1 + 10, 0);
    goto LABEL_243;
  }
  _InterlockedOr(v125, 0);
  _InterlockedExchange(SystemArgument1 + 10, 0);
  _InterlockedOr(v125, 0);
  if ( *SystemArgument2[161] == 1LL )
  {
    goto LABEL_241;
  }
  v6 = (char)DeferredContext;
  v7 = *((_BYTE *)SystemArgument2 + 1728);
  v8 = (_OWORD *)(*(_QWORD *)SystemArgument1 + 16LL * *((unsigned __int16 *)SystemArgument1 + 17));
  v148 = v8;
  v138 = v7;
  if ( !DeferredContext )
  {
    v6 = 0;
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  while ( 1 )
  {
    if ( (*((_WORD *)v8 + 7) & 1) == *((_WORD *)SystemArgument1 + 18) )
    {
LABEL_239:
      v121 = v139;
      goto LABEL_240;
    }
    v9 = *((unsigned __int16 *)v8 + 5);
    v10 = *((_WORD *)v8 + 4);
    v11 = *((unsigned __int16 *)v8 + 6);
    v12 = *((unsigned __int16 *)v8 + 7);
    v145 = *((_WORD *)v8 + 6);
    v135 = v9;
    v13 = (_WORD)v9 ? 192 * v9 + *((_QWORD *)v4 + 91) - 192LL : *((_QWORD *)v4 + 89);
    v14 = *(_DWORD *)(v13 + 124);
    v136 = v13;
    LODWORD(v149) = v14 - 1;
    if ( (unsigned int)v11 >= v14 - 1 )
    {
      break;
    }
    v15 = *(_QWORD *)(v13 + 32);
    v16 = (_IRP *)(v11 << 7);
    v137 = v16;
    *((_BYTE *)&v16->IoStatus.Information + v15 + 4) = *(_BYTE *)(v15 + (v11 << 7) + 60) & 0xFE;
    if ( (*(_BYTE *)(*(_QWORD *)(v13 + 32) + (v11 << 7) + 60) & 8) != 0
      || (*((_BYTE *)&v16->IoStatus.Information + *(_QWORD *)(v13 + 32) + 4) & 2) != 0 )
    {
      Irp = 0LL;
    }
    else
    {
      Irp = *(_IRP **)((char *)&v16->AssociatedIrp.MasterIrp + *(_QWORD *)(v13 + 32));
    }
    v17 = *(_QWORD *)(v13 + 32);
    v18 = *(_QWORD *)((char *)&v16->Flags + v17);
    if ( v18 )
    {
      *(_QWORD *)((char *)&v16->Flags + v17) = 0LL;
      FreeNVMePrpListBufferEntry(
        (__int64)v4,
        *(unsigned __int16 *)((char *)&v16->IoStatus.Pointer + *(_QWORD *)(v13 + 32) + 4),
        v18);
      LOWORD(v9) = v135;
      v13 = v136;
      v16 = v137;
    }
    *(_WORD *)(v13 + 140) = v10;
    if ( (((unsigned int)v12 >> 9) & 7) != 0 )
    {
      if ( (((unsigned int)v12 >> 9) & 7) == 1 )
      {
        switch ( (unsigned __int8)((unsigned int)v12 >> 1) )
        {
          case 0u:
          case 1u:
          case 2u:
          case 3u:
          case 5u:
          case 6u:
          case 7u:
          case 8u:
          case 9u:
          case 0xAu:
          case 0xCu:
          case 0xDu:
          case 0xEu:
          case 0xFu:
          case 0x1Cu:
          case 0x1Fu:
          case 0x20u:
          case 0x21u:
          case 0x22u:
          case 0x80u:
          case 0x81u:
          case 0x83u:
            goto LABEL_29;
          case 0xBu:
          case 0x10u:
          case 0x11u:
            v19 = -2147483210;
            break;
          case 0x12u:
          case 0x13u:
          case 0x16u:
          case 0x18u:
          case 0x19u:
          case 0x1Au:
            goto LABEL_31;
          case 0x14u:
            v19 = -1073741800;
            break;
          case 0x1Bu:
            v19 = -1073741637;
            break;
          case 0x1Eu:
          case 0x82u:
            goto LABEL_27;
          default:
            goto LABEL_40;
        }
      }
      else
      {
        if ( (((unsigned int)v12 >> 9) & 7) == 2 && (unsigned __int8)((unsigned int)v12 >> 1) == 134 )
        {
          JUMPOUT(0x140121949LL);
        }
LABEL_40:
        v19 = -1073741435;
      }
    }
    else
    {
      switch ( (unsigned __int8)((unsigned int)v12 >> 1) )
      {
        case 0u:
          v19 = 0;
          break;
        case 1u:
        case 2u:
        case 0xBu:
        case 0xDu:
        case 0xEu:
        case 0xFu:
        case 0x10u:
        case 0x11u:
        case 0x12u:
        case 0x13u:
        case 0x16u:
        case 0x18u:
        case 0x1Eu:
        case 0x80u:
        case 0x81u:
        case 0x83u:
LABEL_29:
          v19 = -1073741808;
          break;
        case 5u:
        case 6u:
        case 0x14u:
LABEL_31:
          v19 = -1073741436;
          break;
        case 7u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0x1Bu:
          v19 = -1073741248;
          break;
        case 0xCu:
          v19 = -1073740758;
          break;
        case 0x15u:
LABEL_27:
          v19 = -1073741790;
          break;
        case 0x19u:
        case 0x1Au:
          v19 = -1073741643;
          break;
        case 0x82u:
          v19 = -1073741661;
          break;
        default:
          goto LABEL_40;
      }
    }
    v20 = *(_QWORD *)(v13 + 32);
    v133 = v19;
    if ( (*((_BYTE *)&v16->IoStatus.Information + v20 + 5) & 1) != 0
      && !_InterlockedCompareExchange(
            (volatile signed __int32 *)(*(_QWORD *)_InterlockedExchange64(
                                                     (volatile __int64 *)((char *)&v16->UserEvent + *(_QWORD *)(v13 + 32)),
                                                     0LL)
                                      + 4268LL),
            1,
            0) )
    {
      v21 = (_QWORD *)*((_QWORD *)v4 + 16);
      v22 = v21[20];
      if ( *(_BYTE *)v22 == 1
        && _InterlockedExchangeAdd(
             *(volatile signed __int32 **)(*(_QWORD *)(v22 + 16)
                                         + 8LL
                                         * *(unsigned __int16 *)((char *)&v16->IoStatus.Pointer
                                                               + *(_QWORD *)(v13 + 32)
                                                               + 4)),
             0xFFFFFFFF) == 1 )
      {
        PoFxIdleComponent(**(POHANDLE **)(v21[20] + 8LL), 0, 2u);
        LOWORD(v9) = v135;
        v13 = v136;
        v16 = v137;
      }
    }
    v23 = *(_QWORD *)(v13 + 32);
    v24 = *(void (__fastcall **)(volatile signed __int32 *, _QWORD, _OWORD *))((char *)&v16->ThreadListEntry.Flink + v23);
    if ( v24 )
    {
      v24(v4, *(_LIST_ENTRY **)((char *)&v137->ThreadListEntry.Blink + v23), v148);
      LOWORD(v9) = v135;
      v13 = v136;
    }
    v25 = v137;
    if ( (*((_BYTE *)&v137->IoStatus.Information + *(_QWORD *)(v13 + 32) + 4) & 0x20) != 0
      && !_interlockedbittestandset(v4 + 268, 6u) )
    {
      IoQueueWorkItem(
        *((PIO_WORKITEM *)v4 + 130),
        (PIO_WORKITEM_ROUTINE)NvmeControllerRestartRoutine,
        DelayedWorkQueue,
        (PVOID)v4);
      LOWORD(v9) = v135;
      v13 = v136;
      v25 = v137;
    }
    v26 = Irp;
    if ( !Irp )
    {
      goto LABEL_176;
    }
    if ( v19 < 0 )
    {
      Irp->IoStatus.Information = 0LL;
      StRtlIoStorInfoSetNvmeStatus((__int64)v26, v12);
      v132 = v12;
      v27 = *(_QWORD *)(*(_QWORD *)(v136 + 24)
                      + 16LL * *(unsigned __int16 *)((char *)&v137->IoStatus.Information + *(_QWORD *)(v136 + 32)));
      StorEtwNvmeControllerEvent(
        (__int64)v4,
        1,
        2,
        (__int64)L"NVMe command failed",
        L"CDW0",
        *(_DWORD *)v27,
        L"NSID",
        *(_DWORD *)(v27 + 4),
        L"CDW10|CDW11",
        *(_QWORD *)(v27 + 40),
        L"CDW12|CDW13",
        *(_QWORD *)(v27 + 48),
        L"CDW14|CDW15",
        *(_QWORD *)(v27 + 56),
        L"SQ ID",
        v135,
        L"Irp",
        (char)v26,
        L"Command status",
        v12);
      LOWORD(v9) = v135;
      v13 = v136;
      v25 = v137;
    }
    else
    {
      Irp->IoStatus.Information = *(unsigned int *)((char *)&v25->IoStatus.Status + *(_QWORD *)(v13 + 32));
    }
    v28 = *(int **)(*(_QWORD *)(v13 + 24)
                  + 16LL * *(unsigned __int16 *)((char *)&v25->IoStatus.Information + *(_QWORD *)(v13 + 32)));
    if ( (v4[340] & 2) != 0 )
    {
      v29 = *((_DWORD *)v148 + 1);
      v30 = *(_DWORD *)v148;
      v31 = *v4 == 1314276178;
      WORD1(v151) = *((_WORD *)SystemArgument1 + 16);
      DWORD1(v151) = *v28;
      *(_DWORD *)((char *)&v152 + 10) = 0;
      HIWORD(v152) = 0;
      LOWORD(v151) = v9;
      *((_QWORD *)&v151 + 1) = v26;
      *(_QWORD *)&v152 = __PAIR64__(v29, v30);
      WORD4(v152) = v12;
      if ( v31 )
      {
        v32 = *(_QWORD *)(*((_QWORD *)v4 + 171) + 8LL * KeGetCurrentProcessorNumberEx(0LL));
        v33 = *(_DWORD *)(v32 + 12);
        v34 = v32 + 64;
        _InterlockedOr(v125, 0);
        if ( v33 && v32 != -64 )
        {
          v35 = _InterlockedIncrement((volatile signed __int32 *)v32) % v33;
          v36 = v34 + ((unsigned __int64)v35 << 6);
          if ( (v4[334] & 1) != 0 )
          {
            *(_DWORD *)(v36 + 4) = _InterlockedIncrement(v4 + 352);
          }
          else
          {
            *(_DWORD *)(v36 + 4) = v35;
          }
          *(_WORD *)v36 = 1;
          v37 = (LARGE_INTEGER *)(v36 + 8);
          *(_WORD *)(v36 + 2) = v135 != 0;
          if ( (v4[334] & 2) != 0 )
          {
            KeQuerySystemTimePrecise(v37);
          }
          else
          {
            *v37 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
          }
          v38 = v152;
          *(_OWORD *)(v36 + 16) = v151;
          *(_OWORD *)(v36 + 32) = v38;
          v26 = Irp;
        }
        v13 = v136;
      }
    }
    v39 = (unsigned __int8)*v28;
    if ( v39 > 0x19 || (v40 = 33554742, v41 = 1, !_bittest(&v40, v39)) )
    {
      v41 = 0;
    }
    v140 = v41;
    if ( FeatureFixTRIMAddSCSIPassthrough )
    {
      if ( v41 )
      {
        Namespace = NvmeControllerGetNamespace(
                      (__int64)v141,
                      *(unsigned int *)((char *)&v137->Overlay.AllocationSize.LowPart + *(_QWORD *)(v13 + 32)));
        v146 = Namespace;
        v43 = Namespace;
        if ( Namespace )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(Namespace + 608) + 4LL) & 1) != 0 )
          {
            StorpTelemetryCollectNvmePerfData2(
              (__int64)v137 + *(_QWORD *)(v136 + 32),
              v28,
              Namespace,
              v19,
              CurrentProcessorNumber);
            v43 = v146;
          }
          if ( (v12 & 0x1FE) != 0 && (*(_DWORD *)(*(_QWORD *)(v43 + 608) + 4LL) & 2) != 0 )
          {
            goto LABEL_88;
          }
        }
        goto LABEL_89;
      }
    }
    else
    {
      if ( v41 )
      {
        goto LABEL_83;
      }
      if ( v39 == 9 )
      {
        if ( (v28[11] & 4) != 0 )
        {
          goto LABEL_83;
        }
      }
      else if ( !v39 )
      {
LABEL_83:
        v44 = NvmeControllerGetNamespace(
                (__int64)v141,
                *(unsigned int *)((char *)&v137->Overlay.AllocationSize.LowPart + *(_QWORD *)(v13 + 32)));
        v146 = v44;
        v43 = v44;
        if ( v44 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v44 + 608) + 4LL) & 1) != 0 )
          {
            StorpTelemetryCollectNvmePerfData(
              (__int64)v137 + *(_QWORD *)(v136 + 32),
              v28,
              v44,
              v19,
              CurrentProcessorNumber);
            v43 = v146;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v43 + 608) + 4LL) & 2) != 0 && (v12 & 0x1FE) != 0 )
          {
LABEL_88:
            StorpTelemetryCollectNvmeErrorData((LARGE_INTEGER *)((char *)v137 + *(_QWORD *)(v136 + 32)), v43, v28, v148);
          }
        }
LABEL_89:
        v13 = v136;
      }
    }
    if ( *((char *)&v137->IoStatus.Information + *(_QWORD *)(v13 + 32) + 4) >= 0 )
    {
      v50 = v141;
    }
    else
    {
      QuadPart = v26->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
      v46 = *(_BYTE *)(QuadPart + 126);
      v47 = v141[16];
      v48 = *(_QWORD *)(QuadPart + 24);
      v49 = KfRaiseIrql(2u);
      (*(void (__fastcall **)(_QWORD, __int64, bool))(*(_QWORD *)(v47[143] + 8LL) + 96LL))(
        v47[143],
        v48,
        (v46 & 1) == 0);
      if ( v49 < 2u )
      {
        KeLowerIrql(v49);
      }
      v50 = v141;
      FreeNVMeSGLBufferContext((__int64)v141, QuadPart, 1);
      v19 = v133;
      v26 = Irp;
      v41 = v140;
    }
    if ( IoGetIoAttributionHandle(v26, &IoAttributionHandle) >= 0 )
    {
      v51 = *(_QWORD *)(v136 + 32);
      v52 = *(_QWORD *)(&v137->RequestorMode + v51);
      v53 = IoAttributionHandle;
      memset(&AttributionInformation, 0, sizeof(AttributionInformation));
      QpcTimeStamp = 0LL;
      v54 = *(int *)((char *)&v137->IoStatus.Status + v51);
      CurrentStackLocation = v26->Tail.Overlay.CurrentStackLocation;
      AttributionInformation.Version = 1;
      MajorFunction = CurrentStackLocation->MajorFunction;
      AttributionInformation.Length = v54;
      AttributionInformation.ServiceStartTime = v52;
      AttributionInformation.Flags.AllFlags = MajorFunction;
      AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      if ( v26->IoStatus.Status < 0 )
      {
        AttributionInformation.Flags.AllFlags |= 0x400u;
      }
      IoRecordIoAttribution(v53, &AttributionInformation);
      v50 = v141;
    }
    v57 = *(unsigned __int16 *)((char *)&v137->IoStatus.Pointer + *(_QWORD *)(v136 + 32) + 4);
    if ( (_DWORD)v57 == CurrentProcessorNumber )
    {
      if ( v41 )
      {
        if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint(v26) > IoPriorityLow )
        {
          v58 = CurrentProcessorNumber;
          _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(v146 + 680) + 8LL * CurrentProcessorNumber));
        }
        else
        {
          v58 = CurrentProcessorNumber;
        }
        v26->IoStatus.Status = v19;
        IofCompleteRequest(v26, 0);
        v59 = v146;
        v60 = *(_QWORD *)(v146 + 128);
        if ( !*(_BYTE *)v60
          && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v60 + 24) + 8LL * v58), 0xFFFFFFFF) == 1 )
        {
          v61 = *(_QWORD *)(*(_QWORD *)(v59 + 16) + 128LL);
          if ( NvmeNamespaceCheckAndAcquirePoFx(v59) )
          {
            PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v59 + 128) + 8LL), 0, 2u);
            NvmeNamespaceReleasePoFx(v59);
          }
          v62 = *(_QWORD *)(v61 + 160);
          if ( *(_BYTE *)v62 == 1 )
          {
            PoFxIdleComponent(**(POHANDLE **)(v62 + 8), 0, 2u);
          }
        }
      }
      else
      {
        v31 = StorEtwLoggingEnabled == 0;
        *((_BYTE *)&v26->Tail.CompletionKey + 21) = -84;
        v26->IoStatus.Status = v19;
        if ( v31 )
        {
          goto LABEL_170;
        }
        Guid = 0LL;
        IoGetActivityIdIrp(v26, &Guid);
        v64 = (__int64)v26->Tail.Overlay.CurrentStackLocation;
        v65 = *(_BYTE *)v64;
        if ( *(_BYTE *)v64 != 15 )
        {
          if ( v65 == 14 )
          {
            if ( (byte_140176512 & 8) != 0 )
            {
              LODWORD(v126) = v26->IoStatus.Status;
              McTemplateK0pd_EtwWriteTransfer(v64, &EventNonReadWriteRequestComplete, &Guid, v26, v126);
            }
          }
          else if ( v65 == 27 )
          {
            if ( *(_BYTE *)(v64 + 1) != 7 || *(_DWORD *)(v64 + 8) )
            {
              if ( (byte_140176512 & 0x20) != 0 )
              {
                LODWORD(v126) = v26->IoStatus.Status;
                McTemplateK0pd_EtwWriteTransfer(v64, &EventPnpRequestComplete, &Guid, v26, v126);
              }
            }
            else if ( (byte_140176512 & 0x40) != 0 )
            {
              Information = (unsigned int *)v26->IoStatus.Information;
              if ( Information )
              {
                v67 = *Information;
              }
              else
              {
                v67 = 0LL;
              }
              LODWORD(v127) = v26->IoStatus.Status;
              LODWORD(v126) = v67;
              McTemplateK0pqd_EtwWriteTransfer(v67, v63, &Guid, v26, v126, v127);
            }
          }
          goto LABEL_170;
        }
        if ( byte_140176511 >= 0 )
        {
          goto LABEL_170;
        }
        v68 = *(_QWORD *)(v64 + 8);
        v69 = 0;
        v70 = 0LL;
        v134 = 0;
        v71 = 0;
        v72 = 0;
        v73 = 0;
        LOBYTE(v133) = 0;
        v74 = 0;
        if ( *(_BYTE *)(v68 + 2) == 40 )
        {
          v75 = 0;
          v76 = 0LL;
          if ( *(_DWORD *)(v68 + 20) )
          {
            goto LABEL_170;
          }
          v140 = *(_DWORD *)(v68 + 56);
          if ( !v140 )
          {
            goto LABEL_147;
          }
          v77 = (unsigned int *)(v68 + 120);
          while ( 1 )
          {
            v78 = *v77;
            if ( (unsigned int)v78 >= 0x80 )
            {
              v79 = *(unsigned int *)(v68 + 16);
              if ( (unsigned int)v78 < (unsigned int)v79 )
              {
                v80 = *(_DWORD *)(v68 + v78);
                if ( v80 == 64 )
                {
                  if ( v78 + 40 <= v79 )
                  {
LABEL_141:
                    if ( *(_BYTE *)(v68 + v78 + 10) )
                    {
                      v76 = (unsigned __int8 *)(v68 + v78 + 24);
                    }
                    v72 = *(_BYTE *)(v68 + v78 + 8);
                    v70 = *(_BYTE **)(v68 + v78 + 16);
                    v73 = *(_BYTE *)(v68 + v78 + 9);
                    v69 = v134;
LABEL_147:
                    if ( v76 )
                    {
                      v71 = v133;
                      v82 = *v76;
                      v74 = v133;
                      goto LABEL_150;
                    }
                    goto LABEL_170;
                  }
                }
                else
                {
                  v81 = v80 - 65;
                  if ( v81 )
                  {
                    if ( v81 == 1 && v78 + 40 <= v79 )
                    {
                      if ( *(_DWORD *)(v68 + v78 + 12) )
                      {
                        v76 = (unsigned __int8 *)(v68 + v78 + 32);
                      }
                      v72 = *(_BYTE *)(v68 + v78 + 8);
                      v70 = *(_BYTE **)(v68 + v78 + 24);
                      v73 = *(_BYTE *)(v68 + v78 + 9);
                      v69 = v134;
                      goto LABEL_147;
                    }
                  }
                  else if ( v78 + 56 <= v79 )
                  {
                    goto LABEL_141;
                  }
                }
              }
            }
            ++v75;
            ++v77;
            if ( v75 >= v140 )
            {
              v69 = 0;
              v72 = 0;
              goto LABEL_147;
            }
          }
        }
        v82 = *(unsigned __int8 *)(v68 + 72);
        v70 = *(_BYTE **)(v68 + 32);
        v73 = *(_BYTE *)(v68 + 11);
        v72 = *(_BYTE *)(v68 + 4);
        if ( *(_BYTE *)(v68 + 2) )
        {
          goto LABEL_170;
        }
LABEL_150:
        LOBYTE(v82) = v82 - 8;
        if ( (v82 & 0x5D) == 0 )
        {
          v83 = *(_BYTE *)(v68 + 3);
          if ( v83 == 1 || !v70 || !v73 )
          {
            goto LABEL_168;
          }
          v84 = 0;
          v82 = (unsigned __int64)&v70[v73];
          v85 = v70 + 8;
          if ( (unsigned __int8)((*v70 & 0x7F) - 114) <= 1u )
          {
            if ( (unsigned __int64)v85 <= v82 )
            {
              v74 = v70[2];
              v69 = v70[1] & 0xF;
              v71 = v70[3];
              goto LABEL_166;
            }
          }
          else if ( (unsigned __int64)v85 <= v82 )
          {
            v86 = v70 + 13;
            v69 = v70[2] & 0xF;
            v87 = v73;
            if ( (unsigned int)(unsigned __int8)v70[7] + 8 <= v73 )
            {
              v87 = (unsigned __int8)v70[7] + 8;
            }
            v82 = (unsigned __int64)&v70[v87];
            if ( (unsigned __int64)v86 > v82 )
            {
              v74 = 0;
            }
            else
            {
              v74 = v70[12];
            }
            if ( (unsigned __int64)(v70 + 14) > v82 )
            {
              v71 = 0;
            }
            else
            {
              v71 = *v86;
            }
LABEL_166:
            v84 = 1;
          }
          if ( !v84 )
          {
LABEL_168:
            v71 = 0;
            v74 = 0;
            v69 = 0;
          }
          Status = v26->IoStatus.Status;
          LOBYTE(v131) = v71;
          LOBYTE(v130) = v74;
          LOBYTE(v129) = v69;
          LOBYTE(v128) = v72;
          LOBYTE(v127) = v83;
          LODWORD(v126) = Status;
          McTemplateK0pduuuuup_EtwWriteTransfer(v82, (__int64)v70, &Guid, v26, v126, v127, v128, v129, v130, v131, v26);
        }
LABEL_170:
        IofCompleteRequest(v26, 0);
      }
    }
    else
    {
      v89 = v50[138][v57];
      v26->IoStatus.Status = v19;
      if ( v41 )
      {
        _InterlockedExchange64(&v26->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart, v146);
      }
      ExpInterlockedPushEntrySList(
        (PSLIST_HEADER)(v89 + 192),
        (PSLIST_ENTRY)(((unsigned __int64)&v26->Tail.Overlay.DriverContext[1] + 7) & 0xFFFFFFFFFFFFFFF0uLL));
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v89 + 256), 1, 0) )
      {
        KeInsertQueueDpc(*(PRKDPC *)(v89 + 24), (PVOID)v89, 0LL);
      }
    }
    v4 = (volatile signed __int32 *)v141;
    v13 = v136;
    v25 = v137;
LABEL_176:
    _InterlockedOr(v125, 0);
    while ( _InterlockedCompareExchange(SystemArgument1 + 10, 1, 0) )
    {
      ;
    }
    v90 = *((unsigned __int16 *)SystemArgument1 + 17);
    if ( v90 == (_DWORD)v149 )
    {
      *((_WORD *)SystemArgument1 + 18) = *((_WORD *)SystemArgument1 + 18) != 1;
      *((_WORD *)SystemArgument1 + 17) = 0;
    }
    else
    {
      *((_WORD *)SystemArgument1 + 17) = v90 + 1;
    }
    v148 = (_OWORD *)(16LL * *((unsigned __int16 *)SystemArgument1 + 17) + *(_QWORD *)SystemArgument1);
    if ( (*((_WORD *)v148 + 7) & 1) == *((_WORD *)SystemArgument1 + 18) )
    {
      v91 = *((unsigned __int16 *)SystemArgument1 + 17) | v143 & 0xFFFF0000;
      v143 = v91;
      if ( v138 == 1 )
      {
        v92 = (_QWORD *)*((_QWORD *)v4 + 16);
        v93 = (_QWORD *)*((_QWORD *)v4 + 206);
        v126 = &v143;
        ((void (__fastcall *)(_QWORD *, _QWORD, __int64))v92[66])(v93 + 8, *((unsigned int *)SystemArgument1 + 4), 4LL);
        v13 = v136;
        v25 = v137;
      }
      else
      {
        **((_DWORD **)SystemArgument1 + 2) = v91;
        _InterlockedOr(v125, 0);
      }
      v94 = _InterlockedCompareExchange(SystemArgument1 + 11, 0, 1);
      v144 = v94;
    }
    else
    {
      v94 = v144;
    }
    _InterlockedCompareExchange(SystemArgument1 + 10, 0, 1);
    _InterlockedOr(v125, 0);
    v95 = *(_QWORD *)(v13 + 32);
    ++v139;
    v96 = (unsigned __int16 *)((char *)&v25->IoStatus.Pointer + v95 + 6);
    v31 = *((_DWORD *)v4 + 237) == 0;
    v149 = v96;
    if ( v31 )
    {
      if ( *(_WORD *)(v13 + 136) )
      {
        v97 = 0;
        v98 = (unsigned __int64)*v96 << 7;
        v134 = 0;
        if ( (*(_BYTE *)(v98 + v95 + 60) & 8) != 0 )
        {
          v99 = *(_QWORD *)(v13 + 32);
          v100 = (unsigned __int64)*v96 << 7;
          v101 = *(_QWORD *)(v100 + v99 + 40);
          v102 = *(unsigned __int16 *)(v100 + v99 + 52);
          v140 = v102;
          v103 = *(_IRP **)(v101 + 24);
          v104 = *(__int64 **)(v101 + 16);
          v137 = v103;
          v105 = (PIRP)v103->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
          Irp = v105;
          p_UserBuffer = (volatile signed __int32 *)&v105->UserBuffer;
          LOWORD(v133) = v105->ThreadListEntry.Flink;
          _InterlockedExchange((volatile __int32 *)(v101 + 104), 5);
          *(_DWORD *)(v101 + 112) = v19;
          if ( v19 < 0 )
          {
            _InterlockedCompareExchange(p_UserBuffer, v19, 0);
          }
          v107 = _InterlockedExchange64((volatile __int64 *)(v101 + 88), 0LL);
          if ( v107 )
          {
            v154 = *(_QWORD *)(v107 + 24);
            if ( v154 )
            {
              v108 = *(_BYTE *)(v107 + 126);
              v109 = *(_QWORD *)(v104[2] + 128);
              v110 = KfRaiseIrql(2u);
              v111 = *(_QWORD *)(v109 + 1144);
              LOBYTE(v135) = v110;
              (*(void (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)(v111 + 8) + 96LL))(
                v111,
                v154,
                (v108 & 1) == 0);
              if ( (unsigned __int8)v135 < 2u )
              {
                KeLowerIrql(v135);
              }
              v103 = v137;
              v105 = Irp;
            }
            v112 = v104[2];
            *(_QWORD *)(v107 + 24) = 0LL;
            *(_QWORD *)(v107 + 88) = 0LL;
            *(_BYTE *)(v107 + 126) = 0;
            ExpInterlockedPushEntrySList(
              *(PSLIST_HEADER *)(*(_QWORD *)(v112 + 896) + 8LL * *(unsigned int *)(v107 + 120)),
              (PSLIST_ENTRY)v107);
            v96 = v149;
            v102 = v140;
            v13 = v136;
          }
          v113 = _InterlockedIncrement((volatile signed __int32 *)&v105->UserBuffer + 1);
          if ( v113 < (unsigned __int16)v133 )
          {
            v4 = (volatile signed __int32 *)v141;
            v94 = v144;
          }
          else
          {
            v114 = *p_UserBuffer;
            if ( *(int *)p_UserBuffer < 0 )
            {
              v115 = 0LL;
            }
            else
            {
              v115 = (unsigned int)v105->IoStatus.Status;
            }
            v103->IoStatus.Information = v115;
            FreeNVMeChainedIoSplitContext(v104[2], v102, (__int64)v105, v103);
            if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint(v103) > IoPriorityLow )
            {
              v116 = v140;
              _InterlockedDecrement(*(volatile signed __int32 **)(v104[85] + 8LL * v140));
            }
            else
            {
              v116 = v140;
            }
            v103->IoStatus.Status = v114;
            IofCompleteRequest(v103, 0);
            v117 = v104[16];
            if ( !*(_BYTE *)v117
              && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v117 + 24) + 8LL * v116), 0xFFFFFFFF) == 1 )
            {
              v118 = *(_QWORD *)(v104[2] + 128);
              if ( NvmeNamespaceCheckAndAcquirePoFx((__int64)v104) )
              {
                PoFxIdleComponent(**(POHANDLE **)(v104[16] + 8), 0, 2u);
                NvmeNamespaceReleasePoFx((__int64)v104);
              }
              v119 = *(_QWORD *)(v118 + 160);
              if ( *(_BYTE *)v119 == 1 )
              {
                PoFxIdleComponent(**(POHANDLE **)(v119 + 8), 0, 2u);
              }
            }
            v4 = (volatile signed __int32 *)v141;
            v13 = v136;
            v94 = v144;
            if ( v114 == 259 )
            {
              v97 = 1;
LABEL_228:
              if ( v97 )
              {
                goto LABEL_230;
              }
LABEL_229:
              ExpInterlockedPushEntrySList(
                (PSLIST_HEADER)(v13 + 64),
                (PSLIST_ENTRY)(*(_QWORD *)(v13 + 32) + ((unsigned __int64)v145 << 7)));
              goto LABEL_230;
            }
            v96 = v149;
          }
          v97 = v134;
        }
        if ( *((_DWORD *)v4 + 238) )
        {
          v120 = NvmeProcessPendingIoInCompletionDpc((__int64)v4, (_SLIST_HEADER *)v13, (__int64)v96, v96);
LABEL_227:
          v13 = v136;
          v97 = v120;
          goto LABEL_228;
        }
        if ( !*((_DWORD *)v4 + 240) )
        {
          goto LABEL_228;
        }
        LOBYTE(v126) = 0;
      }
      else
      {
        if ( !*((_DWORD *)v4 + 239) )
        {
          goto LABEL_229;
        }
        LOBYTE(v126) = 1;
      }
      v120 = NvmeControllerProcessPendingCommand(
               (__int64)v4,
               *(unsigned __int16 *)(((unsigned __int64)*v96 << 7) + *(_QWORD *)(v13 + 32) + 52),
               v13,
               v96,
               (char)v126);
      goto LABEL_227;
    }
    if ( **((_DWORD **)v4 + 161) != 1 || *(_DWORD *)(*((_QWORD *)v4 + 161) + 4LL) )
    {
      goto LABEL_229;
    }
LABEL_230:
    if ( v94 )
    {
      goto LABEL_239;
    }
    v8 = v148;
  }
  StorEtwNvmeControllerEvent(
    (__int64)v4,
    1,
    2,
    (__int64)L"Invalid command ID in CQ entry",
    L"CQ ID",
    *((_WORD *)SystemArgument1 + 16),
    L"CQ Head",
    *((_WORD *)SystemArgument1 + 17),
    L"CQ entry DW2",
    *((_DWORD *)v8 + 2),
    L"CQ entry DW3",
    *((_DWORD *)v8 + 3),
    L"Queue Depth",
    v14,
    L"SQ Head",
    *(_WORD *)(v13 + 140),
    L"SQ Tail",
    *(_WORD *)(v13 + 142),
    L"Controller state",
    *((_QWORD *)v4 + 121));
  v121 = v139;
  if ( v139 )
  {
    while ( _InterlockedCompareExchange(SystemArgument1 + 10, 1, 0) )
    {
      ;
    }
    v122 = *((unsigned __int16 *)SystemArgument1 + 17) | v143 & 0xFFFF0000;
    v143 = v122;
    if ( v138 == 1 )
    {
      v123 = (_QWORD *)*((_QWORD *)v4 + 16);
      v124 = (_QWORD *)*((_QWORD *)v4 + 206);
      v126 = &v143;
      ((void (__fastcall *)(_QWORD *, _QWORD, __int64))v123[66])(v124 + 8, *((unsigned int *)SystemArgument1 + 4), 4LL);
    }
    else
    {
      **((_DWORD **)SystemArgument1 + 2) = v122;
      _InterlockedOr(v125, 0);
    }
    _InterlockedCompareExchange(SystemArgument1 + 11, 0, 1);
    _InterlockedCompareExchange(SystemArgument1 + 10, 0, 1);
  }
LABEL_240:
  if ( !v121 )
  {
LABEL_241:
    _InterlockedCompareExchange(SystemArgument1 + 11, 0, 1);
  }
  if ( (v6 & 1) == 0 )
  {
LABEL_243:
    if ( *((_DWORD *)v4 + 226) != 3 )
    {
      *(_DWORD *)(*((_QWORD *)v4 + 115) + 16LL) = 1 << *((_BYTE *)SystemArgument1 + 24);
      _InterlockedOr(v125, 0);
    }
  }
}
