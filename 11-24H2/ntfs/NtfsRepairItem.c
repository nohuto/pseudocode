/*
 * XREFs of NtfsRepairItem @ 0x1400F7470
 * Callers:
 *     NtfsProcessRepairQueue @ 0x14004FD90 (NtfsProcessRepairQueue.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsDecideCorruption @ 0x1400B8D10 (NtfsDecideCorruption.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1400B99DC (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairPrepareEventLogData @ 0x1400F8F0C (NtfsRepairPrepareEventLogData.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1400F99C0 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B6AA4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402162D0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairGetVolumeId @ 0x1402371D0 (NtfsRepairGetVolumeId.c)
 *     NtfsRepairLogAddMsg @ 0x140293DEC (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x14029CDFC (NtfsRepairRedirect.c)
 */

void __fastcall NtfsRepairItem(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rsi
  int v5; // eax
  int v6; // esi
  __int64 v7; // rax
  int v8; // r9d
  int v9; // eax
  __int64 v10; // r9
  int v11; // r9d
  bool v12; // si
  char v13; // cl
  __int64 v14; // r14
  _UNICODE_STRING *p_Destination; // rsi
  __int16 v16; // cx
  const UNICODE_STRING *v17; // rax
  unsigned int i; // r14d
  PVOID PoolWithTag; // rax
  void *v20; // r12
  void *v21; // rdx
  WCHAR *v22; // r12
  unsigned int v23; // r14d
  WCHAR *v24; // rax
  UNICODE_STRING *p_Source; // rax
  __int64 v26; // rdx
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // cx
  __int64 v29; // [rsp+20h] [rbp-5B8h]
  __int64 v30; // [rsp+30h] [rbp-5A8h]
  __int64 v31; // [rsp+40h] [rbp-598h]
  int v32; // [rsp+54h] [rbp-584h]
  unsigned int v33; // [rsp+54h] [rbp-584h]
  __int16 v34; // [rsp+58h] [rbp-580h]
  int v35; // [rsp+5Ch] [rbp-57Ch] BYREF
  bool v36; // [rsp+60h] [rbp-578h]
  char v37; // [rsp+61h] [rbp-577h]
  int *v38; // [rsp+68h] [rbp-570h]
  int v39; // [rsp+70h] [rbp-568h]
  __int64 v40; // [rsp+78h] [rbp-560h]
  __int64 v41; // [rsp+80h] [rbp-558h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-550h] BYREF
  UNICODE_STRING Source; // [rsp+98h] [rbp-540h] BYREF
  int v44; // [rsp+A8h] [rbp-530h]
  __int64 *v45; // [rsp+B0h] [rbp-528h]
  __int128 v46; // [rsp+C0h] [rbp-518h]
  _OWORD v47[8]; // [rsp+D0h] [rbp-508h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+150h] [rbp-488h] BYREF
  __int128 v49; // [rsp+160h] [rbp-478h]
  LARGE_INTEGER SystemTime; // [rsp+170h] [rbp-468h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+178h] [rbp-460h]
  _OWORD v52[2]; // [rsp+190h] [rbp-448h] BYREF
  __int64 v53; // [rsp+1B0h] [rbp-428h]
  _TIME_FIELDS TimeFields; // [rsp+1B8h] [rbp-420h] BYREF
  _DWORD v55[40]; // [rsp+1D0h] [rbp-408h] BYREF
  int v56[164]; // [rsp+270h] [rbp-368h] BYREF
  _BYTE v57[160]; // [rsp+500h] [rbp-D8h] BYREF

  *(_QWORD *)&Destination.Length = a1;
  v41 = a2;
  memset(v52, 0, sizeof(v52));
  v53 = 0LL;
  memset(v56, 0, 0x288uLL);
  v38 = v56;
  v45 = (__int64 *)(a2 + 96);
  v40 = *(_QWORD *)(a2 + 96);
  v34 = *(_WORD *)(v40 + 2) & 2;
  LOWORD(v35) = v34;
  memset(v47, 0, 0x78uLL);
  memset(v57, 0, 0x98uLL);
  memset(v55, 0, 0x98uLL);
  LocalTime.QuadPart = 0LL;
  TimeFields = 0LL;
  v4 = NtfsInitializeTopLevelIrp((__int64)v52, 0, a1);
  *(_QWORD *)&Source.Length = v56;
  memset(v56, 0, 0x288uLL);
  v5 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&Source);
  if ( !v5 )
    *(_WORD *)(*(_QWORD *)&Source.Length + 2LL) = 648;
  v32 = v5;
  NtfsSetIrpContextVcb((__int64)v56, a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v56, v4);
  v56[3] |= 0x10000u;
  *(_QWORD *)&v47[7] = v57;
  SystemTime.QuadPart = MEMORY[0xFFFFF78000000014];
  ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
  RtlTimeToTimeFields(&LocalTime, &TimeFields);
  v6 = v32;
  if ( *((_QWORD *)&v47[3] + 1) )
  {
    if ( (BYTE12(v47[0]) & 8) != 0 )
    {
LABEL_7:
      v7 = *(_QWORD *)&v47[7];
      v47[0] = **(_OWORD **)&v47[7];
      v47[1] = *(_OWORD *)(*(_QWORD *)&v47[7] + 16LL);
      v47[2] = *(_OWORD *)(*(_QWORD *)&v47[7] + 32LL);
      v47[3] = *(_OWORD *)(*(_QWORD *)&v47[7] + 48LL);
      v47[4] = *(_OWORD *)(*(_QWORD *)&v47[7] + 64LL);
      v47[5] = *(_OWORD *)(*(_QWORD *)&v47[7] + 80LL);
      v47[6] = *(_OWORD *)(*(_QWORD *)&v47[7] + 96LL);
      *(_OWORD *)(a2 + 112) = *(_OWORD *)(*(_QWORD *)&v47[7] + 120LL);
      *(_OWORD *)(a2 + 128) = *(_OWORD *)(v7 + 136);
      goto LABEL_9;
    }
    ExFreePoolWithTag(*((PVOID *)&v47[3] + 1), 0);
  }
  if ( (BYTE12(v47[0]) & 8) != 0 )
    goto LABEL_7;
  memset(v47, 0, 0x70uLL);
  memset(*(void **)&v47[7], 0, 0x98uLL);
LABEL_9:
  memset(v55, 0, 0x98uLL);
  *((_QWORD *)&v47[2] + 1) = v55;
  *(_QWORD *)&v49 = v40;
  v55[0] = *(unsigned __int16 *)(v40 + 24);
  *(_QWORD *)&v55[1] = *(_QWORD *)(a2 + 56);
  v55[3] = *(_DWORD *)(a2 + 152);
  if ( !WORD2(v47[3]) )
  {
    if ( !*((_QWORD *)&v47[3] + 1)
      || !WORD3(v47[3])
      || LOWORD(v47[3]) >= 0x200u && LOWORD(v47[3]) - WORD3(v47[3]) >= 512 )
    {
      WORD1(v47[3]) = 512;
    }
    v44 = 25008;
    NtfsRepairLogAddMsg(
      v47,
      25008LL,
      L"%04d%02d%02d%02d%02d%02d%03d",
      (unsigned int)TimeFields.Year,
      TimeFields.Month,
      TimeFields.Day,
      TimeFields.Hour,
      TimeFields.Minute,
      TimeFields.Second,
      TimeFields.Milliseconds,
      0);
    WORD2(v47[3]) = WORD3(v47[3]);
  }
  if ( v6 == -1073741432 )
    NtfsCheckpointForLogFileFull(v56);
  if ( (v56[4] & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v56[4] &= ~0x8000000u;
  }
  if ( (v56[3] & 0x100) != 0 )
    NtfsAcquireExclusiveVcb(v56, a1, 0LL);
  else
    NtfsAcquireSharedVcb(v56, a1, 0LL);
  v8 = *(_DWORD *)(a1 + 4);
  if ( (v8 & 0x8000823) != 1 )
  {
    if ( (v8 & 2) != 0 )
    {
      if ( (v56[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v26 = *(_QWORD *)(a1 + 248);
        v27 = *(_WORD *)(v26 + 6);
        if ( v27 > 0x40u || (v27 & 1) != 0 )
        {
          v28 = 0;
          v39 = 0;
        }
        else
        {
          v28 = *(_WORD *)(v26 + 6);
          v39 = v28;
        }
        *(_QWORD *)&v46 = v28;
        *((_QWORD *)&v46 + 1) = v26 + 32;
        v49 = v46;
        CurrentThread = KeGetCurrentThread();
        LODWORD(v31) = v8;
        LODWORD(v30) = (unsigned __int16)v39 >> 1;
        LODWORD(v29) = *(unsigned __int16 *)(a1 + 7872) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          (unsigned int)v30,
          &selfheal_c2762,
          CurrentThread,
          a1,
          v29,
          *(_QWORD *)(a1 + 7880),
          v30,
          v26 + 32,
          v31);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2E0AD5u);
      v33 = -1073741790;
    }
    else if ( (v8 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x2E0AD9u);
      v33 = -1073741431;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2E0ADDu);
      v33 = -1073741202;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags && v33 - 298 > 1 && v33 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal((__int64)v56, v33, 0x2E0AE3u);
    NtfsRaiseStatusInternal((__int64)v56, v33, 0, 0, 3017443LL);
  }
  if ( (v8 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v56, 0xC00000A2, 0x2E0AEEu);
    NtfsRaiseStatusInternal((__int64)v56, -1073741662, 0, 0, 3017454LL);
  }
  if ( (*(_DWORD *)(a1 + 5564) & 2) == 0 )
  {
    v9 = *(_DWORD *)(a2 + 16);
    if ( (v9 & 0x800) == 0 || v34 )
    {
      *(_DWORD *)(a2 + 16) = v9 | 0x1000;
      *(_QWORD *)(a2 + 112) |= 0x80uLL;
      NtfsRepairRedirect(v56, a2, v47, 0LL);
    }
  }
  switch ( *(_WORD *)(v49 + 24) )
  {
    case 3:
      NtfsProcessRepairVerbBadFRS((__int64)v56, a2, (__int64)v47);
      break;
    case 4:
      NtfsProcessRepairVerbOrphanChildFRS((__int64)v56, a2, (__int64)v47);
      break;
    case 9:
      NtfsProcessRepairVerbInvalidSid((__int64)v56, a2, (__int64)v47);
      break;
    case 0xD:
      NtfsProcessRepairVerbIndexEntry((int)v56);
      break;
    case 0xF:
      NtfsProcessRepairVerbConnect((__int64)v56, a2, (__int64)v47);
      break;
    case 0x11:
      NtfsProcessRepairVerbFRSAllocate((__int64)v56, a2, (__int64)v47);
      break;
    default:
      *(_QWORD *)(a2 + 112) |= 0x60uLL;
      NtfsRepairRedirect(v56, a2, v47, 0LL);
      break;
  }
  NtfsExtendedCompleteRequestInternal((__int64)v56, 0LL, 0, 0, 1);
  v55[4] = 2;
  _InterlockedAdd((_DWORD *)&xmmword_140098FA0 + 1, 1u);
  if ( (BYTE12(v47[0]) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v45,
      *(__int64 *)&v47[5],
      *((__int64 *)&v47[5] + 1),
      *(__int64 *)&v47[6],
      *((__int64 *)&v47[6] + 1));
    v11 = 1;
LABEL_56:
    v40 = 0LL;
    NtfsDecideCorruption((__int64)v56, a1, v45, v11, 0x10000000, 0LL, 0);
    goto LABEL_57;
  }
  v12 = 0;
  v36 = 0;
  v13 = 0;
  v37 = 0;
  if ( *(_WORD *)(v49 + 24) == 13 )
  {
    v12 = (*(_DWORD *)(a2 + 112) & 0x4000LL) != 0;
    v36 = v12;
  }
  if ( !*(_QWORD *)(a2 + 112) )
  {
    if ( !*(_QWORD *)(a2 + 120) )
      v13 = 1;
    v37 = v13;
  }
  if ( v13 && (*(_BYTE *)(v40 + 2) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Proscan reported a corruption that Ntfs couldn't self heal");
    *(_QWORD *)(a2 + 112) |= 0x40uLL;
    NtfsRepairRedirect(v56, a2, v47, 0LL);
  }
  if ( v12 && (*(_BYTE *)(v40 + 2) & 4) != 0 )
  {
    NtfsBuildCorruptionCtx_SelfHealingResult(
      v45,
      *(__int64 *)&v47[5],
      *((__int64 *)&v47[5] + 1),
      *(__int64 *)&v47[6],
      *((__int64 *)&v47[6] + 1));
    v11 = 12;
    goto LABEL_56;
  }
LABEL_57:
  *(_DWORD *)(a2 + 136) = 0;
  if ( (v45[1] & 1) == 0 || (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
  {
    v14 = (__int64)v38;
  }
  else
  {
    LOBYTE(v10) = 1;
    v14 = (__int64)v38;
    NtfsRepairRedirect(v38, a2, v47, v10);
  }
  p_Destination = (_UNICODE_STRING *)(a2 + 160);
  v16 = *(_WORD *)(a2 + 160);
  if ( !v16 || (*(_DWORD *)(a2 + 16) & 0x2000) == 0 )
  {
    if ( WORD4(v47[1]) )
    {
      p_Destination = (_UNICODE_STRING *)((char *)&v47[1] + 8);
    }
    else
    {
      v17 = &NtfsEmptyString;
      if ( v16 )
        v17 = (const UNICODE_STRING *)(a2 + 160);
      p_Destination = (_UNICODE_STRING *)v17;
    }
  }
  if ( WORD2(v47[3]) != WORD3(v47[3]) && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v35 = 0;
    v55[4] |= 4u;
    if ( p_Destination != &NtfsEmptyString && p_Destination->Length < p_Destination->MaximumLength )
    {
      p_Destination->Buffer[(unsigned __int64)p_Destination->Length >> 1] = 0;
      NtfsRepairLogAddMsg(v47, 27293LL, L"!%I64x%ls", *(_QWORD *)&v55[1], p_Destination->Buffer);
    }
    for ( i = 65520; i >= 0x1800; i >>= 1 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, i, 0x4846744Eu);
      v20 = PoolWithTag;
      if ( PoolWithTag )
        break;
    }
    NtfsRepairPrepareEventLogData(
      (unsigned int)v47,
      PoolWithTag != 0LL ? i : 0,
      (_DWORD)PoolWithTag,
      (unsigned int)&v35,
      (__int64)v55);
    v21 = &NTFS_ETW_REPAIR_SUCCESS;
    if ( (v55[4] & 2) == 0 )
      v21 = &NTFS_ETW_REPAIR_FAILED;
    v14 = (__int64)v38;
    NtfsRepairWriteEventWithLimit((_DWORD)v38, (_DWORD)v21, (unsigned int)v55, (_DWORD)v20, v35);
    if ( v20 )
      ExFreePoolWithTag(v20, 0);
  }
  if ( (WORD6(v47[0]) & 0x1000) != 0
    && (*(_DWORD *)(a1 + 5564) & 8) != 0
    && ((*(_DWORD *)(a2 + 16) & 0x800) == 0 || v34)
    && (v55[4] & 2) != 0 )
  {
    v22 = 0LL;
    LOBYTE(v35) = 0;
    Source = 0LL;
    Destination = 0LL;
    NtfsRepairGetVolumeId(v14, v56[24], 0, (unsigned int)&Source, (__int64)&v35);
    if ( !Source.Length || p_Destination == &NtfsEmptyString )
    {
      p_Source = &Source;
      if ( !Source.Length )
        p_Source = p_Destination;
      p_Destination = p_Source;
    }
    else
    {
      v23 = Source.Length + p_Destination->Length;
      if ( v23 > 0xFFFF )
        v23 = 65534;
      v24 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v23, 0x4846744Eu);
      v22 = v24;
      if ( v24 )
      {
        Destination.Buffer = v24;
        Destination.Length = 0;
        Destination.MaximumLength = v23;
        RtlAppendUnicodeStringToString(&Destination, &Source);
        RtlAppendUnicodeStringToString(&Destination, p_Destination);
        p_Destination = &Destination;
      }
      v14 = (__int64)v38;
    }
    IoRaiseInformationalHardError(-2147481597, p_Destination, *(PKTHREAD *)(a2 + 144));
    if ( (_BYTE)v35 )
      RtlFreeUnicodeString(&Source);
    if ( v22 )
      ExFreePoolWithTag(v22, 0);
  }
  NtfsReleaseVcb(v14, a1);
  v56[3] &= ~0x10000u;
  NtfsCleanupIrpContext(v14, 0);
  if ( *((_QWORD *)&v47[3] + 1) )
    ExFreePoolWithTag(*((PVOID *)&v47[3] + 1), 0);
  if ( *(_QWORD *)&v47[2] )
    ExFreePoolWithTag(*(PVOID *)&v47[2], 0);
}
