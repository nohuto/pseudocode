/*
 * XREFs of HidpIrpMajorRead @ 0x1800066B0
 * Callers:
 *     HidpMajorHandler @ 0x180005EE0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdq @ 0x180002758 (WPP_RECORDER_AND_TRACE_SF_qdq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000EEA4 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x18001297C (TraceLoggingGetReportIdentifierFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqq @ 0x180015068 (WPP_RECORDER_AND_TRACE_SF_qdqq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x1800155D8 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     EnqueuePolledReadIrp @ 0x18001890C (EnqueuePolledReadIrp.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x18001E794 (TraceLoggingGetCollectionDescFailed.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001E884 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     ReadPolledDevice @ 0x18001E9F0 (ReadPolledDevice.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1800225AC (TraceLoggingIoAllocateWorkItemFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x180023364 (TraceLoggingGetClassCollectionFailed.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

__int64 __fastcall HidpIrpMajorRead(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // r12
  __int64 v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rsi
  char *v8; // r8
  unsigned int v9; // ebx
  char *v10; // rbp
  unsigned int v11; // r9d
  unsigned int i; // eax
  char *v13; // rcx
  __int64 v14; // r9
  unsigned __int16 *v15; // rdi
  unsigned int j; // edx
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // rbx
  int v21; // ecx
  int v22; // edx
  bool v23; // r12
  unsigned int v24; // ecx
  _UNKNOWN **v25; // r8
  int v26; // ecx
  int v27; // ebx
  KIRQL v28; // al
  char v29; // cl
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // r12d
  char *v33; // rdi
  char *v34; // rcx
  __int64 v35; // r8
  int Irp; // ebx
  _QWORD *v37; // rdx
  _QWORD *v38; // rcx
  _QWORD *v39; // rdx
  _QWORD *v40; // rcx
  __int64 v41; // rbp
  _QWORD *v43; // r13
  unsigned __int32 v44; // eax
  CCHAR v45; // dl
  unsigned int v46; // r10d
  __int64 v47; // r9
  unsigned int k; // ecx
  unsigned __int8 *v49; // rdx
  __int64 v50; // rax
  unsigned int v51; // r11d
  __int64 v52; // rax
  __int64 v53; // r10
  unsigned int m; // edx
  __int64 v55; // rax
  int v56; // r10d
  char *v57; // r8
  unsigned int n; // edx
  char *v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rcx
  PVOID v62; // r13
  KIRQL v63; // bl
  int v64; // edx
  int v65; // r8d
  int v66; // edx
  int v67; // r8d
  __int64 Pool2; // r14
  PIO_WORKITEM WorkItem; // rax
  __int64 v70; // rdx
  __int64 v71; // r8
  PDEVICE_OBJECT v72; // rcx
  char v73; // dl
  __int64 v74; // [rsp+70h] [rbp-78h]
  char *v75; // [rsp+78h] [rbp-70h]
  __int64 v76; // [rsp+80h] [rbp-68h]
  __int64 v77; // [rsp+88h] [rbp-60h]
  char *v78; // [rsp+88h] [rbp-60h]
  __int64 v79; // [rsp+90h] [rbp-58h]
  KIRQL v80; // [rsp+F0h] [rbp+8h]
  unsigned int v81; // [rsp+F8h] [rbp+10h]
  unsigned int v82; // [rsp+100h] [rbp+18h]
  __int64 v83; // [rsp+108h] [rbp+20h]

  v2 = *(_QWORD *)(a2 + 184);
  v3 = a1 + 32;
  v4 = *(_QWORD *)(a1 + 96);
  v83 = v3;
  v6 = *(_QWORD *)(v2 + 48);
  v7 = v4 + 32;
  if ( v6 )
  {
    v74 = *(_QWORD *)(v6 + 24);
    if ( v74 )
    {
      v8 = *(char **)(v4 + 184);
      v9 = *(_DWORD *)(v3 + 8);
      v10 = 0LL;
      if ( !v8 || v8 == MmBadPointer )
        goto LABEL_121;
      v11 = *(_DWORD *)(v4 + 200);
      for ( i = 0; ; ++i )
      {
        if ( i >= v11 )
          goto LABEL_121;
        v13 = &v8[424 * i];
        if ( *(_DWORD *)v13 == v9 )
          break;
      }
      v10 = &v8[424 * i];
      if ( !v13 )
LABEL_121:
        TraceLoggingGetClassCollectionFailed(v7);
      v14 = *(_QWORD *)(v7 + 160);
      v15 = 0LL;
      if ( !v14 )
        goto LABEL_111;
      for ( j = 0; ; ++j )
      {
        if ( j >= *(_DWORD *)(v7 + 168) )
          goto LABEL_111;
        v17 = 5LL * j;
        if ( *(unsigned __int8 *)(v14 + 40LL * j + 4) == v9 )
          break;
      }
      v15 = (unsigned __int16 *)(v14 + 40LL * j);
      if ( !v15 )
LABEL_111:
        TraceLoggingGetCollectionDescFailed(v7, v9);
      if ( v15 )
      {
        if ( v10 )
          goto LABEL_18;
        v18 = *v15;
        v19 = v15[1];
      }
      else
      {
        v18 = 0;
        v19 = 0LL;
      }
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v19,
        (unsigned int)v19 | (v18 << 16),
        *(unsigned __int16 *)(v7 + 110) | (*(unsigned __int16 *)(v7 + 108) << 16),
        "Client reading after FDO cleanup");
      if ( !v10 )
      {
        v20 = v74;
        goto LABEL_19;
      }
LABEL_18:
      v20 = v74;
      if ( *((_DWORD *)v10 + 3) == 2 && (*(_DWORD *)(v74 + 108) & 1) == 0 )
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v17,
          *((unsigned __int16 *)v10 + 5) | (*((unsigned __int16 *)v10 + 4) << 16),
          *(unsigned __int16 *)(v7 + 110) | (*(unsigned __int16 *)(v7 + 108) << 16),
          "Reading kbd using a non-read file handle");
LABEL_19:
      *(_BYTE *)(v20 + 184) = 1;
      v21 = *(_DWORD *)(v7 + 1720);
      if ( (unsigned int)(v21 - 1) <= 1 )
      {
        v22 = *(_DWORD *)(v3 + 4);
        if ( (unsigned int)(v22 - 3) <= 2 )
        {
          v23 = v21 == 2 || (unsigned int)(v22 - 4) <= 1;
          *(_QWORD *)(a2 + 56) = 0LL;
          if ( v10 )
          {
            if ( v15 )
            {
              v24 = *(_DWORD *)(v2 + 8);
              if ( v24 < v15[10] )
              {
                Irp = -1073741306;
                goto LABEL_67;
              }
              v25 = &WPP_RECORDER_INITIALIZED;
              if ( !v10[292] )
              {
                v26 = *(_DWORD *)(v7 + 364);
                if ( v26 != 1 )
                {
                  LOBYTE(v22) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                             && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
                  if ( (_BYTE)v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LOBYTE(v25) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                    WPP_RECORDER_AND_TRACE_SF_qdqL(
                      WPP_GLOBAL_Control->AttachedDevice,
                      v22,
                      (_DWORD)v25,
                      *(_QWORD *)(v7 + 672),
                      4,
                      5,
                      13,
                      (__int64)&WPP_b08aa2f1596330b7c5021a9af125d8ba_Traceguids,
                      *(_QWORD *)(*(_QWORD *)(v83 + 64) + 32LL),
                      *(_DWORD *)(v83 + 8),
                      *(_QWORD *)(v83 + 48),
                      v26);
                  }
                }
                v27 = *(_DWORD *)(v7 + 364);
                v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v74 + 72));
                v29 = v23;
                LODWORD(v30) = 1;
                v80 = v28;
                if ( v27 != 1 )
                  v29 = 1;
                if ( !v29 )
                {
                  v31 = *(_QWORD *)(a2 + 8);
                  v32 = *(_DWORD *)(v2 + 8);
                  if ( !v31
                    || ((*(_BYTE *)(v31 + 10) & 5) == 0
                      ? (v33 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v31, 0, MmCached, 0LL, 0, 0x40000010u))
                      : (v33 = *(char **)(v31 + 24)),
                        !v33) )
                  {
                    Irp = -1073741592;
                    goto LABEL_49;
                  }
                  v34 = v33;
                  v81 = 0;
                  v35 = 0LL;
                  Irp = 0;
                  while ( 1 )
                  {
                    v75 = v34;
                    if ( !v32 )
                      goto LABEL_38;
                    v43 = *(_QWORD **)(v74 + 40);
                    v34 = (char *)(v74 + 40);
                    v82 = v32;
                    if ( v43 == (_QWORD *)(v74 + 40) )
                      goto LABEL_65;
                    if ( (char *)v43[1] != v34 )
                      goto LABEL_63;
                    v30 = *v43;
                    if ( *(_QWORD **)(*v43 + 8LL) != v43 )
                      goto LABEL_63;
                    *(_QWORD *)v34 = v30;
                    *(_QWORD *)(v30 + 8) = v34;
                    if ( v32 > 0 && *((_DWORD *)v43 + 4) > (unsigned int)v32 )
                      break;
                    v43[1] = v43;
                    *v43 = v43;
                    --*(_DWORD *)(v74 + 88);
                    if ( !v43 )
                    {
LABEL_65:
                      LODWORD(v34) = (_DWORD)v75;
                      goto LABEL_38;
                    }
                    Irp = -1073741668;
                    v46 = *((unsigned __int8 *)v43 + 20);
                    v76 = *(_QWORD *)(v74 + 8);
                    _InterlockedIncrement((volatile signed __int32 *)(v74 + 164));
                    v47 = *(_QWORD *)(v76 + 176);
                    v77 = 0LL;
                    if ( v47 )
                    {
                      v35 = *(unsigned int *)(v76 + 184);
                      for ( k = 0; k < (unsigned int)v35; ++k )
                      {
                        v49 = (unsigned __int8 *)(v47 + 8LL * k);
                        if ( *v49 == v46 )
                        {
                          v77 = v47 + 8LL * k;
                          v50 = v77;
                          if ( v49 )
                            goto LABEL_88;
                          break;
                        }
                      }
                    }
                    TraceLoggingGetReportIdentifierFailed(v76, v46, v35);
                    v50 = v77;
LABEL_88:
                    if ( v50 )
                    {
                      v51 = *(unsigned __int8 *)(v50 + 1);
                      v52 = v76;
                      v79 = 0LL;
                      v53 = *(_QWORD *)(v76 + 160);
                      if ( v53 )
                      {
                        for ( m = 0; m < *(_DWORD *)(v76 + 168); ++m )
                        {
                          if ( *(unsigned __int8 *)(v53 + 40LL * m + 4) == v51 )
                          {
                            v79 = v53 + 40LL * m;
                            if ( v79 )
                              goto LABEL_94;
                            break;
                          }
                        }
                        v52 = v76;
                      }
                      TraceLoggingGetCollectionDescFailed(v52, v51);
LABEL_94:
                      v55 = v77;
                      v78 = 0LL;
                      v56 = *(unsigned __int8 *)(v55 + 1);
                      v57 = *(char **)(v76 + 152);
                      if ( v57 && v57 != MmBadPointer )
                      {
                        for ( n = 0; n < *(_DWORD *)(v76 + 168); ++n )
                        {
                          v59 = &v57[424 * n];
                          if ( *(_DWORD *)v59 == v56 )
                          {
                            v78 = &v57[424 * n];
                            if ( !v59 )
                              break;
                            goto LABEL_100;
                          }
                        }
                      }
                      TraceLoggingGetClassCollectionFailed(v76);
                      v59 = v78;
LABEL_100:
                      if ( v79 && v59 )
                      {
                        v82 = *(unsigned __int16 *)(v79 + 20);
                        if ( v32 < v82 )
                        {
                          Irp = -1073741306;
                        }
                        else
                        {
                          memmove(v75, (char *)v43 + 20, *(unsigned __int16 *)(v79 + 20));
                          Irp = 0;
                        }
                      }
                    }
                    ExFreePoolWithTag(v43, 0);
                    if ( Irp < 0 )
                    {
                      if ( *((_DWORD *)v10 + 3) == 2 )
                        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
                          v60,
                          v81,
                          *(unsigned __int16 *)(v7 + 110) | (*(unsigned __int16 *)(v7 + 108) << 16),
                          "Keyboard report dropped due to failed buffer copy.");
LABEL_49:
                      v41 = v83;
LABEL_50:
                      KeReleaseSpinLock((PKSPIN_LOCK)(v74 + 72), v80);
LABEL_51:
                      if ( Irp == 259 )
                        return (unsigned int)Irp;
LABEL_68:
                      v44 = _InterlockedIncrement((volatile signed __int32 *)(v74 + 128));
                      *(_DWORD *)(a2 + 48) = Irp;
                      if ( v44 <= 4 )
                      {
                        v45 = 6;
                        goto LABEL_70;
                      }
                      Pool2 = ExAllocatePool2(64LL, 24LL, 1130654024LL);
                      if ( Pool2 )
                      {
                        LOBYTE(v66) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                   && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                                   && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
                        if ( (_BYTE)v66 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        {
                          LOBYTE(v67) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                          WPP_RECORDER_AND_TRACE_SF_qdqqd(
                            WPP_GLOBAL_Control->AttachedDevice,
                            v66,
                            v67,
                            *(_QWORD *)(v7 + 672),
                            3,
                            5,
                            15,
                            (__int64)&WPP_b08aa2f1596330b7c5021a9af125d8ba_Traceguids,
                            *(_QWORD *)(*(_QWORD *)(v41 + 64) + 32LL),
                            *(_DWORD *)(v41 + 8),
                            *(_QWORD *)(v41 + 48),
                            a2,
                            Irp);
                        }
                        WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v41 + 48));
                        *(_QWORD *)(Pool2 + 8) = WorkItem;
                        if ( WorkItem )
                        {
                          *(_DWORD *)Pool2 = 1668182849;
                          *(_QWORD *)(Pool2 + 16) = a2;
                          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
                          IoQueueWorkItem(
                            *(PIO_WORKITEM *)(Pool2 + 8),
                            AynchronousReadCompletionWorker,
                            DelayedWorkQueue,
                            (PVOID)Pool2);
                          Irp = 259;
                        }
                        else
                        {
                          v72 = WPP_GLOBAL_Control;
                          LOBYTE(v70) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
                          LOBYTE(v71) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                          if ( (_BYTE)v70 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                            WPP_RECORDER_AND_TRACE_SF_qdqq(
                              WPP_GLOBAL_Control->AttachedDevice,
                              v70,
                              v71,
                              *(_QWORD *)(v7 + 672),
                              2,
                              5,
                              16,
                              (__int64)&WPP_b08aa2f1596330b7c5021a9af125d8ba_Traceguids,
                              *(_QWORD *)(*(_QWORD *)(v41 + 64) + 32LL),
                              *(_DWORD *)(v41 + 8),
                              *(_QWORD *)(v41 + 48),
                              a2);
                          TraceLoggingIoAllocateWorkItemFailed(v72, v70, v71);
                          IofCompleteRequest((PIRP)a2, 0);
                          ExFreePoolWithTag((PVOID)Pool2, 0);
                        }
                      }
                      else
                      {
                        LOBYTE(v66) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                   && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                                   && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
                        if ( (_BYTE)v66 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        {
                          LOBYTE(v67) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                          WPP_RECORDER_AND_TRACE_SF_qdqq(
                            WPP_GLOBAL_Control->AttachedDevice,
                            v66,
                            v67,
                            *(_QWORD *)(v7 + 672),
                            2,
                            5,
                            17,
                            (__int64)&WPP_b08aa2f1596330b7c5021a9af125d8ba_Traceguids,
                            *(_QWORD *)(*(_QWORD *)(v41 + 64) + 32LL),
                            *(_DWORD *)(v41 + 8),
                            *(_QWORD *)(v41 + 48),
                            a2);
                        }
                        v45 = 0;
LABEL_70:
                        IofCompleteRequest((PIRP)a2, v45);
                      }
                      _InterlockedDecrement((volatile signed __int32 *)(v74 + 128));
                      return (unsigned int)Irp;
                    }
                    LODWORD(v30) = v82;
                    v35 = v81 + 1;
                    v34 = &v75[v82];
                    ++v81;
                    v32 -= v82;
                  }
                  v30 = *(_QWORD *)v34;
                  if ( *(char **)(*(_QWORD *)v34 + 8LL) == v34 )
                  {
                    v43[1] = v34;
                    *v43 = v30;
                    *(_QWORD *)(v30 + 8) = v43;
                    *(_QWORD *)v34 = v43;
                    LODWORD(v34) = (_DWORD)v75;
LABEL_38:
                    if ( (_DWORD)v35 )
                    {
                      *(_QWORD *)(a2 + 56) = (unsigned int)((_DWORD)v34 - (_DWORD)v33);
                      LOBYTE(v30) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
                      LOBYTE(v35) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                                 && LOWORD(WPP_GLOBAL_Control->DeviceType);
                      if ( !(_BYTE)v30 && !(_BYTE)v35 )
                        goto LABEL_49;
                      v41 = v83;
                      WPP_RECORDER_AND_TRACE_SF_qdqqd(
                        WPP_GLOBAL_Control->AttachedDevice,
                        v30,
                        v35,
                        *(_QWORD *)(v7 + 672),
                        5,
                        5,
                        14,
                        (__int64)&WPP_b08aa2f1596330b7c5021a9af125d8ba_Traceguids,
                        *(_QWORD *)(*(_QWORD *)(v83 + 64) + 32LL),
                        *(_DWORD *)(v83 + 8),
                        *(_QWORD *)(v83 + 48),
                        a2,
                        Irp);
                      goto LABEL_50;
                    }
                    _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)&HidpCancelReadIrp);
                    if ( *(_BYTE *)(a2 + 68) )
                    {
                      if ( _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
                      {
                        Irp = -1073741536;
                        goto LABEL_49;
                      }
                      *(_QWORD *)(a2 + 176) = a2 + 168;
                      *(_QWORD *)(a2 + 168) = a2 + 168;
                    }
                    else
                    {
                      v37 = *(_QWORD **)(v74 + 32);
                      v38 = (_QWORD *)(a2 + 168);
                      if ( *v37 != v74 + 24 )
                        goto LABEL_63;
                      *v38 = v74 + 24;
                      *(_QWORD *)(a2 + 176) = v37;
                      *v37 = v38;
                      *(_QWORD *)(v74 + 32) = v38;
                    }
                    _InterlockedIncrement((volatile signed __int32 *)v10 + 4);
                    Irp = 259;
                    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
                    goto LABEL_49;
                  }
LABEL_63:
                  __fastfail(3u);
                }
                _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)&HidpCancelReadIrp);
                if ( *(_BYTE *)(a2 + 68) )
                {
                  if ( _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
                  {
                    Irp = -1073741536;
                    goto LABEL_49;
                  }
                  *(_QWORD *)(a2 + 176) = a2 + 168;
                  *(_QWORD *)(a2 + 168) = a2 + 168;
                  _InterlockedIncrement((volatile signed __int32 *)v10 + 4);
                  *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
                }
                else
                {
                  v39 = *(_QWORD **)(v74 + 32);
                  v40 = (_QWORD *)(a2 + 168);
                  if ( *v39 != v74 + 24 )
                    goto LABEL_63;
                  *v40 = v74 + 24;
                  *(_QWORD *)(a2 + 176) = v39;
                  *v39 = v40;
                  *(_QWORD *)(v74 + 32) = v40;
                  _InterlockedIncrement((volatile signed __int32 *)v10 + 4);
                  *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
                }
                Irp = 259;
                goto LABEL_49;
              }
              if ( v23 )
              {
                Irp = EnqueuePolledReadIrp(v10, a2, &WPP_RECORDER_INITIALIZED);
              }
              else
              {
                if ( *(_BYTE *)(v74 + 117) && !v10[252] && v24 >= *((_DWORD *)v10 + 62) )
                {
                  v61 = *(_QWORD *)(a2 + 8);
                  if ( v61
                    && ((*(_BYTE *)(v61 + 10) & 5) == 0
                      ? (v62 = MmMapLockedPagesSpecifyCache((PMDL)v61, 0, MmCached, 0LL, 0, 0x40000010u))
                      : (v62 = *(PVOID *)(v61 + 24)),
                        v62) )
                  {
                    v63 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v10 + 29);
                    memmove(v62, *((const void **)v10 + 30), *((unsigned int *)v10 + 62));
                    *(_QWORD *)(a2 + 56) = *((unsigned int *)v10 + 62);
                    KeReleaseSpinLock((PKSPIN_LOCK)v10 + 29, v63);
                    Irp = 0;
                    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
                      || BYTE1(WPP_GLOBAL_Control->Timer) < 5u )
                    {
                      LOBYTE(v64) = 0;
                    }
                    else
                    {
                      v64 = 1;
                    }
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                      || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
                    {
                      LOBYTE(v65) = 0;
                    }
                    else
                    {
                      v65 = 1;
                    }
                    if ( (_BYTE)v64 || (_BYTE)v65 )
                    {
                      v41 = v83;
                      WPP_RECORDER_AND_TRACE_SF_qdqqd(
                        WPP_GLOBAL_Control->AttachedDevice,
                        v64,
                        v65,
                        *(_QWORD *)(v7 + 672),
                        5,
                        5,
                        12,
                        (__int64)&WPP_b08aa2f1596330b7c5021a9af125d8ba_Traceguids,
                        *(_QWORD *)(*(_QWORD *)(v83 + 64) + 32LL),
                        *(_DWORD *)(v83 + 8),
                        *(_QWORD *)(v83 + 48),
                        a2,
                        0);
                      goto LABEL_68;
                    }
                  }
                  else
                  {
                    Irp = -1073741592;
                  }
LABEL_67:
                  v41 = v83;
                  goto LABEL_68;
                }
                Irp = EnqueuePolledReadIrp(v10, a2, &WPP_RECORDER_INITIALIZED);
                if ( Irp >= 0 )
                {
                  v41 = v83;
                  if ( *(_BYTE *)(v74 + 117) )
                    ReadPolledDevice(v83, 0LL);
                  goto LABEL_51;
                }
              }
              v41 = v83;
              goto LABEL_51;
            }
          }
        }
      }
      Irp = -1073741667;
      goto LABEL_67;
    }
  }
  v73 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
     && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
  if ( v73 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qdq(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v73,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(v4 + 704),
      3u,
      5u,
      0xBu,
      (__int64)&WPP_b08aa2f1596330b7c5021a9af125d8ba_Traceguids,
      *(_QWORD *)(v4 + 32),
      *(_DWORD *)(v3 + 8),
      *(_QWORD *)(v3 + 48));
  *(_DWORD *)(a2 + 48) = -1073741727;
  IofCompleteRequest((PIRP)a2, 0);
  return 3221225569LL;
}
