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
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // ebx
  unsigned int *v21; // rax
  unsigned int v22; // eax
  __int64 v23; // r8
  __int64 v24; // rcx
  unsigned int v25; // edi
  __int64 v26; // rcx
  __int64 inited; // rsi
  unsigned __int16 *FlagExtension; // rax
  __int16 v29; // dx
  __int64 v30; // r8
  unsigned __int16 *v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned int v34; // ebx
  void *v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // r8
  int v38; // eax
  int v39; // eax
  int v40; // ecx
  int v41; // eax
  UNICODE_STRING *v42; // r13
  char v43; // al
  int v44; // eax
  int v45; // eax
  unsigned int v46; // eax
  int v47; // ecx
  int v48; // edx
  __int64 v49; // rdx
  int v50; // ecx
  PVOID Pool2; // rax
  unsigned int v52; // ecx
  unsigned __int64 v53; // rdx
  int v54; // eax
  __int64 v55; // rbx
  PESILO CurrentServerSilo; // rax
  __int64 v57; // rcx
  __int64 v58; // rcx
  unsigned int v59; // [rsp+40h] [rbp-C0h]
  unsigned int v60; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int8 v61; // [rsp+48h] [rbp-B8h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  int v63; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+68h] [rbp-98h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-88h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE ClientSecurityQos; // [rsp+88h] [rbp-78h] BYREF
  __int64 v68; // [rsp+98h] [rbp-68h]
  __int64 v69; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-58h] BYREF
  UUID Uuid; // [rsp+B0h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C0h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v73; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v74; // [rsp+F0h] [rbp-10h]
  __int64 v75; // [rsp+F8h] [rbp-8h]
  __int64 *v76; // [rsp+100h] [rbp+0h]
  __int64 v77; // [rsp+108h] [rbp+8h]
  __int64 *v78; // [rsp+110h] [rbp+10h]
  __int64 v79; // [rsp+118h] [rbp+18h]

  v2 = 0;
  v64 = a1;
  v60 = 0;
  *(_WORD *)(&ClientSecurityQos.EffectiveOnly + 1) = 0;
  v4 = a1;
  SecurityDescriptor = 0LL;
  v63 = 0;
  v59 = 8;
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
     || *(_QWORD *)(a2 + 24) == *(_QWORD *)&SystemTraceControlGuid.Data1
     && *(_QWORD *)(a2 + 32) == *(_QWORD *)SystemTraceControlGuid.Data4
     || *(_QWORD *)(a2 + 24) == *(_QWORD *)&CKCLGuid.Data1 && *(_QWORD *)(a2 + 32) == *(_QWORD *)CKCLGuid.Data4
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
  if ( !(unsigned int)EtwpLookupLoggerIdByName(v4, &DestinationString, &v60) )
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
  v68 = v15;
  if ( *(_QWORD *)&Uuid.Data1 == *(_QWORD *)&SystemTraceControlGuid.Data1
    && *(_QWORD *)Uuid.Data4 == *(_QWORD *)SystemTraceControlGuid.Data4
    || *(_QWORD *)&Uuid.Data1 == *(_QWORD *)&CKCLGuid.Data1 && *(_QWORD *)Uuid.Data4 == *(_QWORD *)CKCLGuid.Data4 )
  {
    RtlFreeAnsiString(&DestinationString);
    if ( *(_QWORD *)&Uuid.Data1 == *(_QWORD *)&SystemTraceControlGuid.Data1
      && *(_QWORD *)Uuid.Data4 == *(_QWORD *)SystemTraceControlGuid.Data4 )
    {
      v59 = 0;
      v16 = L"NT Kernel Logger";
    }
    else
    {
      v2 = 2;
      v59 = 1;
      v16 = L"Circular Kernel Context Logger";
    }
    v60 = v2;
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
    v60 = 1;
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
      v59 = 0;
      goto LABEL_109;
    }
LABEL_95:
    FileName = -1073741801;
    goto LABEL_58;
  }
  if ( *(_QWORD *)&Uuid.Data1 == *(_QWORD *)&AuditLoggerGuid.Data1
    && *(_QWORD *)Uuid.Data4 == *(_QWORD *)AuditLoggerGuid.Data4 )
  {
    v60 = 3;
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
    && (*(_QWORD *)&Uuid.Data1 != *(_QWORD *)&AuditLoggerGuid.Data1
     || *(_QWORD *)Uuid.Data4 != *(_QWORD *)AuditLoggerGuid.Data4) )
  {
    goto LABEL_75;
  }
  v20 = 4;
  if ( *(_DWORD *)(v4 + 16) <= 4u )
  {
    goto LABEL_126;
  }
  while ( 1 )
  {
    v21 = EtwpAcquireLoggerContextByLoggerId(v4, v20, 0);
    if ( v21 )
    {
      break;
    }
LABEL_123:
    if ( ++v20 >= *(_DWORD *)(v4 + 16) )
    {
      goto LABEL_126;
    }
  }
  if ( *(_QWORD *)(v21 + 69) != *(_QWORD *)&Uuid.Data1 || *(_QWORD *)(v21 + 71) != *(_QWORD *)Uuid.Data4 )
  {
    EtwpReleaseLoggerContext(v21, 0);
    goto LABEL_123;
  }
  EtwpReleaseLoggerContext(v21, 0);
LABEL_126:
  v22 = *(_DWORD *)(v4 + 16);
  if ( v20 < v22 )
  {
    goto LABEL_75;
  }
  v60 = 4;
  if ( v22 > 4 )
  {
    do
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 8LL * v60), v15 | 1, 1LL) == 1 )
      {
        break;
      }
      ++v60;
    }
    while ( v60 < *(_DWORD *)(v4 + 16) );
  }
  if ( v60 >= *(_DWORD *)(v4 + 16) )
  {
    if ( !byte_140E3ECB9 )
    {
      UserData.Ptr = v4 + 16;
      byte_140E3ECB9 = 1;
      *(_QWORD *)&UserData.Size = 4LL;
      EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_OUT_OF_LOGGER_SLOTS, 0LL, 1u, &UserData);
      if ( (unsigned int)dword_140E091B0 > 5 && tlgKeywordOn((__int64)&dword_140E091B0, 0x200000000000LL) )
      {
        v69 = 1LL;
        v74 = &v69;
        v75 = 8LL;
        v76 = &v70;
        LODWORD(v64) = *(_DWORD *)(v4 + 16);
        v78 = &v64;
        v70 = 0x1000000LL;
        v77 = 8LL;
        v79 = 4LL;
        tlgWriteAgg((__int64)&dword_140E091B0, (unsigned __int8 *)&word_140053F5E, v23, 5u, &v73);
      }
    }
    FileName = -1073741670;
    if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_NOT_ENOUGH_LOGGER_SLOTS) )
    {
      EtwpEventWriteTemplateSessionMaxLoggers(
        v24,
        &ETW_EVENT_NOT_ENOUGH_LOGGER_SLOTS,
        &DestinationString.Length,
        *(_DWORD *)(v4 + 16));
    }
    goto LABEL_58;
  }
LABEL_99:
  ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v4 + 704) + 8LL * v60), 1u);
  if ( *(int *)(a2 + 112) >= 0 )
  {
    EtwpGetSecurityDescriptorByGuid(&Uuid.Data1, &SecurityDescriptor);
    FileName = EtwpAccessCheck(SecurityDescriptor, v14, 0LL);
    if ( FileName < 0 )
    {
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_START_TRACE_ACCESS_DENIED) )
      {
        EtwpEventWriteTemplateSessionDesiredAccess(v19, v18, &DestinationString.Length, (__int64)&Uuid, v14);
      }
      goto LABEL_166;
    }
  }
  if ( *(_QWORD *)&HeapGuid.Data1 == *(_QWORD *)&Uuid.Data1 && *(_QWORD *)HeapGuid.Data4 == *(_QWORD *)Uuid.Data4 )
  {
    v61 = 0;
  }
  else
  {
    v61 = memcmp(&CritSecGuid, &Uuid, 0x10uLL) != 0 ? 9 : 1;
  }
  if ( (*(_DWORD *)(a2 + 64) & 0x2000000) != 0 && v59 == 8 )
  {
    if ( *(int *)(a2 + 112) < 0
      || (FileName = EtwpCheckGuidAccess(&SystemTraceControlGuid.Data1, 0x80u, 0LL), FileName >= 0) )
    {
      v25 = 2;
      v59 = 2;
      while ( _bittest((const signed __int32 *)(v4 + 4520), v25) )
      {
        v59 = ++v25;
        if ( v25 >= 8 )
        {
          v59 = v25;
          if ( v25 != 8 )
          {
            goto LABEL_151;
          }
          FileName = -1073741670;
          if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_NOT_ENOUGH_SYSTEM_LOGGER_SLOTS) )
          {
            EtwpEventWriteTemplateSessionMaxLoggers(
              v26,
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
    v36 = v60;
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v4 + 704) + 8LL * v60), 1u);
    _InterlockedExchange64((volatile __int64 *)(v68 + 8 * v36), 1LL);
    goto LABEL_58;
  }
LABEL_151:
  inited = EtwpInitLoggerContext((const void **)&DestinationString, v5, *(_DWORD *)(a2 + 112));
  FlagExtension = EtwpGetFlagExtension(a2, 6);
  v31 = FlagExtension;
  if ( FlagExtension )
  {
    if ( 4 * *FlagExtension == v29 + 6 )
    {
      FileName = EtwpSetPartitionContext((__int64 *)(inited + 1600), *(_QWORD *)(FlagExtension + 2), v30);
      if ( FileName < 0 )
      {
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_INVALID_MEMORY_PARTITION) )
        {
          EtwpEventWriteTemplateSessionAndHandle(v33, v32, &DestinationString.Length, *(_QWORD *)(v31 + 2));
        }
        goto LABEL_156;
      }
    }
  }
  RtlFreeAnsiString(&DestinationString);
  v37 = 0LL;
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
  v38 = *(_DWORD *)(a2 + 68);
  if ( v38 )
  {
    *(_DWORD *)(inited + 208) = v38;
  }
  else if ( (v5 & 0x100) != 0 )
  {
    *(_DWORD *)(inited + 208) = (v5 & 0x10) != 0 ? 1000 : 1;
  }
  v39 = *(_DWORD *)(a2 + 76);
  v40 = v39;
  if ( v39 && (*(_DWORD *)(inited + 208) > (unsigned int)v37 || v39 < 0) )
  {
    *(_DWORD *)(a2 + 76) = v37;
    v40 = v37;
  }
  FileName = v37;
  *(_DWORD *)inited = v60;
  *(_DWORD *)(inited + 212) = v40;
  *(_QWORD *)(inited + 1360) = v4;
  if ( *(_WORD *)(a2 + 128) > (unsigned __int16)v37 && *(_QWORD *)(a2 + 136) != v37 )
  {
    v41 = EtwpCaptureString((unsigned __int16 *)(a2 + 128), &UnicodeString);
    LODWORD(v37) = 0;
    FileName = v41;
    if ( v41 < 0 )
    {
LABEL_156:
      v34 = v59;
      goto LABEL_157;
    }
  }
  if ( (*(_DWORD *)(a2 + 112) & 2) != 0 )
  {
    *(_DWORD *)(inited + 296) = *(_DWORD *)(a2 + 96);
    *(_DWORD *)(a2 + 96) = v37;
  }
  v42 = (UNICODE_STRING *)(inited + 152);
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
    v4 = v64;
    goto LABEL_156;
  }
  *v42 = UnicodeString;
  RtlInitUnicodeString(&UnicodeString, 0LL);
LABEL_192:
  if ( (unsigned int)Feature_1899207995__private_IsEnabledDeviceUsageNoInline()
    && v42->Length + (unsigned int)*(unsigned __int16 *)(inited + 136) > 0x7FFF )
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
  v34 = v59;
  if ( v59 >= 8 )
  {
    v4 = v64;
  }
  else
  {
    *(_DWORD *)(inited + 12) |= 0x2000000u;
    *(_BYTE *)(inited + 818) = v59;
    if ( v59 <= 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x20u);
    }
    v4 = v64;
    *(_BYTE *)(v64 + 2LL * v59 + 4504) = v60;
    if ( (unsigned int)(*(_DWORD *)(inited + 200) - 1) >= 4 )
    {
      v43 = 1;
    }
    else
    {
      v43 = *(_BYTE *)(inited + 200);
    }
    *(_BYTE *)(v4 + 2LL * v59 + 4505) = v43;
    _interlockedbittestandset((volatile signed __int32 *)(v4 + 4520), v59);
  }
  FileName = EtwpCheckForStackTracingExtension(a2, (RTL_BITMAP *)inited);
  if ( FileName < 0 )
  {
LABEL_157:
    if ( (*(_DWORD *)(inited + 12) & 0x2000000) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v4 + 4520), v34);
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
    v35 = *(void **)(inited + 800);
    if ( v35 )
    {
      ZwClose(v35);
    }
    ExFreePoolWithTag((PVOID)inited, 0);
    goto LABEL_166;
  }
  v44 = *(_DWORD *)(a2 + 52);
  if ( v44 )
  {
    *(_DWORD *)(inited + 224) = v44;
  }
  v45 = *(_DWORD *)(a2 + 56);
  if ( v45 )
  {
    *(_DWORD *)(inited + 236) = v45;
  }
  v46 = *(_DWORD *)(a2 + 48);
  if ( v46 )
  {
    if ( v46 > 0x4000 )
    {
      *(_DWORD *)(a2 + 48) = 0x4000;
      v46 = 0x4000;
    }
    *(_DWORD *)(inited + 4) = v46 << 10;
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
      FileName = EtwpCreateLogFile(inited, 0, &v63);
      if ( FileName >= 0 )
      {
        break;
      }
      if ( FileName != -1073741306 )
      {
        goto LABEL_157;
      }
      v47 = *(_DWORD *)(inited + 4);
      v48 = ~(v63 - 1) & (v47 + v63 - 1);
      if ( v47 == v48 )
      {
        goto LABEL_157;
      }
      *(_DWORD *)(inited + 4) = v48;
    }
  }
  if ( *(_DWORD *)(inited + 4) < 0x1000u && (*(_WORD *)(inited + 152) || (*(_DWORD *)(inited + 12) & 0x400) != 0) )
  {
    _InterlockedOr((volatile signed __int32 *)(inited + 816), 0x1000u);
  }
  v49 = *(unsigned int *)(inited + 4);
  v50 = 0xFFFF;
  if ( (unsigned __int64)(v49 - 72) < 0xFFFF )
  {
    v50 = v49 - 72;
  }
  *(_DWORD *)(inited + 8) = v50 & 0xFFFFFFF8;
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
  v52 = *(_DWORD *)(inited + 292);
  if ( !v52 || (*(_DWORD *)(inited + 12) & 0x2000) != 0 )
  {
    v53 = 10485760LL;
  }
  else
  {
    v53 = (unsigned __int64)v52 << 20;
  }
  v54 = *(_DWORD *)(inited + 4) * *(_DWORD *)(inited + 236);
  if ( v53 <= (unsigned int)(2 * v54) )
  {
    v53 = (unsigned int)(2 * v54);
  }
  *(_QWORD *)(inited + 416) = v53;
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
  v55 = v60;
  ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v4 + 704) + 8LL * v60), 1u);
  if ( (*(_DWORD *)(inited + 12) & 0x400) == 0 && *(int *)(a2 + 112) >= 0 )
  {
    CurrentServerSilo = PsGetCurrentServerSilo();
    FileName = EtwpStartLoggerThread((__int64)CurrentServerSilo, inited);
    if ( FileName < 0 )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v4 + 704) + 8 * v55), 1u);
      goto LABEL_259;
    }
  }
  if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_START_TRACE) )
  {
    EtwpEventWriteTemplateSession(v57, &ETW_EVENT_START_TRACE, inited);
  }
  KeWaitForSingleObject((PVOID)(inited + 632), Executive, 0, 0, 0LL);
  _InterlockedExchange64((volatile __int64 *)(v68 + 8 * v55), inited);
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
    v58 = 5LL * v59;
    *((_WORD *)&EtwpObjectTypeFilter + 2 * v58) = 1;
    *((_DWORD *)&EtwpObjectTypeFilter + v58 + 1) = 42;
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
    if ( v61 != 9 )
    {
      EtwpUpdatePerProcessTracing(a2, v4, *(_DWORD *)inited, v61);
    }
    EtwpGetLoggerInfoFromContext(a2, inited);
    EtwpReleaseLoggerContext((unsigned int *)inited, 1);
  }
  return (unsigned int)FileName;
}
