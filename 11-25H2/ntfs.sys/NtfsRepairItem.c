/*
 * XREFs of NtfsRepairItem
 * Callers:
 *     NtfsProcessRepairQueue
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsBuildCorruptionCtx_SelfHealingResult
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsDecideCorruption
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsProcessException
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsRepairLogAddMsg
 *     NtfsRepairPrepareEventLogData
 *     NtfsRepairRedirect
 *     NtfsRepairWriteEventWithLimit
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

void __fastcall NtfsRepairItem(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rsi
  int v5; // eax
  int v6; // esi
  __int64 v7; // rax
  int v8; // r9d
  int v9; // eax
  int v10; // r9d
  bool v11; // si
  char v12; // cl
  __int64 v13; // r14
  UNICODE_STRING *p_Destination; // rsi
  __int16 v15; // cx
  const UNICODE_STRING *v16; // rax
  unsigned int i; // r14d
  wchar_t *PoolWithTag; // rax
  WCHAR *v19; // r12
  const EVENT_DESCRIPTOR *v20; // rdx
  WCHAR *v21; // r12
  unsigned int v22; // r14d
  WCHAR *v23; // rax
  UNICODE_STRING *p_Source; // rax
  __int64 v25; // rdx
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // cx
  __int64 v28; // [rsp+20h] [rbp-5B8h]
  __int64 v29; // [rsp+30h] [rbp-5A8h]
  __int64 v30; // [rsp+40h] [rbp-598h]
  int v31; // [rsp+54h] [rbp-584h]
  unsigned int v32; // [rsp+54h] [rbp-584h]
  __int16 v33; // [rsp+58h] [rbp-580h]
  int v34; // [rsp+5Ch] [rbp-57Ch] BYREF
  bool v35; // [rsp+60h] [rbp-578h]
  char v36; // [rsp+61h] [rbp-577h]
  _LIST_ENTRY *v37; // [rsp+68h] [rbp-570h]
  int v38; // [rsp+70h] [rbp-568h]
  __int64 v39; // [rsp+78h] [rbp-560h]
  __int64 v40; // [rsp+80h] [rbp-558h]
  UNICODE_STRING Destination; // [rsp+88h] [rbp-550h] BYREF
  UNICODE_STRING Source; // [rsp+98h] [rbp-540h] BYREF
  int v43; // [rsp+A8h] [rbp-530h]
  __int64 *v44; // [rsp+B0h] [rbp-528h]
  __int128 v45; // [rsp+C0h] [rbp-518h]
  _OWORD v46[8]; // [rsp+D0h] [rbp-508h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+150h] [rbp-488h] BYREF
  __int128 v48; // [rsp+160h] [rbp-478h]
  LARGE_INTEGER SystemTime; // [rsp+170h] [rbp-468h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+178h] [rbp-460h]
  _OWORD v51[2]; // [rsp+190h] [rbp-448h] BYREF
  __int64 v52; // [rsp+1B0h] [rbp-428h]
  TIME_FIELDS TimeFields; // [rsp+1B8h] [rbp-420h] BYREF
  int v54[40]; // [rsp+1D0h] [rbp-408h] BYREF
  _LIST_ENTRY v55[41]; // [rsp+270h] [rbp-368h] BYREF
  _BYTE v56[160]; // [rsp+500h] [rbp-D8h] BYREF

  *(_QWORD *)&Destination.Length = a1;
  v40 = a2;
  memset(v51, 0, sizeof(v51));
  v52 = 0LL;
  memset(v55, 0, 0x288uLL);
  v37 = v55;
  v44 = (__int64 *)(a2 + 96);
  v39 = *(_QWORD *)(a2 + 96);
  v33 = *(_WORD *)(v39 + 2) & 2;
  LOWORD(v34) = v33;
  memset(v46, 0, 0x78uLL);
  memset(v56, 0, 0x98uLL);
  memset(v54, 0, 0x98uLL);
  LocalTime.QuadPart = 0LL;
  TimeFields = 0LL;
  v4 = NtfsInitializeTopLevelIrp((__int64)v51, 0, a1);
  *(_QWORD *)&Source.Length = v55;
  memset(v55, 0, 0x288uLL);
  v5 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&Source);
  if ( !v5 )
  {
    *(_WORD *)(*(_QWORD *)&Source.Length + 2LL) = 648;
  }
  v31 = v5;
  NtfsSetIrpContextVcb((__int64)v55, a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v55, v4);
  HIDWORD(v55[0].Blink) |= 0x10000u;
  *(_QWORD *)&v46[7] = v56;
  SystemTime = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
  ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
  RtlTimeToTimeFields(&LocalTime, &TimeFields);
  v6 = v31;
  if ( *((_QWORD *)&v46[3] + 1) )
  {
    if ( (BYTE12(v46[0]) & 8) != 0 )
    {
LABEL_7:
      v7 = *(_QWORD *)&v46[7];
      v46[0] = **(_OWORD **)&v46[7];
      v46[1] = *(_OWORD *)(*(_QWORD *)&v46[7] + 16LL);
      v46[2] = *(_OWORD *)(*(_QWORD *)&v46[7] + 32LL);
      v46[3] = *(_OWORD *)(*(_QWORD *)&v46[7] + 48LL);
      v46[4] = *(_OWORD *)(*(_QWORD *)&v46[7] + 64LL);
      v46[5] = *(_OWORD *)(*(_QWORD *)&v46[7] + 80LL);
      v46[6] = *(_OWORD *)(*(_QWORD *)&v46[7] + 96LL);
      *(_OWORD *)(a2 + 112) = *(_OWORD *)(*(_QWORD *)&v46[7] + 120LL);
      *(_OWORD *)(a2 + 128) = *(_OWORD *)(v7 + 136);
      goto LABEL_9;
    }
    ExFreePoolWithTag(*((PVOID *)&v46[3] + 1), 0);
  }
  if ( (BYTE12(v46[0]) & 8) != 0 )
  {
    goto LABEL_7;
  }
  memset(v46, 0, 0x70uLL);
  memset(*(void **)&v46[7], 0, 0x98uLL);
LABEL_9:
  memset(v54, 0, 0x98uLL);
  *((_QWORD *)&v46[2] + 1) = v54;
  *(_QWORD *)&v48 = v39;
  v54[0] = *(unsigned __int16 *)(v39 + 24);
  *(_QWORD *)&v54[1] = *(_QWORD *)(a2 + 56);
  v54[3] = *(_DWORD *)(a2 + 152);
  if ( !WORD2(v46[3]) )
  {
    if ( !*((_QWORD *)&v46[3] + 1)
      || !WORD3(v46[3])
      || LOWORD(v46[3]) >= 0x200u && LOWORD(v46[3]) - WORD3(v46[3]) >= 512 )
    {
      WORD1(v46[3]) = 512;
    }
    v43 = 25008;
    NtfsRepairLogAddMsg(
      (__int64)v46,
      25008,
      L"%04d%02d%02d%02d%02d%02d%03d",
      (unsigned int)TimeFields.Year,
      TimeFields.Month,
      TimeFields.Day,
      TimeFields.Hour,
      TimeFields.Minute,
      TimeFields.Second,
      TimeFields.Milliseconds,
      0);
    WORD2(v46[3]) = WORD3(v46[3]);
  }
  if ( v6 == -1073741432 )
  {
    NtfsCheckpointForLogFileFull(v55);
  }
  if ( ((__int64)v55[1].Flink & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    LODWORD(v55[1].Flink) &= ~0x8000000u;
  }
  if ( (WORD2(v55[0].Blink) & 0x100) != 0 )
  {
    NtfsAcquireExclusiveVcb((__int64)v55, a1, 0);
  }
  else
  {
    NtfsAcquireSharedVcb((__int64)v55, a1, 0);
  }
  v8 = *(_DWORD *)(a1 + 4);
  if ( (v8 & 0x8000823) != 1 )
  {
    if ( (v8 & 2) != 0 )
    {
      if ( ((__int64)v55[1].Flink & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v25 = *(_QWORD *)(a1 + 248);
        v26 = *(_WORD *)(v25 + 6);
        if ( v26 > 0x40u || (v26 & 1) != 0 )
        {
          v27 = 0;
          v38 = 0;
        }
        else
        {
          v27 = *(_WORD *)(v25 + 6);
          v38 = v27;
        }
        *(_QWORD *)&v45 = v27;
        *((_QWORD *)&v45 + 1) = v25 + 32;
        v48 = v45;
        CurrentThread = KeGetCurrentThread();
        LODWORD(v30) = v8;
        LODWORD(v29) = (unsigned __int16)v38 >> 1;
        LODWORD(v28) = *(unsigned __int16 *)(a1 + 7872) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          (unsigned int)v29,
          &selfheal_c2762,
          CurrentThread,
          a1,
          v28,
          *(_QWORD *)(a1 + 7880),
          v29,
          v25 + 32,
          v30);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2E0AD5u);
      }
      v32 = -1073741790;
    }
    else if ( (v8 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x2E0AD9u);
      }
      v32 = -1073741431;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2E0ADDu);
      }
      v32 = -1073741202;
    }
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags && v32 - 298 > 1 && v32 + 2147483643 > 1 )
    {
      NtfsStatusTraceAndDebugInternal(v55, v32, 0x2E0AE3u);
    }
    NtfsRaiseStatusInternal((__int64)v55, v32, 0LL, 0LL, 3017443LL);
  }
  if ( (v8 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v55, 0xC00000A2, 0x2E0AEEu);
    }
    NtfsRaiseStatusInternal((__int64)v55, 0xC00000A2, 0LL, 0LL, 3017454LL);
  }
  if ( (*(_DWORD *)(a1 + 5564) & 2) == 0 )
  {
    v9 = *(_DWORD *)(a2 + 16);
    if ( (v9 & 0x800) == 0 || v33 )
    {
      *(_DWORD *)(a2 + 16) = v9 | 0x1000;
      *(_QWORD *)(a2 + 112) |= 0x80uLL;
      NtfsRepairRedirect((__int64)v55, a2, (__int64 *)v46, 0);
    }
  }
  switch ( *(_WORD *)(v48 + 24) )
  {
    case 3:
      NtfsProcessRepairVerbBadFRS((__int64)v55, a2, (__int64)v46);
      break;
    case 4:
      NtfsProcessRepairVerbOrphanChildFRS((__int64)v55, a2, (__int64)v46);
      break;
    case 9:
      NtfsProcessRepairVerbInvalidSid((__int64)v55, a2, (__int64)v46);
      break;
    case 0xD:
      NtfsProcessRepairVerbIndexEntry(v55, a2, (__int64)v46);
      break;
    case 0xF:
      NtfsProcessRepairVerbConnect((__int64)v55, a2, (__int64)v46);
      break;
    case 0x11:
      NtfsProcessRepairVerbFRSAllocate((__int64)v55, a2, (__int64)v46);
      break;
    default:
      *(_QWORD *)(a2 + 112) |= 0x60uLL;
      NtfsRepairRedirect((__int64)v55, a2, (__int64 *)v46, 0);
      break;
  }
  NtfsExtendedCompleteRequestInternal((__int64)v55, 0LL, 0, 0, 1);
  v54[4] = 2;
  _InterlockedAdd((_DWORD *)&xmmword_140098F60 + 1, 1u);
  if ( (BYTE12(v46[0]) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    NtfsBuildCorruptionCtx_SelfHealingResult(
      (__int64)v44,
      *(__int64 *)&v46[5],
      *((__int64 *)&v46[5] + 1),
      *(__int64 *)&v46[6],
      *((__int64 *)&v46[6] + 1));
    v10 = 1;
LABEL_56:
    v39 = 0LL;
    NtfsDecideCorruption((__int64)v55, a1, v44, v10, 0x10000000, 0LL, 0);
    goto LABEL_57;
  }
  v11 = 0;
  v35 = 0;
  v12 = 0;
  v36 = 0;
  if ( *(_WORD *)(v48 + 24) == 13 )
  {
    v11 = (*(_DWORD *)(a2 + 112) & 0x4000LL) != 0;
    v35 = v11;
  }
  if ( !*(_QWORD *)(a2 + 112) )
  {
    if ( !*(_QWORD *)(a2 + 120) )
    {
      v12 = 1;
    }
    v36 = v12;
  }
  if ( v12 && (*(_BYTE *)(v39 + 2) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Proscan reported a corruption that Ntfs couldn't self heal");
    *(_QWORD *)(a2 + 112) |= 0x40uLL;
    NtfsRepairRedirect((__int64)v55, a2, (__int64 *)v46, 0);
  }
  if ( v11 && (*(_BYTE *)(v39 + 2) & 4) != 0 )
  {
    NtfsBuildCorruptionCtx_SelfHealingResult(
      (__int64)v44,
      *(__int64 *)&v46[5],
      *((__int64 *)&v46[5] + 1),
      *(__int64 *)&v46[6],
      *((__int64 *)&v46[6] + 1));
    v10 = 12;
    goto LABEL_56;
  }
LABEL_57:
  *(_DWORD *)(a2 + 136) = 0;
  if ( (v44[1] & 1) == 0 || (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
  {
    v13 = (__int64)v37;
  }
  else
  {
    v13 = (__int64)v37;
    NtfsRepairRedirect((__int64)v37, a2, (__int64 *)v46, 1);
  }
  p_Destination = (UNICODE_STRING *)(a2 + 160);
  v15 = *(_WORD *)(a2 + 160);
  if ( !v15 || (*(_DWORD *)(a2 + 16) & 0x2000) == 0 )
  {
    if ( WORD4(v46[1]) )
    {
      p_Destination = (UNICODE_STRING *)((char *)&v46[1] + 8);
    }
    else
    {
      v16 = &NtfsEmptyString;
      if ( v15 )
      {
        v16 = (const UNICODE_STRING *)(a2 + 160);
      }
      p_Destination = (UNICODE_STRING *)v16;
    }
  }
  if ( WORD2(v46[3]) != WORD3(v46[3]) && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v34 = 0;
    v54[4] |= 4u;
    if ( p_Destination != &NtfsEmptyString && p_Destination->Length < p_Destination->MaximumLength )
    {
      p_Destination->Buffer[(unsigned __int64)p_Destination->Length >> 1] = 0;
      NtfsRepairLogAddMsg((__int64)v46, 27293, L"!%I64x%ls", *(_QWORD *)&v54[1], p_Destination->Buffer);
    }
    for ( i = 65520; i >= 0x1800; i >>= 1 )
    {
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, i, 'HFtN');
      v19 = PoolWithTag;
      if ( PoolWithTag )
      {
        break;
      }
    }
    NtfsRepairPrepareEventLogData(v46, PoolWithTag != 0LL ? i : 0, PoolWithTag, &v34, (__int64)v54);
    v20 = (const EVENT_DESCRIPTOR *)&NTFS_ETW_REPAIR_SUCCESS;
    if ( (v54[4] & 2) == 0 )
    {
      v20 = (const EVENT_DESCRIPTOR *)&NTFS_ETW_REPAIR_FAILED;
    }
    v13 = (__int64)v37;
    NtfsRepairWriteEventWithLimit((__int64)v37, v20, v54, v19, v34);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
    }
  }
  if ( (WORD6(v46[0]) & 0x1000) != 0
    && (*(_DWORD *)(a1 + 5564) & 8) != 0
    && ((*(_DWORD *)(a2 + 16) & 0x800) == 0 || v33)
    && (v54[4] & 2) != 0 )
  {
    v21 = 0LL;
    LOBYTE(v34) = 0;
    Source = 0LL;
    Destination = 0LL;
    NtfsRepairGetVolumeId(v13, (__int64)v55[6].Flink, 0, (__int64)&Source, &v34);
    if ( !Source.Length || p_Destination == &NtfsEmptyString )
    {
      p_Source = &Source;
      if ( !Source.Length )
      {
        p_Source = p_Destination;
      }
      p_Destination = p_Source;
    }
    else
    {
      v22 = Source.Length + p_Destination->Length;
      if ( v22 > 0xFFFF )
      {
        v22 = 65534;
      }
      v23 = (WCHAR *)ExAllocatePoolWithTag(NonPagedPoolNx, v22, 'HFtN');
      v21 = v23;
      if ( v23 )
      {
        Destination.Buffer = v23;
        Destination.Length = 0;
        Destination.MaximumLength = v22;
        RtlAppendUnicodeStringToString(&Destination, &Source);
        RtlAppendUnicodeStringToString(&Destination, p_Destination);
        p_Destination = &Destination;
      }
      v13 = (__int64)v37;
    }
    IoRaiseInformationalHardError(STATUS_DATA_LOST_REPAIR, p_Destination, *(PKTHREAD *)(a2 + 144));
    if ( (_BYTE)v34 )
    {
      RtlFreeUnicodeString(&Source);
    }
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0);
    }
  }
  NtfsReleaseVcb(v13, a1);
  HIDWORD(v55[0].Blink) &= ~0x10000u;
  NtfsCleanupIrpContext(v13, 0);
  if ( *((_QWORD *)&v46[3] + 1) )
  {
    ExFreePoolWithTag(*((PVOID *)&v46[3] + 1), 0);
  }
  if ( *(_QWORD *)&v46[2] )
  {
    ExFreePoolWithTag(*(PVOID *)&v46[2], 0);
  }
}
