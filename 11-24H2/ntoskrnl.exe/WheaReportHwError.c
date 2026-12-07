/*
 * XREFs of WheaReportHwError
 * Callers:
 *     HalHandleNMI
 *     HalpCheckAndReportGhes
 *     HalpMcaReportError
 *     WheaHwErrorReportSubmitDeviceDriver
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_WheaLiveDumpBertSizeFix__private_IsEnabledDeviceUsageNoInline
 *     KeBugCheckEx
 *     WheaIsCriticalState
 *     WheaLogInternalEvent
 *     WheapAddToDumpFile
 *     WheapAllocErrorRecord
 *     WheapApplyThresholdChecks
 *     WheapAttemptErrorRecovery
 *     WheapCallErrorSourceCreateRecord
 *     WheapCompressErrorRecord
 *     WheapFreeErrorRecord
 *     WheapGenerateETWEvents
 *     WheapGetErrorSource
 *     WheapPersistPageForMemoryError
 *     WheapWorkQueueAddItem
 *     WheaRecoveryBugCheck
 */

NTSTATUS WheaReportHwError(PWHEA_ERROR_PACKET ErrorPacket)
{
  _WHEA_ERROR_SEVERITY ErrorSeverity; // r11d
  NTSTATUS v2; // ebx
  char v4; // r12
  _QWORD *WheaInfo; // r13
  __int64 v7; // rcx
  __int64 *ErrorSource; // rax
  ULONG_PTR v9; // rdx
  unsigned int v10; // r11d
  int *v11; // r15
  _WHEA_EVENT_LOG_ENTRY *p_Entry; // rcx
  __int64 v13; // rax
  __int64 v14; // r14
  __int64 v15; // r8
  int v16; // ecx
  _WHEA_ERROR_SEVERITY v17; // ecx
  char v18; // [rsp+38h] [rbp-29h]
  NTSTATUS v19; // [rsp+3Ch] [rbp-25h] BYREF
  unsigned __int64 v20; // [rsp+40h] [rbp-21h]
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+48h] [rbp-19h] BYREF
  _DWORD v22[10]; // [rsp+68h] [rbp+7h] BYREF

  ErrorSeverity = ErrorPacket->ErrorSeverity;
  v2 = 0;
  v19 = 0;
  v18 = 0;
  v20 = 0LL;
  v4 = 0;
  if ( (ErrorSeverity & 0xC0000000) == 0xC0000000 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (ErrorSeverity & 0x40000000) != 0 )
  {
    ErrorSeverity &= ~0x40000000u;
    v18 = 1;
    v20 = ((unsigned __int64)&ErrorPacket->Version + ErrorPacket->Length + 3) & 0xFFFFFFFFFFFFFFF8uLL;
LABEL_7:
    ErrorPacket->ErrorSeverity = ErrorSeverity;
    goto LABEL_8;
  }
  if ( ErrorSeverity < WheaErrSevRecoverable )
  {
    ErrorSeverity &= ~0x80000000;
    v4 = 1;
    goto LABEL_7;
  }
LABEL_8:
  if ( ErrorSeverity == WheaErrSevInformational && !v4 )
  {
    return 0;
  }
  WheaInfo = KeGetPcr()->Prcb.WheaInfo;
  if ( !WheaInfo || (v7 = WheaInfo[1]) == 0 || !*(_DWORD *)(v7 + 4) )
  {
    if ( (unsigned int)ErrorSeverity <= WheaErrSevFatal && (*(_BYTE *)&ErrorPacket->Flags.0 & 1) == 0 && !v4 )
    {
      KeBugCheckEx(0x124u, ErrorPacket->ErrorSourceType, 0LL, 0LL, 0LL);
    }
    Entry.Header.Signature = 1733060695;
    p_Entry = &Entry;
    Entry.Header.Version = 1;
    Entry.Header.Length = 32;
    Entry.Header.Type = WheaEventLogEntryTypeWarning;
    Entry.Header.Id = WheaEventLogEntryEarlyError;
    Entry.Header.OwnerTag = 1280201291;
    *(_QWORD *)&Entry.Header.Flags.0 = 2LL;
    goto LABEL_69;
  }
  ErrorSource = WheapGetErrorSource(v7, ErrorPacket->ErrorSourceId);
  v11 = (int *)ErrorSource;
  if ( !ErrorSource )
  {
    if ( v10 <= 1 && (*(_BYTE *)&ErrorPacket->Flags.0 & 1) == 0 && !v4 )
    {
      KeBugCheckEx(0x122u, 9uLL, ErrorPacket->ErrorSourceType, v9, 0LL);
    }
    return STATUS_DEVICE_DOES_NOT_EXIST;
  }
  _InterlockedAdd((volatile signed __int32 *)ErrorSource + 6, 1u);
  if ( ErrorPacket->ErrorSeverity == WheaErrSevCorrected && WheapApplyThresholdChecks((__int64)ErrorSource) )
  {
    p_Entry = (_WHEA_EVENT_LOG_ENTRY *)v22;
    v22[8] = ErrorPacket->ErrorSourceType;
    v22[9] = ErrorPacket->ErrorSourceId;
    v22[0] = 1733060695;
    v22[1] = 1;
    v22[2] = 40;
    v22[3] = 1;
    v22[5] = -2147483644;
    v22[4] = 1280201291;
    v22[6] = 2;
    v22[7] = 8;
LABEL_69:
    WheaLogInternalEvent(p_Entry);
    return 0;
  }
  v13 = WheapAllocErrorRecord((__int64)v11, &v19);
  v14 = v13;
  if ( !v13 )
  {
    ++v11[4];
    if ( ErrorPacket->ErrorSeverity <= (unsigned int)WheaErrSevFatal
      && (*(_BYTE *)&ErrorPacket->Flags.0 & 1) == 0
      && !v4 )
    {
      KeBugCheckEx(0x122u, 0xAuLL, ErrorPacket->ErrorSourceType, ErrorPacket->ErrorSourceId, 0LL);
    }
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v15 = (unsigned int)(v19 - 40);
  v16 = *(_DWORD *)(v13 + 24) ^ ((unsigned __int8)*(_DWORD *)(v13 + 24) ^ (unsigned __int8)(ErrorPacket->Flags.AsULONG >> 2)) & 4;
  *(_DWORD *)(v13 + 24) = v16;
  *(_DWORD *)(v13 + 24) = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(ErrorPacket->Flags.AsULONG >> 2)) & 8;
  v19 = WheapCallErrorSourceCreateRecord(v11, (__int64)ErrorPacket, v15, v13 + 40);
  if ( v19 >= 0 )
  {
    if ( v4 || v18 )
    {
      *(_DWORD *)(v14 + 144) |= 8u;
    }
    if ( (*(_BYTE *)(v14 + 144) & 2) != 0 )
    {
      if ( (unsigned int)Feature_Servicing_WheaLiveDumpBertSizeFix__private_IsEnabledDeviceUsageNoInline() )
      {
        WheapCompressErrorRecord(3, v14 + 40);
      }
      if ( (*(_DWORD *)(v14 + 24) & 1) != 0 && !WheaIsCriticalState() )
      {
        if ( WheapEventingInitialized != 1 )
        {
LABEL_41:
          WheapFreeErrorRecord(v14);
          return v2;
        }
LABEL_40:
        WheapGenerateETWEvents(v14 + 40);
        goto LABEL_41;
      }
LABEL_63:
      WheapWorkQueueAddItem(WheaInfo[2], (_LIST_ENTRY *)v14);
      return v2;
    }
    if ( !*(_BYTE *)off_140E09678 && !v4 )
    {
      WheapCompressErrorRecord(0, v14 + 40);
      if ( (int)PshedWriteErrorRecord(1LL, *(unsigned int *)(v14 + 60), v14 + 40) < 0 )
      {
        *(_BYTE *)off_140E09678 = 1;
      }
    }
    v17 = ErrorPacket->ErrorSeverity;
    if ( v17 == WheaErrSevFatal )
    {
      if ( !v4 )
      {
        PshedFinalizeErrorRecord(v14 + 40, (__int64)(v11 + 24));
        WheapPersistPageForMemoryError(v14 + 40);
        WheapCompressErrorRecord(3, v14 + 40);
        PshedWriteErrorRecord(0LL, *(unsigned int *)(v14 + 60), v14 + 40);
        WheapAddToDumpFile(v14 + 40, *(_DWORD *)(v14 + 60));
        if ( v18 )
        {
          KeBugCheckEx(0x124u, v11[26], v14 + 40, *(_QWORD *)(v20 + 72), *(_QWORD *)(v20 + 80));
        }
        PshedBugCheckSystem((__int64)(v11 + 24), v14 + 40);
        return v2;
      }
    }
    else if ( (unsigned int)(v17 - 2) > 1 )
    {
      if ( v17 )
      {
        WheapFreeErrorRecord(v14);
        return STATUS_INVALID_PARAMETER;
      }
      PshedFinalizeErrorRecord(v14 + 40, (__int64)(v11 + 24));
      WheapAttemptErrorRecovery(v14 + 40);
      if ( *(_DWORD *)(v14 + 52) == 2 )
      {
        *(_DWORD *)(v14 + 144) |= 1u;
      }
      else if ( !v4 )
      {
        WheaRecoveryBugCheck(v14 + 40, (__int64)(v11 + 24), (__int64)ErrorPacket);
        return v2;
      }
      if ( (*(_DWORD *)(v14 + 24) & 1) != 0
        && WheapEventingInitialized == 1
        && !WheaIsCriticalState()
        && *(char *)(v14 + 144) >= 0 )
      {
        goto LABEL_40;
      }
      goto LABEL_63;
    }
    PshedFinalizeErrorRecord(v14 + 40, (__int64)(v11 + 24));
    goto LABEL_63;
  }
  if ( ErrorPacket->ErrorSeverity <= (unsigned int)WheaErrSevFatal && (*(_BYTE *)&ErrorPacket->Flags.0 & 1) == 0 && !v4 )
  {
    KeBugCheckEx(0x122u, 0xBuLL, ErrorPacket->ErrorSourceType, ErrorPacket->ErrorSourceId, 0LL);
  }
  WheapFreeErrorRecord(v14);
  return v19;
}
