/*
 * XREFs of TxfInitializeVolume @ 0x1401FC9B8
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x140105CA0 (TxfRmRestartWorkItemRoutine.c)
 *     NtfsCommonFileSystemControl @ 0x1401FDB60 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1400129F4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041124 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0sd_EtwWriteTransfer @ 0x140052DE4 (McTemplateU0sd_EtwWriteTransfer.c)
 *     McTemplateU0sddp_EtwWriteTransfer @ 0x140052E84 (McTemplateU0sddp_EtwWriteTransfer.c)
 *     McTemplateU0sdp_EtwWriteTransfer @ 0x140052F38 (McTemplateU0sdp_EtwWriteTransfer.c)
 *     McTemplateU0spdd_EtwWriteTransfer @ 0x140053098 (McTemplateU0spdd_EtwWriteTransfer.c)
 *     McTemplateU0sspjd_EtwWriteTransfer @ 0x140053560 (McTemplateU0sspjd_EtwWriteTransfer.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x140053968 (TxfConvertRmStartFailureStatusCode.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     TxfRollforwardUndo @ 0x14010E488 (TxfRollforwardUndo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfDeleteTxfRmcb @ 0x140184A24 (TxfDeleteTxfRmcb.c)
 *     NtfsDeviceIoControl @ 0x140187D70 (NtfsDeviceIoControl.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B69C4 (NtfsCheckpointForLogFileFull.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1402249B4 (TxfInitializeTxfSystemDirectory.c)
 *     TxfCleanTxfDir @ 0x14025FE88 (TxfCleanTxfDir.c)
 *     TxfRollforwardRedo @ 0x140262844 (TxfRollforwardRedo.c)
 *     TxfShutdownRm @ 0x140274288 (TxfShutdownRm.c)
 *     TxfStartRm @ 0x14029E434 (TxfStartRm.c)
 */

void __fastcall TxfInitializeVolume(__int64 a1, char a2)
{
  __int64 v2; // r14
  __int64 v3; // r15
  ULONG_PTR v4; // r13
  int RmLive; // ebx
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // ecx
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rcx
  _UNICODE_STRING *PoolWithTag; // rdi
  _UNICODE_STRING *v15; // rcx
  _UNICODE_STRING *v16; // rbx
  int v17; // eax
  unsigned int v18; // r8d
  int v19; // r10d
  __int64 v20; // rdx
  unsigned int v21; // eax
  __int64 v22; // rcx
  _QWORD *v23; // rdi
  __int64 v24; // rcx
  int v25; // r9d
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  const UNICODE_STRING *v30; // rsi
  const UNICODE_STRING *v31; // r12
  USHORT Length; // cx
  PUNICODE_STRING v33; // r13
  const UNICODE_STRING *v34; // rdi
  const UNICODE_STRING *v35; // r14
  __int64 v36; // rdx
  PUNICODE_STRING v37; // r15
  __int64 v38; // rbx
  size_t v39; // r8
  char *v40; // rbx
  unsigned int v41; // eax
  int started; // eax
  __int64 v43; // rdi
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  bool v46; // zf
  int v47; // r13d
  __int64 v48; // r14
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rbx
  const char *v54; // r9
  __int64 v55; // rcx
  char v56[8]; // [rsp+20h] [rbp-138h]
  __int64 v57; // [rsp+30h] [rbp-128h]
  __int64 v58; // [rsp+40h] [rbp-118h]
  int v59; // [rsp+50h] [rbp-108h]
  int v60[2]; // [rsp+58h] [rbp-100h] BYREF
  char v61; // [rsp+60h] [rbp-F8h]
  bool v62; // [rsp+61h] [rbp-F7h]
  __int16 v63; // [rsp+64h] [rbp-F4h]
  PVOID v64; // [rsp+70h] [rbp-E8h]
  int v65[2]; // [rsp+78h] [rbp-E0h]
  PVOID P; // [rsp+80h] [rbp-D8h]
  PVOID v67; // [rsp+88h] [rbp-D0h]
  __int128 v68; // [rsp+90h] [rbp-C8h]
  __int64 v69; // [rsp+A0h] [rbp-B8h]
  PCUNICODE_STRING Source; // [rsp+A8h] [rbp-B0h]
  PUNICODE_STRING DestinationString; // [rsp+B0h] [rbp-A8h]
  PCUNICODE_STRING v72; // [rsp+B8h] [rbp-A0h]
  PCUNICODE_STRING v73; // [rsp+C0h] [rbp-98h]
  PUNICODE_STRING Destination; // [rsp+C8h] [rbp-90h]
  struct _KTHREAD *CurrentThread; // [rsp+D0h] [rbp-88h]
  _BYTE v76[32]; // [rsp+E8h] [rbp-70h] BYREF
  __int64 v77; // [rsp+108h] [rbp-50h]
  __int128 v78; // [rsp+110h] [rbp-48h]
  char v81; // [rsp+170h] [rbp+18h]
  unsigned __int16 v82; // [rsp+178h] [rbp+20h]

  v2 = a1;
  memset(v76, 0, sizeof(v76));
  v77 = 0LL;
  *(_QWORD *)v60 = 0LL;
  v64 = 0LL;
  P = 0LL;
  v81 = 0;
  v63 = 0;
  v61 = 0;
  v67 = 0LL;
  v62 = 0;
  v3 = *(_QWORD *)(a1 + 6248);
  *(_QWORD *)v65 = v3;
  v69 = v3;
  v4 = NtfsInitializeTopLevelIrp((__int64)v76, 3, a1);
  RmLive = NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)v60);
  v59 = RmLive;
  if ( !*(_QWORD *)v60 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      McTemplateU0sd_EtwWriteTransfer(v6, &txfcallbacks_c25336, "TxfInitializeVolume", RmLive);
    if ( RmLive == -1073741801
      || (v7 = (unsigned int)(RmLive + 1073741697), (unsigned int)v7 <= 0x22)
      && (v8 = 0x408000001LL, _bittest64(&v8, v7)) )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 3);
    }
    else if ( RmLive == -1072037841
           || RmLive == -1072037845
           || RmLive == -1073741496
           || (unsigned int)(RmLive + 1073741811) <= 0x15 && (v9 = 2097219, _bittest(&v9, RmLive + 1073741811))
           || (v10 = (unsigned int)(RmLive + 1073741667), (unsigned int)v10 <= 0x23)
           && (v11 = 0x800000041LL, _bittest64(&v11, v10))
           || RmLive == -1073741202
           || RmLive == -2147483626
           || RmLive == -1073741435 )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 4);
    }
    return;
  }
  v12 = *(_QWORD *)v60;
  NtfsSetIrpContextVcb(*(__int64 *)v60, v2);
  NtfsUpdateIrpContextWithTopLevel(v13, v4);
  *(_DWORD *)(v12 + 12) |= 0x10001u;
  *(_DWORD *)(v12 + 428) |= 0x100000u;
  if ( (*(_DWORD *)(v2 + 24) & 0x100000) != 0 )
    goto LABEL_130;
  while ( 1 )
  {
    if ( TxfSkipStart || (dword_140099978 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x286332u);
      RmLive = -1072103419;
      goto LABEL_30;
    }
    if ( RmLive == -1073741432 )
      NtfsCheckpointForLogFileFull(*(__int64 *)v60);
    PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x50uLL, 0x30667854u);
    P = PoolWithTag;
    memset(PoolWithTag, 0, 0x50uLL);
    DestinationString = PoolWithTag;
    Destination = PoolWithTag + 1;
    v15 = PoolWithTag + 2;
    Source = PoolWithTag + 2;
    v16 = PoolWithTag + 3;
    v72 = PoolWithTag + 3;
    PoolWithTag += 4;
    v73 = PoolWithTag;
    RtlInitUnicodeString(v15, L"$TxfLog");
    RtlInitUnicodeString(v16, L"::TxfLog");
    RtlInitUnicodeString(PoolWithTag, L"::KtmLog");
    NtfsAcquireExclusiveVcb(*(__int64 *)v60, v2, 1);
    v81 = 1;
    v17 = *(_DWORD *)(v2 + 4);
    if ( (v17 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x28635Fu);
      RmLive = -1073741662;
      goto LABEL_30;
    }
    if ( *(_BYTE *)(v2 + 778) < 3u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x286365u);
      RmLive = -1073741156;
      goto LABEL_30;
    }
    if ( (v17 & 0x8000823) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 2646897;
        goto LABEL_38;
      }
      goto LABEL_39;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6256));
    v19 = *(_DWORD *)(v2 + 6436);
    if ( (v19 & 1) != 0 )
    {
      if ( (!*(_QWORD *)v60 || (*(_DWORD *)(*(_QWORD *)v60 + 16LL) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v20 = *(_QWORD *)(v2 + 248);
        v21 = *(unsigned __int16 *)(v20 + 6);
        if ( v21 > 0x40 || (v21 & 1) != 0 )
        {
          v22 = 0LL;
          v82 = 0;
        }
        else
        {
          v22 = *(unsigned __int16 *)(v20 + 6);
          v82 = *(_WORD *)(v20 + 6);
        }
        *(_QWORD *)&v68 = (unsigned __int16)v22;
        *((_QWORD *)&v68 + 1) = v20 + 32;
        v78 = v68;
        CurrentThread = KeGetCurrentThread();
        LODWORD(v58) = v19;
        LODWORD(v57) = v82 >> 1;
        *(_DWORD *)v56 = *(unsigned __int16 *)(v2 + 7872) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          v22,
          &txfcallbacks_c25470,
          CurrentThread,
          v2,
          *(_QWORD *)v56,
          *(_QWORD *)(v2 + 7880),
          v57,
          v20 + 32,
          v58);
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6256));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x28638Au);
      RmLive = -1073741790;
      goto LABEL_30;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6256));
    v62 = (*(_DWORD *)(v3 + 136) & 0x80000) != 0;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFF7FFFF);
    if ( !v61 )
    {
      v23 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8uLL, 0x30667854u);
      v67 = v23;
      *v23 = 0LL;
      v25 = NtfsDeviceIoControl(*(__int64 *)v60, *(_DEVICE_OBJECT **)(v2 + 224), 0x560038u, 0, v23, 8u, v23, 8u, 0LL);
      if ( v25 < 0 )
      {
        if ( (!*(_QWORD *)v60 || (*(_DWORD *)(*(_QWORD *)v60 + 16LL) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0sdp_EtwWriteTransfer(v24, &txfcallbacks_c25541, "TxfInitializeVolume", v25, v2);
        }
      }
      else
      {
        v61 = 1;
        if ( _bittest64(v23, 0x3Du) )
          *(_DWORD *)(v2 + 6436) |= 4u;
      }
    }
    RmLive = v59;
    if ( v59 == -31 || (*(_DWORD *)(v3 + 136) & 0x1000000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFEFFFFFF);
      _InterlockedAdd((volatile signed __int32 *)(v2 + 260), 1u);
      v26 = *(_QWORD *)v60;
      NtfsReleaseVcb(*(__int64 *)v60, v2);
      *(_DWORD *)(v26 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v27 = *(_QWORD *)(v26 + 144);
        if ( v27 == v26 + 144 )
          break;
        NtfsReleaseFcbEx(v26, v27 - 80, 0);
      }
      TxfShutdownRm(v26, v3, 0, 0LL);
      v59 = TxfResetRm(v26, v3, *(_QWORD *)(v2 + 32));
      NtfsAcquireExclusiveVcb(v26, v2, 1);
      v81 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
      RmLive = v59;
      if ( v59 < 0 )
        goto LABEL_103;
      if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v18 = 2647064;
LABEL_38:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v18);
        }
LABEL_39:
        RmLive = -1073741202;
LABEL_30:
        v59 = RmLive;
        goto LABEL_103;
      }
    }
    if ( !*(_QWORD *)(v2 + 6232) )
    {
      v28 = TxfInitializeTxfSystemDirectory(v60[0]);
      *(_QWORD *)(v2 + 6232) = v28;
      if ( !v28 )
        goto LABEL_103;
    }
    if ( !*(_QWORD *)(v2 + 6240) )
    {
      v29 = TxfInitializeTxfSystemDirectory(v60[0]);
      *(_QWORD *)(v2 + 6240) = v29;
      if ( !v29 )
        goto LABEL_103;
    }
    if ( *(_DWORD *)(*(_QWORD *)v60 + 24LL) )
      NtfsCheckpointCurrentTransaction(*(__int64 *)v60);
    NtfsCleanupIrpContext(*(__int64 *)v60, 0);
    NtfsReleaseVcb(*(__int64 *)v60, v2);
    v30 = (const UNICODE_STRING *)(v2 + 7856);
    v31 = Source;
    Length = Source->Length;
    v33 = DestinationString;
    v34 = v72;
    DestinationString->MaximumLength = v72->Length + *(_WORD *)(v2 + 7856) + Source->Length + 58;
    v35 = v73;
    v36 = (unsigned __int16)(v73->Length + v30->Length + Length + 58);
    v37 = Destination;
    Destination->MaximumLength = v36;
    v38 = v36 + ((v33->MaximumLength + 1LL) & 0xFFFFFFFELL);
    v64 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v38 + 48, 0x73667854u);
    v39 = v38 + 48;
    v40 = (char *)v64;
    memset(v64, 0, v39);
    v33->Buffer = (PWCH)(v40 + 44);
    RtlCopyUnicodeString(v33, v30);
    RtlAppendUnicodeToString(v33, L"\\");
    RtlAppendUnicodeStringToString(v33, &NtfsExtendName);
    RtlAppendUnicodeToString(v33, L"\\");
    RtlAppendUnicodeStringToString(v33, &NtfsTxfRmMetadataName);
    RtlAppendUnicodeToString(v33, L"\\");
    RtlAppendUnicodeStringToString(v33, &NtfsTxfLogName);
    RtlAppendUnicodeToString(v33, L"\\");
    RtlAppendUnicodeStringToString(v33, v31);
    RtlAppendUnicodeStringToString(v33, v34);
    v41 = ((v33->Length + 1) & 0xFFFFFFFE) + 48;
    *((_DWORD *)v40 + 8) = v41;
    v37->Buffer = (PWCH)&v40[v41];
    RtlCopyUnicodeString(v37, v30);
    RtlAppendUnicodeToString(v37, L"\\");
    RtlAppendUnicodeStringToString(v37, &NtfsExtendName);
    RtlAppendUnicodeToString(v37, L"\\");
    RtlAppendUnicodeStringToString(v37, &NtfsTxfRmMetadataName);
    RtlAppendUnicodeToString(v37, L"\\");
    RtlAppendUnicodeStringToString(v37, &NtfsTxfLogName);
    RtlAppendUnicodeToString(v37, L"\\");
    RtlAppendUnicodeStringToString(v37, v31);
    RtlAppendUnicodeStringToString(v37, v35);
    *((_WORD *)v40 + 20) = v33->Length;
    *((_WORD *)v40 + 18) = v37->Length;
    *((_WORD *)v40 + 19) = 1;
    *(_DWORD *)v40 |= 0x400u;
    *(_DWORD *)v40 |= 0x200u;
    v2 = a1;
    NtfsAcquireSharedVcb(*(__int64 *)v60, a1, 1);
    v81 = 1;
    if ( (*(_DWORD *)(a1 + 4) & 0x8000823) != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2864C0u);
      RmLive = -1073741202;
LABEL_78:
      v59 = RmLive;
LABEL_102:
      v3 = *(_QWORD *)v65;
      goto LABEL_103;
    }
    started = TxfStartRm(v60[0]);
    RmLive = started;
    v59 = started;
    if ( started < 0 )
      goto LABEL_102;
    if ( TxfSkipRecovery )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x2864D6u);
      RmLive = -1072103419;
      goto LABEL_78;
    }
    if ( started && started != 1075380277 )
      goto LABEL_102;
    v3 = *(_QWORD *)v65;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v65 + 132LL), 4, 4) != 1 )
      goto LABEL_97;
    if ( (*(_DWORD *)(v3 + 128) & 8) == 0 )
      TxfCleanTxfDir(v60[0]);
    *(_DWORD *)(v3 + 128) |= 8u;
    v43 = *(_QWORD *)v60;
    NtfsPurgeFileRecordCache(*(__int64 *)v60);
    *(_DWORD *)(v43 + 4) |= 0x200u;
    RmLive = TxfRollforwardRedo(v3, 0LL, 0LL);
    *(_DWORD *)(v43 + 4) &= ~0x200u;
    if ( RmLive == 1075380276 )
      RmLive = 0;
    v59 = RmLive;
    if ( RmLive )
      goto LABEL_103;
    NtfsPurgeFileRecordCache(v43);
    *(_DWORD *)(v43 + 4) |= 0x200u;
    RmLive = TxfRollforwardUndo(v3);
    *(_DWORD *)(v43 + 4) &= ~0x200u;
    if ( RmLive == 1075380276 )
      RmLive = 0;
    v59 = RmLive;
    if ( RmLive )
      goto LABEL_103;
    *(_DWORD *)(v3 + 128) &= ~2u;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) == 3 )
    {
LABEL_97:
      RmLive = v59;
    }
    else
    {
      RmLive = TxfMakeRmLive(*(__int64 *)v60, v3);
      v59 = RmLive;
    }
LABEL_103:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( v67 )
    {
      ExFreePoolWithTag(v67, 0);
      v67 = 0LL;
    }
    if ( v64 )
    {
      ExFreePoolWithTag(v64, 0);
      v64 = 0LL;
    }
    if ( v81 )
    {
      NtfsReleaseVcb(*(__int64 *)v60, v2);
      v81 = 0;
    }
    if ( RmLive )
    {
      if ( RmLive != -1072103419 )
      {
        v44 = (unsigned int)(RmLive + 1073741662);
        if ( (unsigned int)v44 > 0x36 || (v45 = 0x40000002000001LL, !_bittest64(&v45, v44)) )
        {
          if ( RmLive != -1073741156 )
          {
            v46 = RmLive == -1073741432;
            if ( RmLive == -1073741432 )
              goto LABEL_126;
            if ( RmLive != -1073741202 )
            {
              v47 = RmLive;
              v48 = *(_QWORD *)v60;
              RmLive = TxfConvertRmStartFailureStatusCode(*(__int64 *)v60, v3, RmLive);
              v59 = RmLive;
              if ( RmLive == -31 && (unsigned __int16)++v63 > 3u )
                break;
            }
          }
        }
      }
    }
    v46 = RmLive == -1073741432;
LABEL_126:
    v2 = a1;
    if ( !v46 && RmLive != -1073741608 && RmLive != -31 )
      goto LABEL_129;
  }
  if ( (!v48 || (*(_DWORD *)(v48 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spdd_EtwWriteTransfer(3LL, v49, v50, a1);
  }
  v59 = v47;
LABEL_129:
  v2 = a1;
LABEL_130:
  _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
  if ( v62 )
  {
    v53 = *(_QWORD *)v60;
    if ( (!*(_QWORD *)v60 || (*(_DWORD *)(*(_QWORD *)v60 + 16LL) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      v54 = "Succeeded";
      if ( v59 < 0 )
        v54 = "FAILED";
      McTemplateU0sspjd_EtwWriteTransfer(v51, (unsigned int)v59, v52, v54, v3, v3 + 672, v59);
    }
    NtfsAcquireExclusiveVcb(v53, v2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 268));
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
    NtfsReleaseVcbCheckDelete(*(unsigned int **)v60, v2);
  }
  if ( a2 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 48));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 64), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((char *)v3);
    NtfsAcquireExclusiveVcb(*(__int64 *)v60, v2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 268));
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
    NtfsReleaseVcbCheckDelete(*(unsigned int **)v60, v2);
  }
  v55 = *(_QWORD *)v60;
  *(_DWORD *)(*(_QWORD *)v60 + 12LL) &= ~0x10000u;
  NtfsCleanupIrpContext(v55, 0);
}
