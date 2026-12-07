/*
 * XREFs of EtwpStartLogger
 * Callers:
 *     EtwpStartBootLogger
 *     EtwpStartTrace
 *     EtwStartAutoLogger
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _wcsicmp
 *     EtwEventEnabled
 *     EtwpAccessCheck
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpAllocateTraceBufferPool
 *     EtwpCaptureString
 *     EtwpCheckForPoolTagFilterExtension
 *     EtwpCheckForStackTracingExtension
 *     EtwpCheckGuidAccess
 *     EtwpCreateLogFile
 *     EtwpEventWriteTemplateAdmin
 *     EtwpEventWriteTemplateSession
 *     EtwpEventWriteTemplateSessionAndHandle
 *     EtwpEventWriteTemplateSessionDesiredAccess
 *     EtwpEventWriteTemplateSessionFromCapturedData
 *     EtwpEventWriteTemplateSessionMaxLoggers
 *     EtwpFreeApcPool
 *     EtwpFreeLoggerContext
 *     EtwpFreeSecurityDescriptor
 *     EtwpFreeTraceBufferPool
 *     EtwpGenerateFileName
 *     EtwpGetFlagExtension
 *     EtwpGetLoggerInfoFromContext
 *     EtwpGetSecurityDescriptorByGuid
 *     EtwpInitializeLoggerSecurityDescriptor
 *     EtwpInitializeTimeStamp
 *     EtwpInitLoggerContext
 *     EtwpLookupLoggerIdByName
 *     EtwpReleaseLoggerContext
 *     EtwpSendSessionNotification
 *     EtwpSetPartitionContext
 *     EtwpSetQpcDeltaTracking
 *     EtwpStartLoggerThread
 *     EtwpStopLoggerInstance
 *     EtwpUpdateLoggerGroupMasks
 *     EtwpUpdatePerProcessTracing
 *     EtwpValidateFlagExtension
 *     EtwWrite
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtectionCacheAwareEx
 *     ExUuidCreate
 *     Feature_1899207995__private_IsEnabledDeviceUsageNoInline
 *     KeWaitForSingleObject
 *     memcmp
 *     PsGetCurrentServerSilo
 *     PsGetSessionId
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     SeCreateClientSecurity
 *     ZwClose
 */

__int64 __fastcall EtwpStartLogger(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // r13
  unsigned int v5; // r15d
  int FileName; // edi
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // esi
  __int64 v15; // rdi
  const WCHAR *v16; // rdx
  bool v17; // zf
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // ebx
  unsigned int *v22; // rax
  unsigned int v23; // eax
  __int64 v24; // r8
  __int64 v25; // rcx
  unsigned int v26; // edi
  __int64 v27; // rcx
  __int64 inited; // rsi
  unsigned __int16 *FlagExtension; // rax
  __int16 v30; // dx
  __int64 v31; // r8
  unsigned __int16 *v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned int v35; // ebx
  void *v36; // rcx
  __int64 v37; // rbx
  __int64 v38; // r8
  int v39; // eax
  int v40; // eax
  int v41; // ecx
  int v42; // eax
  UNICODE_STRING *v43; // r13
  char v44; // al
  int v45; // eax
  int v46; // eax
  unsigned int v47; // eax
  int v48; // ecx
  int v49; // edx
  __int64 v50; // rdx
  int v51; // ecx
  PVOID Pool2; // rax
  unsigned int v53; // ecx
  unsigned __int64 v54; // rdx
  int v55; // eax
  __int64 v56; // rbx
  PESILO CurrentServerSilo; // rax
  __int64 v58; // rcx
  __int64 v59; // rcx
  unsigned int v60; // [rsp+40h] [rbp-C0h]
  unsigned int v61; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int8 v62; // [rsp+48h] [rbp-B8h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  int v64; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v65; // [rsp+68h] [rbp-98h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-88h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE ClientSecurityQos; // [rsp+88h] [rbp-78h] BYREF
  __int64 v69; // [rsp+98h] [rbp-68h]
  __int64 v70; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v71; // [rsp+A8h] [rbp-58h] BYREF
  UUID Uuid; // [rsp+B0h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C0h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v74; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v75; // [rsp+F0h] [rbp-10h]
  __int64 v76; // [rsp+F8h] [rbp-8h]
  __int64 *v77; // [rsp+100h] [rbp+0h]
  __int64 v78; // [rsp+108h] [rbp+8h]
  __int64 *v79; // [rsp+110h] [rbp+10h]
  __int64 v80; // [rsp+118h] [rbp+18h]

  v2 = 0;
  v65 = a1;
  v61 = 0;
  *(_WORD *)(&ClientSecurityQos.EffectiveOnly + 1) = 0;
  v4 = a1;
  SecurityDescriptor = 0LL;
  v64 = 0;
  v60 = 8;
  Uuid = 0LL;
  UnicodeString = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&UnicodeString, 0LL);
  v5 = *(_DWORD *)(a2 + 64) & 0x9DECE5FF;
  if ( (*(_BYTE *)(a2 + 64) & 3) == 0 && ((*(_BYTE *)(a2 + 64) & 8) != 0 || (*(_BYTE *)(a2 + 64) & 4) != 0) )
  {
    v5 = *(_DWORD *)(a2 + 64) & 0x9DECE5FE | 1;
  }
  if ( (v5 & 0x40000) != 0 )
  {
    v5 |= 0x80u;
  }
  if ( (v5 & 0x80000) != 0 && (v5 & 0x1000000) != 0 )
  {
    v5 &= ~0x1000000u;
  }
  if ( !*(_WORD *)(a2 + 144) || !*(_QWORD *)(a2 + 152) )
  {
    goto LABEL_57;
  }
  FileName = EtwpCaptureString((unsigned __int16 *)(a2 + 144), &DestinationString);
  if ( FileName )
  {
    goto LABEL_58;
  }
  if ( (v5 & 0x400) != 0 )
  {
    if ( *(_QWORD *)(a2 + 136) || (v5 & 0xF) != 0 )
    {
      goto LABEL_57;
    }
    if ( (v5 & 0x100) != 0 )
    {
      v5 &= ~0x100u;
    }
    if ( *(_DWORD *)(a2 + 68) )
    {
      *(_DWORD *)(a2 + 68) = 0;
    }
    if ( *(_DWORD *)(a2 + 76) )
    {
      *(_DWORD *)(a2 + 76) = 0;
    }
  }
  if ( (v5 & 3) == 3
    || (v5 & 0xC000) == 0xC000
    || (v5 & 0x700) == 0 && !*(_QWORD *)(a2 + 136)
    || (v5 & 6) == 6
    || (v5 & 2) != 0 && !*(_DWORD *)(a2 + 60)
    || (v5 & 0x20) != 0 && (!*(_DWORD *)(a2 + 60) || (*(_DWORD *)(a2 + 64) & 0xC) != 0)
    || (v5 & 0x40) != 0
    && ((*(_DWORD *)(a2 + 112) & 2) == 0 || (v5 & 0x402) == 0 && ((v5 & 0x100) == 0 || *(_QWORD *)(a2 + 136)))
    || (v5 & 0xC00000) == 0xC00000
    || (v5 & 8) != 0
    && (!*(_QWORD *)(a2 + 136)
     || (v5 & 2) != 0
     || !*(_DWORD *)(a2 + 60)
     || (*(_DWORD *)(a2 + 112) & 2) != 0
     || _bittest((const signed __int32 *)(a2 + 64), 0x19u)
     || *(_QWORD *)(a2 + 24) == SystemTraceControlGuid && *(_QWORD *)(a2 + 32) == 0x3969A8086000829ALL
     || *(_QWORD *)(a2 + 24) == CKCLGuid && *(_QWORD *)(a2 + 32) == 0x74F156D0633E71AFLL
     || (v5 & 4) != 0) )
  {
    goto LABEL_57;
  }
  v7 = *(_DWORD *)(a2 + 64);
  if ( (v7 & 0x3000000) == 0x3000000 || (v7 & 0x4000000) != 0 && (v7 & 0x106) != 0 )
  {
    goto LABEL_57;
  }
  if ( (v7 & 0x10000) != 0 )
  {
    goto LABEL_57;
  }
  if ( (*(_BYTE *)(a2 + 80) & 4) != 0 )
  {
    if ( !EtwpKsrCallbackObject )
    {
      FileName = -1073741637;
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LARGE_MDL_NOT_SUPPORTED) )
      {
        EtwpEventWriteTemplateSessionFromCapturedData(
          v12,
          v11,
          a2 + 24,
          *(_DWORD *)(a2 + 64),
          &DestinationString.Length,
          &UnicodeString.Length);
      }
LABEL_58:
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_SESSION_START_FAILED) )
      {
        EtwpEventWriteTemplateAdmin(
          v8,
          &ETW_EVENT_SESSION_START_FAILED,
          v9,
          &DestinationString.Length,
          &UnicodeString.Length,
          FileName,
          v5);
      }
      RtlFreeAnsiString(&DestinationString);
      RtlFreeAnsiString(&UnicodeString);
      EtwpFreeSecurityDescriptor(&SecurityDescriptor);
      return (unsigned int)FileName;
    }
    if ( (v7 & 0x400) == 0 || (v7 & 0x1000000) != 0 )
    {
      goto LABEL_57;
    }
  }
  v13 = *(_DWORD *)(a2 + 112);
  if ( v13 < 0
    && (EtwpBootPhase
     || (v13 & 2) == 0
     || (v7 & 0x2000000) == 0
     || ((*(_DWORD *)(a2 + 40) - 2) & 0xFFFFFFFD) == 0
     || *(_QWORD *)(a2 + 24) == *(_QWORD *)&CPER_EMPTY_GUID.Data1
     && *(_QWORD *)(a2 + 32) == *(_QWORD *)CPER_EMPTY_GUID.Data4) )
  {
LABEL_57:
    FileName = -1073741811;
    goto LABEL_58;
  }
  FileName = EtwpValidateFlagExtension((unsigned int *)a2);
  if ( FileName < 0 )
  {
    goto LABEL_58;
  }
  v14 = ((v5 & 0x100 | 0x400) >> 3) | 0x40;
  if ( !*(_WORD *)(a2 + 128) )
  {
    v14 = (v5 & 0x100 | 0x400) >> 3;
  }
  if ( !(unsigned int)EtwpLookupLoggerIdByName(v4, &DestinationString, &v61) )
  {
    goto LABEL_75;
  }
  if ( *(_QWORD *)(a2 + 24) == *(_QWORD *)&CPER_EMPTY_GUID.Data1
    && *(_QWORD *)(a2 + 32) == *(_QWORD *)CPER_EMPTY_GUID.Data4 )
  {
    FileName = ExUuidCreate(&Uuid);
    if ( FileName < 0 )
    {
      goto LABEL_58;
    }
  }
  else
  {
    Uuid = *(UUID *)(a2 + 24);
  }
  if ( (v5 & 0xC00000) == 0 )
  {
    if ( KeGetCurrentThread()->PreviousMode
      && (unsigned int)PsGetSessionId((__int64)KeGetCurrentThread()->ApcState.Process) )
    {
      v5 |= 0x400000u;
    }
    else
    {
      v5 |= 0x800000u;
    }
  }
  v15 = *(_QWORD *)(v4 + 712);
  v69 = v15;
  if ( *(_QWORD *)&Uuid.Data1 == SystemTraceControlGuid && *(_QWORD *)Uuid.Data4 == 0x3969A8086000829ALL
    || *(_QWORD *)&Uuid.Data1 == CKCLGuid && *(_QWORD *)Uuid.Data4 == 0x74F156D0633E71AFLL )
  {
    RtlFreeAnsiString(&DestinationString);
    if ( *(_QWORD *)&Uuid.Data1 == SystemTraceControlGuid && *(_QWORD *)Uuid.Data4 == 0x3969A8086000829ALL )
    {
      v60 = 0;
      v16 = L"NT Kernel Logger";
    }
    else
    {
      v2 = 2;
      v60 = 1;
      v16 = L"Circular Kernel Context Logger";
    }
    v61 = v2;
    if ( !RtlCreateUnicodeString(&DestinationString, v16) )
    {
      goto LABEL_95;
    }
    v5 |= 0x80u;
    if ( (v5 & 0x1000000) == 0 )
    {
      v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 8LL * v2), v15 | 1, 1LL) == 1;
      goto LABEL_98;
    }
    goto LABEL_57;
  }
  if ( *(_QWORD *)&Uuid.Data1 == *(_QWORD *)&GlobalLoggerGuid.Data1
    && *(_QWORD *)Uuid.Data4 == *(_QWORD *)GlobalLoggerGuid.Data4 )
  {
    v61 = 1;
    if ( !EtwpGetFlagExtension(a2, 1) )
    {
LABEL_109:
      v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 8), v15 | 1, 1LL) == 1;
      goto LABEL_98;
    }
    if ( (v5 & 0x1000000) != 0 )
    {
      goto LABEL_57;
    }
    RtlFreeAnsiString(&DestinationString);
    if ( RtlCreateUnicodeString(&DestinationString, L"NT Kernel Logger") )
    {
      v60 = 0;
      goto LABEL_109;
    }
LABEL_95:
    FileName = -1073741801;
    goto LABEL_58;
  }
  if ( *(_QWORD *)&Uuid.Data1 == AuditLoggerGuid && *(_QWORD *)Uuid.Data4 == 0x95D20E9D19317292uLL )
  {
    v61 = 3;
    if ( (v5 & 0x1000000) != 0 )
    {
      goto LABEL_57;
    }
    RtlFreeAnsiString(&DestinationString);
    if ( RtlCreateUnicodeString(&DestinationString, L"Eventlog-Security") )
    {
      v5 |= 0x80u;
      v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 24), v15 | 1, 1LL) == 1;
LABEL_98:
      if ( v17 )
      {
        goto LABEL_99;
      }
LABEL_75:
      FileName = -1073741771;
      goto LABEL_58;
    }
    goto LABEL_95;
  }
  if ( !wcsicmp(DestinationString.Buffer, L"Eventlog-Security")
    && (*(_QWORD *)&Uuid.Data1 != AuditLoggerGuid || *(_QWORD *)Uuid.Data4 != 0x95D20E9D19317292uLL) )
  {
    goto LABEL_75;
  }
  v21 = 4;
  if ( *(_DWORD *)(v4 + 16) <= 4u )
  {
    goto LABEL_126;
  }
  while ( 1 )
  {
    v22 = EtwpAcquireLoggerContextByLoggerId(v4, v21, 0);
    if ( v22 )
    {
      break;
    }
LABEL_123:
    if ( ++v21 >= *(_DWORD *)(v4 + 16) )
    {
      goto LABEL_126;
    }
  }
  if ( *(_QWORD *)(v22 + 69) != *(_QWORD *)&Uuid.Data1 || *(_QWORD *)(v22 + 71) != *(_QWORD *)Uuid.Data4 )
  {
    EtwpReleaseLoggerContext(v22, 0);
    goto LABEL_123;
  }
  EtwpReleaseLoggerContext(v22, 0);
LABEL_126:
  v23 = *(_DWORD *)(v4 + 16);
  if ( v21 < v23 )
  {
    goto LABEL_75;
  }
  v61 = 4;
  if ( v23 > 4 )
  {
    do
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 8LL * v61), v15 | 1, 1LL) == 1 )
      {
        break;
      }
      ++v61;
    }
    while ( v61 < *(_DWORD *)(v4 + 16) );
  }
  if ( v61 >= *(_DWORD *)(v4 + 16) )
  {
    if ( !byte_140E3ECB9 )
    {
      UserData.Ptr = v4 + 16;
      byte_140E3ECB9 = 1;
      *(_QWORD *)&UserData.Size = 4LL;
      EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_OUT_OF_LOGGER_SLOTS, 0LL, 1u, &UserData);
      if ( (unsigned int)dword_140E091B0 > 5 && tlgKeywordOn((__int64)&dword_140E091B0, 0x200000000000LL) )
      {
        v70 = 1LL;
        v75 = &v70;
        v76 = 8LL;
        v77 = &v71;
        LODWORD(v65) = *(_DWORD *)(v4 + 16);
        v79 = &v65;
        v71 = 0x1000000LL;
        v78 = 8LL;
        v80 = 4LL;
        tlgWriteAgg((__int64)&dword_140E091B0, (unsigned __int8 *)&word_140053F5E, v24, 5u, &v74);
      }
    }
    FileName = -1073741670;
    if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_NOT_ENOUGH_LOGGER_SLOTS) )
    {
      EtwpEventWriteTemplateSessionMaxLoggers(
        v25,
        &ETW_EVENT_NOT_ENOUGH_LOGGER_SLOTS,
        &DestinationString.Length,
        *(_DWORD *)(v4 + 16));
    }
    goto LABEL_58;
  }
LABEL_99:
  ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v4 + 704) + 8LL * v61), 1u);
  if ( *(int *)(a2 + 112) >= 0 )
  {
    EtwpGetSecurityDescriptorByGuid(&Uuid.Data1, &SecurityDescriptor);
    FileName = EtwpAccessCheck(SecurityDescriptor, v14, 0LL);
    if ( FileName < 0 )
    {
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_START_TRACE_ACCESS_DENIED) )
      {
        EtwpEventWriteTemplateSessionDesiredAccess(v20, v19, &DestinationString.Length, (__int64)&Uuid, v14);
      }
      goto LABEL_166;
    }
  }
  if ( HeapGuid == *(_QWORD *)&Uuid.Data1 && *(_QWORD *)Uuid.Data4 == 0x4AA2F2756B3425A8LL )
  {
    v62 = 0;
  }
  else
  {
    v62 = memcmp(&CritSecGuid, &Uuid, 0x10uLL) != 0 ? 9 : 1;
  }
  if ( (*(_DWORD *)(a2 + 64) & 0x2000000) != 0 && v60 == 8 )
  {
    if ( *(int *)(a2 + 112) < 0
      || (FileName = EtwpCheckGuidAccess((unsigned int *)&SystemTraceControlGuid, 0x80u, 0LL), FileName >= 0) )
    {
      v26 = 2;
      v60 = 2;
      while ( _bittest((const signed __int32 *)(v4 + 4520), v26) )
      {
        v60 = ++v26;
        if ( v26 >= 8 )
        {
          v60 = v26;
          if ( v26 != 8 )
          {
            goto LABEL_151;
          }
          FileName = -1073741670;
          if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_NOT_ENOUGH_SYSTEM_LOGGER_SLOTS) )
          {
            EtwpEventWriteTemplateSessionMaxLoggers(
              v27,
              &ETW_EVENT_NOT_ENOUGH_SYSTEM_LOGGER_SLOTS,
              &DestinationString.Length,
              8);
          }
          goto LABEL_166;
        }
      }
      goto LABEL_151;
    }
LABEL_166:
    v37 = v61;
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v4 + 704) + 8LL * v61), 1u);
    _InterlockedExchange64((volatile __int64 *)(v69 + 8 * v37), 1LL);
    goto LABEL_58;
  }
LABEL_151:
  inited = EtwpInitLoggerContext((const void **)&DestinationString, v5, *(unsigned int *)(a2 + 112), v18);
  FlagExtension = EtwpGetFlagExtension(a2, 6);
  v32 = FlagExtension;
  if ( FlagExtension )
  {
    if ( 4 * *FlagExtension == v30 + 6 )
    {
      FileName = EtwpSetPartitionContext((__int64 *)(inited + 1600), *(_QWORD *)(FlagExtension + 2), v31);
      if ( FileName < 0 )
      {
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_INVALID_MEMORY_PARTITION) )
        {
          EtwpEventWriteTemplateSessionAndHandle(v34, v33, &DestinationString.Length, *(_QWORD *)(v32 + 2));
        }
        goto LABEL_156;
      }
    }
  }
  RtlFreeAnsiString(&DestinationString);
  v38 = 0LL;
  if ( !inited )
  {
    FileName = -1073741801;
    goto LABEL_166;
  }
  *(UUID *)(inited + 276) = Uuid;
  *(_DWORD *)(inited + 292) = *(_DWORD *)(a2 + 60);
  if ( (*(_BYTE *)(a2 + 80) & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x10u);
  }
  *(_DWORD *)(inited + 200) = *(_DWORD *)(a2 + 40);
  if ( (*(_BYTE *)(a2 + 80) & 2) != 0 )
  {
    FileName = EtwpSetQpcDeltaTracking(inited);
    if ( FileName < 0 )
    {
      goto LABEL_156;
    }
  }
  if ( (*(_BYTE *)(a2 + 80) & 8) != 0 )
  {
    *(_DWORD *)(inited + 816) |= 0x40000000u;
  }
  v39 = *(_DWORD *)(a2 + 68);
  if ( v39 )
  {
    *(_DWORD *)(inited + 208) = v39;
  }
  else if ( (v5 & 0x100) != 0 )
  {
    *(_DWORD *)(inited + 208) = (v5 & 0x10) != 0 ? 1000 : 1;
  }
  v40 = *(_DWORD *)(a2 + 76);
  v41 = v40;
  if ( v40 && (*(_DWORD *)(inited + 208) > (unsigned int)v38 || v40 < 0) )
  {
    *(_DWORD *)(a2 + 76) = v38;
    v41 = v38;
  }
  FileName = v38;
  *(_DWORD *)inited = v61;
  *(_DWORD *)(inited + 212) = v41;
  *(_QWORD *)(inited + 1360) = v4;
  if ( *(_WORD *)(a2 + 128) > (unsigned __int16)v38 && *(_QWORD *)(a2 + 136) != v38 )
  {
    v42 = EtwpCaptureString((unsigned __int16 *)(a2 + 128), &UnicodeString);
    LODWORD(v38) = 0;
    FileName = v42;
    if ( v42 < 0 )
    {
LABEL_156:
      v35 = v60;
      goto LABEL_157;
    }
  }
  if ( (*(_DWORD *)(a2 + 112) & 2) != 0 )
  {
    *(_DWORD *)(inited + 296) = *(_DWORD *)(a2 + 96);
    *(_DWORD *)(a2 + 96) = v38;
  }
  v43 = (UNICODE_STRING *)(inited + 152);
  if ( (*(_DWORD *)(inited + 12) & 8) != 0 )
  {
    *(UNICODE_STRING *)(inited + 168) = UnicodeString;
    RtlInitUnicodeString(&UnicodeString, 0LL);
    FileName = EtwpGenerateFileName(
                 (unsigned __int16 *)(inited + 168),
                 (volatile signed __int32 *)(inited + 296),
                 (UNICODE_STRING *)(inited + 152));
    if ( FileName >= 0 )
    {
      goto LABEL_192;
    }
LABEL_195:
    v4 = v65;
    goto LABEL_156;
  }
  *v43 = UnicodeString;
  RtlInitUnicodeString(&UnicodeString, 0LL);
LABEL_192:
  if ( (unsigned int)Feature_1899207995__private_IsEnabledDeviceUsageNoInline()
    && v43->Length + (unsigned int)*(unsigned __int16 *)(inited + 136) > 0x7FFF )
  {
    FileName = -1073741811;
    goto LABEL_195;
  }
  if ( *(int *)(a2 + 112) >= 0 )
  {
    ClientSecurityQos.ImpersonationLevel = SecurityImpersonation;
    ClientSecurityQos.Length = 12;
    *(_WORD *)&ClientSecurityQos.ContextTrackingMode = 257;
    FileName = SeCreateClientSecurity(
                 KeGetCurrentThread(),
                 &ClientSecurityQos,
                 0,
                 (PSECURITY_CLIENT_CONTEXT)(inited + 704));
  }
  if ( FileName < 0 )
  {
    goto LABEL_195;
  }
  if ( (*(_DWORD *)(inited + 12) & 0x100) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(inited + 816), 8u);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)(inited + 816), 0xFFFFFFF7);
  }
  if ( (*(_DWORD *)(a2 + 112) & 2) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(inited + 816), 2u);
  }
  if ( *(int *)(a2 + 112) < 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x80000000);
  }
  if ( (*(_DWORD *)(a2 + 112) & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(inited + 816), 1u);
  }
  if ( (*(_DWORD *)(a2 + 112) & 0x4000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x4000u);
  }
  EtwpInitializeTimeStamp(inited);
  v35 = v60;
  if ( v60 >= 8 )
  {
    v4 = v65;
  }
  else
  {
    *(_DWORD *)(inited + 12) |= 0x2000000u;
    *(_BYTE *)(inited + 818) = v60;
    if ( v60 <= 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x20u);
    }
    v4 = v65;
    *(_BYTE *)(v65 + 2LL * v60 + 4504) = v61;
    if ( (unsigned int)(*(_DWORD *)(inited + 200) - 1) >= 4 )
    {
      v44 = 1;
    }
    else
    {
      v44 = *(_BYTE *)(inited + 200);
    }
    *(_BYTE *)(v4 + 2LL * v60 + 4505) = v44;
    _interlockedbittestandset((volatile signed __int32 *)(v4 + 4520), v60);
  }
  FileName = EtwpCheckForStackTracingExtension(a2, (RTL_BITMAP *)inited);
  if ( FileName < 0 )
  {
LABEL_157:
    if ( (*(_DWORD *)(inited + 12) & 0x2000000) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v4 + 4520), v35);
    }
    EtwpFreeApcPool(inited + 832);
    if ( (*(_DWORD *)(inited + 816) & 0x80u) != 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(inited + 1048), 0);
    }
    if ( (*(_DWORD *)(inited + 816) & 0x2000) != 0 )
    {
      _InterlockedDecrement(&dword_140E29040);
    }
    RtlFreeAnsiString((PUNICODE_STRING)(inited + 152));
    RtlFreeAnsiString((PUNICODE_STRING)(inited + 168));
    v36 = *(void **)(inited + 800);
    if ( v36 )
    {
      ZwClose(v36);
    }
    ExFreePoolWithTag((PVOID)inited, 0);
    goto LABEL_166;
  }
  v45 = *(_DWORD *)(a2 + 52);
  if ( v45 )
  {
    *(_DWORD *)(inited + 224) = v45;
  }
  v46 = *(_DWORD *)(a2 + 56);
  if ( v46 )
  {
    *(_DWORD *)(inited + 236) = v46;
  }
  v47 = *(_DWORD *)(a2 + 48);
  if ( v47 )
  {
    if ( v47 > 0x4000 )
    {
      *(_DWORD *)(a2 + 48) = 0x4000;
      v47 = 0x4000;
    }
    *(_DWORD *)(inited + 4) = v47 << 10;
  }
  if ( (*(_BYTE *)(a2 + 80) & 4) != 0 )
  {
    *(_DWORD *)(inited + 4) = (*(_DWORD *)(inited + 4) + 0x1FFFFF) & 0xFFE00000;
    _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x20000000u);
  }
  if ( *(_WORD *)(inited + 152) )
  {
    *(_QWORD *)(inited + 32) = KeGetCurrentThread();
    while ( 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(inited + 824), 1u);
      FileName = EtwpCreateLogFile(inited, 0, &v64);
      if ( FileName >= 0 )
      {
        break;
      }
      if ( FileName != -1073741306 )
      {
        goto LABEL_157;
      }
      v48 = *(_DWORD *)(inited + 4);
      v49 = ~(v64 - 1) & (v48 + v64 - 1);
      if ( v48 == v49 )
      {
        goto LABEL_157;
      }
      *(_DWORD *)(inited + 4) = v49;
    }
  }
  if ( *(_DWORD *)(inited + 4) < 0x1000u && (*(_WORD *)(inited + 152) || (*(_DWORD *)(inited + 12) & 0x400) != 0) )
  {
    _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x1000u);
  }
  v50 = *(unsigned int *)(inited + 4);
  v51 = 0xFFFF;
  if ( (unsigned __int64)(v50 - 72) < 0xFFFF )
  {
    v51 = v50 - 72;
  }
  *(_DWORD *)(inited + 8) = v51 & 0xFFFFFFF8;
  FileName = EtwpAllocateTraceBufferPool((_DWORD *)inited);
  if ( FileName < 0 )
  {
LABEL_242:
    EtwpFreeTraceBufferPool((unsigned int *)inited);
    goto LABEL_157;
  }
  if ( (v5 & 0x4000000) != 0 && (v5 & 0x400) == 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned int *)(inited + 4), 'ZwtE');
    *(_QWORD *)(inited + 1416) = Pool2;
    if ( !Pool2 )
    {
      FileName = -1073741801;
      goto LABEL_157;
    }
  }
  v53 = *(_DWORD *)(inited + 292);
  if ( !v53 || (*(_DWORD *)(inited + 12) & 0x2000) != 0 )
  {
    v54 = 10485760LL;
  }
  else
  {
    v54 = (unsigned __int64)v53 << 20;
  }
  v55 = *(_DWORD *)(inited + 4) * *(_DWORD *)(inited + 236);
  if ( v54 <= (unsigned int)(2 * v55) )
  {
    v54 = (unsigned int)(2 * v55);
  }
  *(_QWORD *)(inited + 416) = v54;
  if ( *(int *)(a2 + 112) >= 0 )
  {
    FileName = EtwpInitializeLoggerSecurityDescriptor(inited, (__int16 *)SecurityDescriptor);
    EtwpFreeSecurityDescriptor(&SecurityDescriptor);
    if ( FileName < 0 )
    {
      goto LABEL_242;
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(v4 + 4404), 1u);
  v56 = v61;
  ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v4 + 704) + 8LL * v61), 1u);
  if ( (*(_DWORD *)(inited + 12) & 0x400) == 0 && *(int *)(a2 + 112) >= 0 )
  {
    CurrentServerSilo = PsGetCurrentServerSilo();
    FileName = EtwpStartLoggerThread((__int64)CurrentServerSilo, inited);
    if ( FileName < 0 )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v4 + 704) + 8 * v56), 1u);
      goto LABEL_259;
    }
  }
  if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_START_TRACE) )
  {
    EtwpEventWriteTemplateSession(v58, &ETW_EVENT_START_TRACE, inited);
  }
  KeWaitForSingleObject((PVOID)(inited + 632), Executive, 0, 0, 0LL);
  _InterlockedExchange64((volatile __int64 *)(v69 + 8 * v56), inited);
  EtwpSendSessionNotification(inited, 5, 0);
  if ( (*(_DWORD *)(inited + 12) & 0x2000000) == 0 )
  {
    goto LABEL_269;
  }
  if ( v4 != EtwpHostSiloState )
  {
    goto LABEL_266;
  }
  FileName = EtwpCheckForPoolTagFilterExtension(inited, a2, 1);
  if ( FileName >= 0 )
  {
    v59 = 5LL * v60;
    *((_WORD *)&EtwpObjectTypeFilter + 2 * v59) = 1;
    *((_DWORD *)&EtwpObjectTypeFilter + v59 + 1) = 42;
LABEL_266:
    FileName = EtwpUpdateLoggerGroupMasks(inited, a2);
    if ( FileName >= 0 )
    {
      goto LABEL_269;
    }
  }
  *(_DWORD *)(inited + 40) = FileName;
  EtwpStopLoggerInstance(inited);
  if ( (*(_DWORD *)(inited + 12) & 0x400) != 0 )
  {
    EtwpGetLoggerInfoFromContext(a2, inited);
    EtwpReleaseLoggerContext((unsigned int *)inited, 1);
LABEL_259:
    EtwpFreeLoggerContext((char *)inited);
  }
  else
  {
LABEL_269:
    if ( v62 != 9 )
    {
      EtwpUpdatePerProcessTracing(a2, v4, *(_DWORD *)inited, v62);
    }
    EtwpGetLoggerInfoFromContext(a2, inited);
    EtwpReleaseLoggerContext((unsigned int *)inited, 1);
  }
  return (unsigned int)FileName;
}
