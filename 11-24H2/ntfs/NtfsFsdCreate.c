/*
 * XREFs of NtfsFsdCreate @ 0x1401B47F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsGetVcbFromIrp @ 0x14001DA00 (NtfsGetVcbFromIrp.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCompleteCreateRequest @ 0x1401B3610 (NtfsCompleteCreateRequest.c)
 *     NtfsSetupPagingFileEncryption @ 0x1401B3770 (NtfsSetupPagingFileEncryption.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1401B3980 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsPostCreateOnNewStack @ 0x1401B3BE0 (NtfsPostCreateOnNewStack.c)
 *     NtfsRemoveShareAccess @ 0x1401B4050 (NtfsRemoveShareAccess.c)
 *     NtfsCheckShareAccess @ 0x1401B4240 (NtfsCheckShareAccess.c)
 *     NtfsCommonVolumeOpen @ 0x1401B58E4 (NtfsCommonVolumeOpen.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B6AA4 (NtfsCheckpointForLogFileFull.c)
 *     TxfMarshalTransactionForCreate @ 0x1401B6B40 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 */

__int64 __fastcall NtfsFsdCreate(__int64 a1, unsigned __int64 a2)
{
  char v5; // r15
  __int64 VcbFromIrp; // rax
  ULONG_PTR v7; // r12
  int v8; // edi
  __int64 v10; // rdi
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v12; // rdi
  NTSTATUS v13; // r13d
  int v14; // eax
  struct _KEVENT *v15; // r13
  NTSTATUS v16; // eax
  int v17; // ecx
  unsigned int v18; // eax
  __int64 v19; // rdi
  __int64 v20; // rdi
  PIRP TopLevelIrp; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  int v25; // esi
  NTSTATUS v26; // eax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rsi
  __int64 v30; // rcx
  __int64 v31; // rcx
  char v32; // dl
  char v33; // r9
  struct _ERESOURCE *v34; // rcx
  NTSTATUS v35; // [rsp+50h] [rbp-238h]
  unsigned int v36; // [rsp+50h] [rbp-238h]
  char v37; // [rsp+54h] [rbp-234h]
  int v38[2]; // [rsp+58h] [rbp-230h] BYREF
  __int64 v39; // [rsp+60h] [rbp-228h]
  unsigned __int64 v40; // [rsp+68h] [rbp-220h]
  unsigned __int64 v41; // [rsp+70h] [rbp-218h] BYREF
  int v42; // [rsp+78h] [rbp-210h]
  unsigned __int64 HighLimit; // [rsp+80h] [rbp-208h] BYREF
  unsigned __int64 LowLimit; // [rsp+88h] [rbp-200h] BYREF
  unsigned __int64 v45; // [rsp+90h] [rbp-1F8h] BYREF
  _QWORD Parameter[2]; // [rsp+98h] [rbp-1F0h] BYREF
  __int128 v47; // [rsp+A8h] [rbp-1E0h]
  __int64 v48; // [rsp+B8h] [rbp-1D0h]
  unsigned __int64 v49; // [rsp+C0h] [rbp-1C8h]
  _QWORD Event[5]; // [rsp+C8h] [rbp-1C0h] BYREF
  _QWORD v51[4]; // [rsp+F0h] [rbp-198h] BYREF
  NTSTATUS v52; // [rsp+110h] [rbp-178h]
  int v53; // [rsp+114h] [rbp-174h]
  __int64 v54; // [rsp+118h] [rbp-170h]
  __int64 v55; // [rsp+120h] [rbp-168h]
  _QWORD *v56; // [rsp+128h] [rbp-160h]
  _QWORD v57[31]; // [rsp+130h] [rbp-158h] BYREF
  _BYTE v58[32]; // [rsp+228h] [rbp-60h] BYREF
  __int64 v59; // [rsp+248h] [rbp-40h]
  int v60; // [rsp+290h] [rbp+8h]
  char v61; // [rsp+290h] [rbp+8h]
  int v62; // [rsp+2A0h] [rbp+18h]
  __int64 v63; // [rsp+2A0h] [rbp+18h]
  int v64; // [rsp+2A8h] [rbp+20h]
  __int64 v65; // [rsp+2A8h] [rbp+20h]
  __int64 v66; // [rsp+2A8h] [rbp+20h]

  v49 = a2;
  memset(v58, 0, sizeof(v58));
  v59 = 0LL;
  *(_QWORD *)v38 = 0LL;
  memset(Event, 0, 32);
  v5 = 0;
  v37 = 0;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  VcbFromIrp = NtfsGetVcbFromIrp(a2);
  v7 = NtfsInitializeTopLevelIrp((__int64)v58, 0, VcbFromIrp);
  v41 = v7;
  IoIsOperationSynchronous((PIRP)a2);
  v8 = NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, (__int64 *)v38);
  v35 = v8;
  if ( v8 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v8 < 0xFFFFFFED
      && v8 != -1073741802
      && v8 != -1073741807
      && (unsigned int)(v8 + 2147483643) > 1
      && v8 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v8, 0xA0562u);
    }
    NtfsExtendedCompleteRequestInternal(0LL, a2, v8, a2 != 0, v8 >= 0);
    return (unsigned int)v8;
  }
  KeEnterCriticalRegion();
  v64 = 1;
  v42 = 1;
  v10 = *(_QWORD *)v38;
  NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v38, v7);
  if ( *(_BYTE *)(*(_QWORD *)(v10 + 96) + 10496LL) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v12 = *(_QWORD *)v38;
    *(LARGE_INTEGER *)(*(_QWORD *)v38 + 488LL) = PerformanceCounter;
    *(_DWORD *)(v12 + 496) = 27;
  }
  else
  {
    v12 = *(_QWORD *)v38;
  }
  KeInitializeEvent((PRKEVENT)&Event[1], NotificationEvent, 0);
  v13 = v35;
  while ( 1 )
  {
    memset(v57, 0, 0xF0uLL);
    v40 = a2 + 184;
    v57[22] = *(_QWORD *)(a2 + 184);
    if ( v13 == -1073741432 )
      NtfsCheckpointForLogFileFull(v12);
    if ( v12 )
      NtfsPreRequestProcessingExtend(v12, (unsigned int)v13);
    v57[7] = Event;
    v14 = *(_DWORD *)(v12 + 12) | 0x10002;
    *(_DWORD *)(v12 + 12) = v14;
    if ( (v14 & 0x200) != 0 )
    {
      v13 = NtfsCommonVolumeOpen(v12, a2);
      v36 = v13;
      goto LABEL_86;
    }
    TxfMarshalTransactionForCreate(v12, v57);
    if ( (*(_BYTE *)(*(_QWORD *)v40 + 2LL) & 0x10) != 0 )
      v37 = 1;
    HighLimit = 0LL;
    LowLimit = 0LL;
    IoGetStackLimits(&LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit > 0x4800 )
    {
      v13 = NtfsCommonCreate(v12);
      v36 = v13;
      goto LABEL_24;
    }
    v48 = 0LL;
    Parameter[0] = v12;
    Parameter[1] = a2;
    v47 = (unsigned __int64)v57;
    *(_DWORD *)(v12 + 16) |= 1u;
    v13 = KeExpandKernelStackAndCalloutEx(NtfsCommonCreateCallout, Parameter, 0x6000uLL, 0, 0LL);
    v17 = v48;
    v39 = v48;
    if ( v13 >= 0 && (_DWORD)v48 == 259 )
    {
      v13 = 259;
      v36 = 259;
      v12 = *(_QWORD *)v38;
      goto LABEL_86;
    }
    v18 = *(_DWORD *)(v12 + 16) & 0xFFFFFFFE;
    *(_DWORD *)(v12 + 16) = v18;
    if ( v13 >= 0 )
    {
      if ( (v18 & 2) != 0 )
      {
        *(_DWORD *)(v12 + 16) = v18 & 0xFFFFFFFD;
        if ( (*(_DWORD *)(v12 + 12) & 2) != 0 || v57[17] )
        {
          if ( !NtfsStatusDebugFlags
            || !(_DWORD)v48
            || (_DWORD)v48 == 294
            || (unsigned int)(v48 - 298) <= 1
            || (unsigned int)v48 >= 0xFFFFFFED
            || (_DWORD)v48 == -1073741608
            || (_DWORD)v48 == -1073741802
            || (_DWORD)v48 == -1073741807
            || (unsigned int)(v48 + 2147483643) <= 1
            || (_DWORD)v48 == 259 )
          {
            v19 = *(_QWORD *)v38;
          }
          else
          {
            v19 = *(_QWORD *)v38;
            NtfsStatusTraceAndDebugInternal(*(__int64 *)v38, v48, 0xA6017u);
            v17 = v39;
          }
          NtfsExtendedCompleteRequestInternal(v19, 0LL, v17, 1u, v17 >= 0);
        }
        else
        {
          if ( !NtfsStatusDebugFlags
            || !(_DWORD)v48
            || (_DWORD)v48 == 294
            || (unsigned int)(v48 - 298) <= 1
            || (unsigned int)v48 >= 0xFFFFFFED
            || (_DWORD)v48 == -1073741608
            || (_DWORD)v48 == -1073741802
            || (_DWORD)v48 == -1073741807
            || (unsigned int)(v48 + 2147483643) <= 1
            || (_DWORD)v48 == 259 )
          {
            v20 = *(_QWORD *)v38;
          }
          else
          {
            v20 = *(_QWORD *)v38;
            NtfsStatusTraceAndDebugInternal(*(__int64 *)v38, v48, 0xA602Eu);
            v17 = v39;
          }
          NtfsExtendedCompleteRequestInternal(v20, a2, v17, a2 != 0, v17 >= 0);
        }
      }
      v13 = v48;
      if ( NtfsStatusDebugFlags
        && (_DWORD)v48
        && (_DWORD)v48 != 294
        && (unsigned int)(v48 - 298) > 1
        && (unsigned int)v48 < 0xFFFFFFED
        && (_DWORD)v48 != -1073741608
        && (_DWORD)v48 != -1073741802
        && (_DWORD)v48 != -1073741807
        && (unsigned int)(v48 + 2147483643) > 1
        && (_DWORD)v48 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v48, 0xA050Eu);
        v13 = v48;
      }
LABEL_35:
      v36 = v13;
      v12 = *(_QWORD *)v38;
      goto LABEL_24;
    }
    if ( v13 == -1073741801 )
      v13 = -1073741670;
    NtfsCompleteCreateRequest(v12, (__int64)v57, a2, v13);
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v13 >= 0xFFFFFFED
      || v13 == -1073741802
      || v13 == -1073741807
      || (unsigned int)(v13 + 2147483643) <= 1
      || v13 == -1073741608 )
    {
      goto LABEL_35;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v13, 0xA04EDu);
    v36 = v13;
    v12 = *(_QWORD *)v38;
LABEL_24:
    if ( v13 == 871 )
    {
      *(_DWORD *)(v12 + 4) |= 0x400u;
      v12 = *(_QWORD *)v38;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v38, 0x367u, 0xA05D5u);
      NtfsExtendedCompleteRequestInternal(v12, 0LL, 871, 0, 1);
      v15 = (struct _KEVENT *)(v57[7] + 8LL);
      v16 = FsRtlCancellableWaitForSingleObject((PVOID)(v57[7] + 8LL), 0LL, (PIRP)a2);
      if ( v16 == -1073741536 || v16 == -1073741749 )
      {
        IoCancelIrp((PIRP)a2);
        KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
        KeWaitForSingleObject(v15, Executive, 0, 0, 0LL);
      }
      KeClearEvent(v15);
      *(_BYTE *)(v57[22] + 3LL) &= ~1u;
      v13 = v36;
    }
LABEL_86:
    if ( v13 != 871 && v13 != -1073741608 && v13 != -1073741432 )
      break;
    if ( v57[23] )
    {
      ObDereferenceObjectDeferDelete((PVOID)v57[23]);
      v57[23] = 0LL;
    }
  }
  if ( v13 == 259 )
  {
    v26 = FsRtlCancellableWaitForSingleObject(&Event[1], 0LL, (PIRP)a2);
    if ( v26 == -1073741536 || v26 == -1073741749 )
    {
      if ( NtfsStatusDebugFlags && (unsigned int)(v26 - 298) > 1 && (unsigned int)(v26 + 2147483643) > 1 )
        NtfsStatusTraceAndDebugInternal(0LL, v26, 0xA030Au);
      IoCancelIrp((PIRP)a2);
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
      KeWaitForSingleObject(&Event[1], Executive, 0, 0, 0LL);
      v12 = *(_QWORD *)v38;
    }
    KeClearEvent((PRKEVENT)&Event[1]);
    v13 = *(_DWORD *)(a2 + 48);
    v36 = v13;
    v57[22] = *(_QWORD *)v40;
    *(_BYTE *)(v57[22] + 3LL) &= ~1u;
  }
  if ( qword_140099A30 )
  {
    if ( (*(_DWORD *)(v12 + 12) & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( !*((_BYTE *)TopLevelIrp + 2) )
      {
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
      }
      *(_DWORD *)(v12 + 12) &= ~0x100000u;
    }
    KeLeaveCriticalRegion();
    v22 = *(_QWORD *)v40;
    v57[22] = *(_QWORD *)v40;
    if ( v57[21] )
    {
      v63 = 0LL;
      v60 = 0;
      v27 = *(_QWORD *)(*(_QWORD *)(v22 + 48) + 24LL);
      if ( v27 )
        v27 = *(_QWORD *)(v27 + 192);
      v65 = v27;
      if ( v27 )
      {
        v63 = *(_QWORD *)(v27 + 224);
        v60 = (*(unsigned __int8 *)(v27 + 24) >> 4) & 1;
      }
      v45 = 0LL;
      v41 = 0LL;
      IoGetStackLimits(&v41, &v45);
      if ( (unsigned __int64)&Parameter[-1] - v41 > 0x4800 )
      {
        v23 = (unsigned int)((__int64 (__fastcall *)(__int64, __int64, unsigned __int64, _QWORD, NTSTATUS, int, __int64, __int64, _QWORD *))qword_140099A30)(
                              a1,
                              v63,
                              a2,
                              *(_QWORD *)(v57[22] + 48LL),
                              v13,
                              v60,
                              v65 + 7872,
                              v65 + 24,
                              &v57[21]);
      }
      else
      {
        v51[0] = a1;
        v51[1] = v63;
        v51[2] = a2;
        v51[3] = *(_QWORD *)(v57[22] + 48LL);
        v52 = v13;
        v53 = v60;
        v54 = v65 + 7872;
        v55 = v65 + 24;
        v56 = &v57[21];
        v23 = (unsigned int)NtfsPostCreateOnNewStack(v12, a2, (__int64)v51);
      }
    }
    else
    {
      v23 = (unsigned int)v13;
    }
    v62 = v23;
    if ( v37 && (dword_1400999B8 & 0x2000) != 0 && v13 >= 0 && v13 != 260 )
    {
      NtfsSetupPagingFileEncryption(v23, *(_QWORD *)(v12 + 96), v57[13], a2, a1);
      v5 = 1;
      LODWORD(v23) = v62;
    }
    if ( (_DWORD)v23 == -1073741790 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v57[22] + 8LL) + 8LL) + 24LL) & 0x2000000) != 0
        && *(_QWORD *)(a2 + 56) == 1LL )
      {
        v28 = *(_QWORD *)(v57[22] + 48LL);
        v29 = *(_QWORD *)(v28 + 24);
        v30 = *(_QWORD *)(v28 + 32);
        v39 = v30;
        v61 = *(_BYTE *)(v28 + 76);
        v66 = 0LL;
        if ( v29 && v30 )
          v66 = *(_QWORD *)(v30 + 72);
        v62 = 0;
        KeEnterCriticalRegion();
        if ( v29 )
        {
          if ( *(_WORD *)v29 == 1794 )
            v31 = v29;
          else
            v31 = *(_QWORD *)(v29 + 184);
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v31 + 104) + 64LL), 1u);
          if ( (v57[19] & 0x4000000000LL) != 0 )
          {
            v32 = 1;
          }
          else
          {
            v32 = 0;
            if ( *(_BYTE *)(v39 + 88) == 4 )
              v32 = 2;
          }
          NtfsRemoveShareAccess(*(_QWORD *)(v57[22] + 48LL), v32, v29, v66);
        }
        *(_BYTE *)(*(_QWORD *)(v57[22] + 48LL) + 74LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v57[22] + 48LL) + 75LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v57[22] + 48LL) + 76LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v57[22] + 48LL) + 77LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v57[22] + 48LL) + 78LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v57[22] + 48LL) + 79LL) = 0;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v57[22] + 8LL) + 8LL) + 20LL) &= 0xFFFFFFD8;
        if ( v29 )
        {
          if ( v61 )
          {
            if ( (v57[19] & 0x4000000000LL) != 0 )
            {
              v33 = 1;
            }
            else
            {
              v33 = 0;
              if ( *(_BYTE *)(v39 + 88) == 4 )
                v33 = 2;
            }
            v62 = NtfsCheckShareAccess(
                    0x10000LL,
                    *(unsigned __int16 *)(v57[22] + 26LL),
                    *(_QWORD *)(v57[22] + 48LL),
                    v33,
                    v29,
                    v66,
                    1);
          }
          if ( *(_WORD *)v29 == 1794 )
            v34 = (struct _ERESOURCE *)(*(_QWORD *)(v29 + 104) + 64LL);
          else
            v34 = *(struct _ERESOURCE **)(v29 + 8);
          ExReleaseResourceLite(v34);
        }
        KeLeaveCriticalRegion();
      }
      LODWORD(v23) = v62;
    }
    v24 = 0;
    v64 = 0;
  }
  else
  {
    LODWORD(v23) = 0;
    v62 = 0;
    v24 = 1;
  }
  *(_DWORD *)(v12 + 12) &= ~0x40u;
  if ( v13 < 0 || (int)v23 >= 0 )
  {
    v25 = 0;
    if ( (v57[20] & 5) != 0 )
      goto LABEL_114;
  }
  else
  {
    v25 = 1;
LABEL_114:
    if ( !v24 )
    {
      KeEnterCriticalRegion();
      v64 = 1;
    }
    NtfsUpdateIrpContextWithTopLevel(v12, v7);
    if ( v13 >= 0 && v13 != 260 )
      NtfsPostProcessEncryptedCreate(v12, *(_QWORD *)(*(_QWORD *)v40 + 48LL), v57[20], v25);
    LODWORD(v23) = v62;
  }
  if ( v25 )
  {
    if ( NtfsStatusDebugFlags
      && (_DWORD)v23
      && (_DWORD)v23 != 294
      && (unsigned int)(v23 - 298) > 1
      && (unsigned int)v23 < 0xFFFFFFED
      && (_DWORD)v23 != -1073741608
      && (_DWORD)v23 != -1073741802
      && (_DWORD)v23 != -1073741807
      && (unsigned int)(v23 + 2147483643) > 1
      && (_DWORD)v23 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v23, 0xA0785u);
      LODWORD(v23) = v62;
    }
    v13 = v23;
    v36 = v23;
    v12 = *(_QWORD *)v38;
  }
  if ( v13 >= 0 && v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v12 + 96) + 6616LL));
    v12 = *(_QWORD *)v38;
  }
  *(_DWORD *)(v12 + 12) &= ~0x10000u;
  if ( NtfsStatusDebugFlags
    && v36
    && v36 != 294
    && v36 - 298 > 1
    && v36 < 0xFFFFFFED
    && v36 != -1073741608
    && v36 != -1073741802
    && v36 != -1073741807
    && v36 + 2147483643 > 1
    && v36 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(*(__int64 *)v38, v36, 0xA07A6u);
  }
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v38, a2, v36, a2 != 0, (v36 & 0x80000000) == 0);
  if ( v57[23] )
  {
    ObDereferenceObjectDeferDelete((PVOID)v57[23]);
    v57[23] = 0LL;
  }
  if ( v64 )
    KeLeaveCriticalRegion();
  return v36;
}
