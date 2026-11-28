/*
 * XREFs of TxfAdvanceBaseLsn @ 0x140112018
 * Callers:
 *     TxfCriticalRmWorkItem @ 0x140283160 (TxfCriticalRmWorkItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x14004B0F0 (McTemplateU0spj_EtwWriteTransfer.c)
 *     McTemplateU0spjpj_EtwWriteTransfer @ 0x1400534DC (McTemplateU0spjpj_EtwWriteTransfer.c)
 *     McTemplateU0spjpjd_EtwWriteTransfer @ 0x140054360 (McTemplateU0spjpjd_EtwWriteTransfer.c)
 *     McTemplateU0sdpjd_EtwWriteTransfer @ 0x140054FF4 (McTemplateU0sdpjd_EtwWriteTransfer.c)
 *     McTemplateU0spjdpj_EtwWriteTransfer @ 0x1400552A4 (McTemplateU0spjdpj_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfTryAbortTransaction @ 0x140106440 (TxfTryAbortTransaction.c)
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 *     TxfTransMgrCheckpoint @ 0x1401FA4BC (TxfTransMgrCheckpoint.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x140288FEC (TxfActOnAllDirtyFilesInRm.c)
 */

__int64 __fastcall TxfAdvanceBaseLsn(__int64 a1, __int64 a2)
{
  PVOID *v5; // rcx
  _DWORD *v6; // rsi
  _DWORD *v7; // r12
  NTSTATUS LogFileInformation; // eax
  unsigned int v9; // r9d
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rcx
  const EVENT_DESCRIPTOR *v13; // rdx
  CLFS_LSN *v14; // rsi
  BOOLEAN v15; // al
  __int64 v16; // rdx
  __int64 v17; // r8
  CLFS_LSN *v18; // rsi
  CLFS_RECORD_INDEX idxRecord; // ecx
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // r12
  __int64 v23; // rsi
  int v24; // ecx
  __int64 v25; // rcx
  const EVENT_DESCRIPTOR *v26; // rdx
  unsigned int v27; // esi
  ULONG fFlags[2]; // [rsp+28h] [rbp-150h]
  char v29[8]; // [rsp+38h] [rbp-140h]
  __int16 v30; // [rsp+50h] [rbp-128h] BYREF
  unsigned int v31; // [rsp+54h] [rbp-124h]
  __int64 v32; // [rsp+58h] [rbp-120h] BYREF
  char v33; // [rsp+60h] [rbp-118h]
  NTSTATUS Reason; // [rsp+64h] [rbp-114h]
  unsigned int v35; // [rsp+68h] [rbp-110h]
  CLFS_LSN plsn1; // [rsp+70h] [rbp-108h] BYREF
  unsigned int v37; // [rsp+7Ch] [rbp-FCh]
  PKENLISTMENT Enlistment; // [rsp+80h] [rbp-F8h]
  ULONG pcbInfoBuffer; // [rsp+88h] [rbp-F0h] BYREF
  CLFS_LSN plsn2; // [rsp+90h] [rbp-E8h] BYREF
  CLFS_LSN *v41; // [rsp+98h] [rbp-E0h]
  PVOID *v42; // [rsp+A0h] [rbp-D8h]
  int v43[2]; // [rsp+A8h] [rbp-D0h]
  LARGE_INTEGER Interval; // [rsp+B0h] [rbp-C8h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-C0h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+C0h] [rbp-B8h] BYREF

  v45 = a2;
  v32 = 0LL;
  memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
  v30 = 0;
  plsn1.ullOffset = 0LL;
  plsn2.ullOffset = 0LL;
  pcbInfoBuffer = 120;
  v37 = 0;
  v35 = 0;
  *(_QWORD *)v43 = 0LL;
  Reason = -1072037844;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsMgmtTailAdvanceFailure(*(CLFS_MGMT_CLIENT *)(a2 + 560), -1072103419);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x314135u);
    return 3222863877LL;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spj_EtwWriteTransfer(4LL, &txftrans_c16698, "TxfAdvanceBaseLsn", a2, a2 + 672);
  }
  v5 = (PVOID *)(a2 + 184);
  v6 = (_DWORD *)(a1 + 16);
  v7 = (_DWORD *)(a1 + 16);
  while ( 1 )
  {
    plsn2 = *(CLFS_LSN *)(a2 + 576);
    if ( !(_BYTE)v30 )
    {
      KeWaitForSingleObject(*v5, Executive, 0, 0, 0LL);
      LOBYTE(v30) = 1;
      v7 = v6;
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    LogFileInformation = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(a2 + 496), &pinfoBuffer, &pcbInfoBuffer);
    v31 = LogFileInformation;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( LogFileInformation < 0 )
    {
      v9 = 3228001;
      goto LABEL_12;
    }
    if ( ClfsLsnGreater(&pinfoBuffer.BaseLsn, &plsn2) )
    {
      if ( (*v7 & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v11, &txftrans_c16750, "TxfAdvanceBaseLsn", a2, a2 + 672);
      }
      v31 = 0;
      goto LABEL_104;
    }
    if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      plsn1.ullOffset = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(a2 + 464),
                          NtfsLarge0.QuadPart,
                          NtfsLarge0.QuadPart);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v41 = 0LL;
      if ( (*v7 & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        v13 = (const EVENT_DESCRIPTOR *)&txftrans_c16798;
        goto LABEL_53;
      }
LABEL_54:
      if ( v32 )
        TxfDereferenceTransaction(&v32, 0LL);
      if ( (_BYTE)v30 )
      {
        KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
        LOBYTE(v30) = 0;
      }
      if ( ClfsLsnGreater(&plsn1, &pinfoBuffer.BaseLsn) )
      {
        HIBYTE(v30) = 1;
        _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFFDFFFF);
        if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(a2 + 408)) )
        {
          do
          {
            v31 = TxfActOnAllDirtyFilesInRm(a1, a2, 0LL, (__int64)&v32);
            if ( v31 == -30 )
            {
              v22 = 1;
              v33 = 1;
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
              {
                *(_DWORD *)v29 = -30;
                McTemplateU0spjpjd_EtwWriteTransfer(
                  a2 + 672,
                  &txftrans_c17197,
                  "TxfAdvanceBaseLsn",
                  a2,
                  a2 + 672,
                  v32,
                  v32 + 256,
                  *(_QWORD *)v29);
              }
              TxfTryAbortTransaction(a1, a2, (_QWORD *)v32, 0, 0);
              while ( v22 )
              {
                v23 = v32;
                ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v32 + 24) + 80LL), 1u);
                v24 = *(_DWORD *)(v23 + 16);
                if ( (v24 & 0x2000) != 0 )
                {
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL));
                  v22 = 0;
                  v33 = 0;
                }
                else
                {
                  if ( (v24 & 9) != 1 )
                  {
                    _InterlockedOr((volatile signed __int32 *)(v23 + 16), 0x200000u);
                    Reason = *(_DWORD *)(v32 + 432);
                    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL));
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3143A6u);
                    v31 = -1073741670;
                    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
                    {
                      v26 = (const EVENT_DESCRIPTOR *)&txftrans_c17320;
LABEL_79:
                      McTemplateU0spj_EtwWriteTransfer(v25, v26, "TxfAdvanceBaseLsn", a2, a2 + 672);
                    }
LABEL_80:
                    HIBYTE(v30) = 0;
                    break;
                  }
                  if ( (v24 & 0x100000) != 0 )
                  {
                    if ( (*(_DWORD *)(a2 + 128) & 0x40000) != 0 )
                    {
                      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL));
                      v9 = 3228520;
                      goto LABEL_102;
                    }
                    _InterlockedOr((volatile signed __int32 *)(v23 + 16), 0x200000u);
                    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL));
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x31437Du);
                    v31 = -1072037844;
                    Reason = -1072037844;
                    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
                    {
                      v26 = (const EVENT_DESCRIPTOR *)&txftrans_c17280;
                      goto LABEL_79;
                    }
                    goto LABEL_80;
                  }
                  Enlistment = *(PKENLISTMENT *)(v23 + 240);
                  ObfReferenceObject(Enlistment);
                  _InterlockedOr((volatile signed __int32 *)(v23 + 16), 0x100000u);
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL));
                  TmRequestOutcomeEnlistment(Enlistment, 0LL);
                }
              }
              TxfDereferenceTransaction(&v32, 0LL);
            }
          }
          while ( v31 == -30 );
          *(_QWORD *)v43 = &plsn1;
        }
      }
      if ( HIBYTE(v30) )
      {
        KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
        LOBYTE(v30) = 1;
        LogFileInformation = TxfTransMgrCheckpoint(
                               a1,
                               a2,
                               v43[0],
                               (int)&plsn1,
                               0LL,
                               *(_DWORD *)(a2 + 504) != 0 ? 4 : 0,
                               (__int64)&v30,
                               1,
                               0,
                               0);
        v31 = LogFileInformation;
        if ( LogFileInformation )
        {
          v9 = 3228672;
LABEL_12:
          v10 = LogFileInformation;
LABEL_103:
          TxfHardErrorFcn(a1, a2, v10, v9);
          goto LABEL_104;
        }
      }
      else
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0sdpjd_EtwWriteTransfer(a2 + 672, v20, v21, Reason, a2, a2 + 672, v31);
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ClfsMgmtTailAdvanceFailure(*(CLFS_MGMT_CLIENT *)(a2 + 560), Reason);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
      }
      _InterlockedAdd64((volatile signed __int64 *)(a2 + 256), v37);
      goto LABEL_104;
    }
    v14 = (CLFS_LSN *)(*(_QWORD *)(a2 + 176) - 120LL);
    v41 = v14;
    plsn1 = v14[4];
    v15 = ClfsLsnGreater(&plsn1, &plsn2);
    v12 = *v7 & 0x100000;
    if ( v15 )
    {
      if ( (_DWORD)v12 || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) == 0 )
        goto LABEL_54;
      v13 = (const EVENT_DESCRIPTOR *)&txftrans_c16816;
      goto LABEL_53;
    }
    if ( !(_DWORD)v12 && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      McTemplateU0spjpj_EtwWriteTransfer(a2 + 672, &txftrans_c16839, "TxfAdvanceBaseLsn", a2, a2 + 672, v14, &v14[32]);
    if ( (CLFS_LSN *)v32 != v14 )
    {
      if ( v32 )
      {
        TxfDereferenceTransaction(&v32, 0LL);
        v35 = 0;
        _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
        v14 = v41;
      }
      v32 = (__int64)v14;
      ExAcquireResourceExclusiveLite((PERESOURCE)(v14[3].ullOffset + 80), 1u);
      ++v14->offset.cidContainer;
      ExReleaseResourceLite((PERESOURCE)(v14[3].ullOffset + 80));
    }
    v42 = (PVOID *)(a2 + 184);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    LOBYTE(v30) = 0;
    v31 = TxfTryAbortTransaction(a1, a2, v14, 0, 0);
    KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
    LOBYTE(v30) = 1;
    if ( v14 == (CLFS_LSN *)(*(_QWORD *)(a2 + 176) - 120LL) )
      break;
    v35 = 0;
    _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
    ++v37;
    TxfDereferenceTransaction(&v32, 0LL);
LABEL_47:
    v5 = v42;
    v6 = (_DWORD *)(a1 + 16);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
  {
    fFlags[0] = v31;
    McTemplateU0spjdpj_EtwWriteTransfer(a2 + 672, v16, v17, a2, a2 + 672, *(_QWORD *)fFlags, v14, &v14[32]);
  }
  v11 = 4LL;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 2 )
  {
    v18 = v41;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v41[3].ullOffset + 80), 1u);
    idxRecord = v18[2].offset.idxRecord;
    if ( (idxRecord & 9) == 1 )
    {
      if ( (idxRecord & 0x100000) == 0 )
      {
        Enlistment = (PKENLISTMENT)v18[30].ullOffset;
        ObfReferenceObject(Enlistment);
        _InterlockedOr((volatile signed __int32 *)&v18[2], 0x100000u);
        ExReleaseResourceLite((PERESOURCE)(v18[3].ullOffset + 80));
        KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
        LOBYTE(v30) = 0;
        TmRequestOutcomeEnlistment(Enlistment, 0LL);
        ObfDereferenceObject(Enlistment);
LABEL_46:
        KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
        LOBYTE(v30) = 1;
        goto LABEL_47;
      }
      if ( (*(_DWORD *)(a2 + 128) & 0x40000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v32 + 16), 0x200000u);
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v32 + 24) + 80LL));
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
          || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) == 0 )
        {
          goto LABEL_54;
        }
        v13 = (const EVENT_DESCRIPTOR *)&txftrans_c17033;
LABEL_53:
        McTemplateU0spj_EtwWriteTransfer(v12, v13, "TxfAdvanceBaseLsn", a2, a2 + 672);
        goto LABEL_54;
      }
      ExReleaseResourceLite((PERESOURCE)(v18[3].ullOffset + 80));
      v9 = 3228282;
    }
    else
    {
      Interval.QuadPart = 0LL;
      ExReleaseResourceLite((PERESOURCE)(v18[3].ullOffset + 80));
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x800000u);
      if ( v35 <= 4 )
      {
        v27 = ++v35;
        KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
        LOBYTE(v30) = 0;
        Interval.QuadPart = -20000000LL * v27;
        KeDelayExecutionThread(0, 0, &Interval);
        goto LABEL_46;
      }
      v9 = 3228335;
    }
LABEL_102:
    v10 = v31;
    goto LABEL_103;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spj_EtwWriteTransfer(4LL, &txftrans_c16933, "TxfAdvanceBaseLsn", a2, a2 + 672);
  }
LABEL_104:
  _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
  if ( v32 )
    TxfDereferenceTransaction(&v32, 0LL);
  if ( (_BYTE)v30 )
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spj_EtwWriteTransfer(v11, &txftrans_c17481, "TxfAdvanceBaseLsn", a2, a2 + 672);
  }
  return v31;
}
