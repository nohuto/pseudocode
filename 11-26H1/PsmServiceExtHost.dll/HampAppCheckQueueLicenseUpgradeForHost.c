/*
 * XREFs of ?HampAppCheckQueueLicenseUpgradeForHost@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppExitLicenseWorker@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppReleaseLockShared@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppRequestLicensingActivityStops@@YAXPEAU_HAM_APPLICATION@@J@Z
 *     ?HampAppTraceWaitForLicenseWorkerForHost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampAppWaitForFlagChange@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampUserAcquireLockShared@@YAXPEAU_HAM_USER@@@Z
 *     ?HampUserReleaseLockShared@@YAXPEAU_HAM_USER@@@Z
 *     ?HampUserTryRefreshContextToken@@YAJPEAU_HAM_USER@@PEA_K@Z
 *     ?RmReleaseEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IsPackageRundownNotificationForStoreLicense2Present
 *     IsUMgrQueryUserContextFromSidPresent
 */

__int64 __fastcall HampAppCheckQueueLicenseUpgradeForHost(_RTL_SRWLOCK *a1, struct _RM_HAM_ACTIVITY_HOST *a2)
{
  DWORD v3; // r12d
  __int64 v5; // rsi
  unsigned int v6; // r15d
  _QWORD *Value; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int Ptr; // ecx
  __int64 v12; // r13
  NTSTATUS refreshed; // r12d
  unsigned int i; // eax
  __int64 *v15; // rax
  __int64 v16; // rdx
  bool v17; // zf
  DWORD v18; // edi
  _QWORD *v19; // rbx
  DWORD CurrentThreadId; // eax
  DWORD v21; // edi
  _QWORD *v22; // rbx
  __int64 *v24; // rax
  __int64 v25; // rdx
  const wchar_t *v26; // rcx
  __int64 v27; // rax
  int v28; // eax
  unsigned int v29; // r12d
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  _BYTE v33[4]; // [rsp+50h] [rbp-79h] BYREF
  unsigned int v34; // [rsp+54h] [rbp-75h] BYREF
  unsigned __int64 v35; // [rsp+58h] [rbp-71h] BYREF
  const wchar_t *v36; // [rsp+60h] [rbp-69h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-61h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-49h] BYREF
  void *v39; // [rsp+90h] [rbp-39h]
  int v40; // [rsp+98h] [rbp-31h]
  int v41; // [rsp+9Ch] [rbp-2Dh]
  unsigned __int64 *v42; // [rsp+A0h] [rbp-29h]
  __int64 v43; // [rsp+A8h] [rbp-21h]
  const wchar_t *v44; // [rsp+B0h] [rbp-19h]
  int v45; // [rsp+B8h] [rbp-11h]
  int v46; // [rsp+BCh] [rbp-Dh]
  const wchar_t **v47; // [rsp+C0h] [rbp-9h]
  __int64 v48; // [rsp+C8h] [rbp-1h]
  _BYTE *v49; // [rsp+D0h] [rbp+7h]
  __int64 v50; // [rsp+D8h] [rbp+Fh]

  v3 = HampLockTrackerId;
  v5 = *((_QWORD *)a2 + 83) >> 61;
  v35 = 0LL;
  v6 = v5 & 3;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v3) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 0x20uLL;
    ++Value[6];
  }
  RtlAcquireSRWLockShared(a1 + 73);
  if ( ((LODWORD(a1[77].Ptr) >> 21) & 3) >= v6 )
  {
    if ( HampLockTrackerId != -1 )
    {
      v24 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v25 = *v24;
      if ( (*v24 & 0x20) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v17 = v24[6]-- == 1;
      if ( v17 )
      {
        *v24 = v25 & 0xFFFFFFFFFFFFFFDFuLL;
      }
    }
    RtlReleaseSRWLockShared(a1 + 73);
    return 0LL;
  }
  HampAppReleaseLockShared(a1);
  RmReleaseEnforcementLocks((struct _RM_HAM_ACTIVITY_HOST *)((char *)a2 - 56));
  HampAppAcquireLockExclusive(a1);
  while ( 1 )
  {
    Ptr = (unsigned int)a1[77].Ptr;
    if ( ((Ptr >> 21) & 3) >= v6 )
    {
      goto LABEL_18;
    }
    if ( (Ptr & 0x100000) == 0 )
    {
      break;
    }
    HampAppTraceWaitForLicenseWorkerForHost(a2, v8, v9, v10);
    HampAppWaitForFlagChange((struct _HAM_APPLICATION *)a1);
  }
  LODWORD(a1[77].Ptr) = Ptr | 0x100000;
  HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)a1);
  v12 = *((_QWORD *)a1[11].Ptr + 11);
  HampUserAcquireLockShared((_RTL_SRWLOCK *)v12);
  if ( (*(_BYTE *)(v12 + 192) & 2) != 0 )
  {
    v35 = *(_QWORD *)(v12 + 184);
    HampUserReleaseLockShared((_RTL_SRWLOCK *)v12);
  }
  else
  {
    HampUserReleaseLockShared((_RTL_SRWLOCK *)v12);
    refreshed = HampUserTryRefreshContextToken((struct _HAM_USER *)v12, &v35);
    if ( refreshed < 0 )
    {
      goto LABEL_11;
    }
  }
  refreshed = 0;
LABEL_11:
  for ( i = (refreshed >> 31) & 2; ; i = v34 + 1 )
  {
    v34 = i;
    if ( i >= 2 )
    {
      break;
    }
    switch ( v6 )
    {
      case 1u:
        v29 = 4;
        break;
      case 2u:
        v29 = 2;
        break;
      case 3u:
        v29 = 1;
        break;
      default:
        refreshed = STATUS_INVALID_PARAMETER_2;
        goto LABEL_53;
    }
    if ( !IsPackageRundownNotificationForStoreLicense2Present() )
    {
      goto LABEL_48;
    }
    if ( IsUMgrQueryUserContextFromSidPresent() )
    {
      if ( IsWellKnownSid((char *)a1[11].Ptr + 228, WinAccountDefaultSystemManagedSid)
        && *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1[11].Ptr + 11) + 160LL) + 88LL) )
      {
        refreshed = STATUS_NOT_SUPPORTED;
      }
      else
      {
        refreshed = BeginAcquireStoreLicenseForPackageActivation2((__int64)&a1[12], v29);
        if ( refreshed >= 0 )
        {
LABEL_48:
          refreshed = 0;
          if ( v34 )
          {
            if ( (unsigned int)dword_1800E22B0 <= 4 )
            {
              goto LABEL_15;
            }
            if ( tlgKeywordOn((__int64)&dword_1800E22B0, 8LL) )
            {
              *(_QWORD *)&EventDescriptor.Id = *((_QWORD *)a2 - 3);
              v36 = (const wchar_t *)((char *)a2 + 24);
              v34 = v31;
              v33[0] = v5 & 3;
              LODWORD(v35) = v32;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
                v30,
                byte_1800D12DB,
                v31,
                v32,
                (__int64)&v35,
                &v36,
                (__int64)&EventDescriptor,
                (__int64)v33,
                (__int64)&v34);
            }
          }
          break;
        }
      }
    }
    else
    {
      refreshed = STATUS_NOT_IMPLEMENTED;
    }
LABEL_53:
    if ( !v34 )
    {
      refreshed = HampUserTryRefreshContextToken((struct _HAM_USER *)v12, &v35);
      if ( refreshed >= 0 )
      {
        continue;
      }
    }
    break;
  }
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 8) != 0 && (qword_1800E22C8 & 8) == qword_1800E22C8 )
  {
    v26 = (const wchar_t *)((char *)a2 + 24);
    v36 = (const wchar_t *)*((_QWORD *)a2 - 3);
    v33[0] = v5 & 3;
    v49 = v33;
    v47 = &v36;
    LODWORD(v35) = refreshed;
    v50 = 1LL;
    v48 = 8LL;
    if ( a2 == (struct _RM_HAM_ACTIVITY_HOST *)-24LL )
    {
      v26 = &word_1800BC508;
      v28 = 2;
    }
    else
    {
      v27 = -1LL;
      do
      {
        v17 = v26[++v27] == 0;
      }
      while ( !v17 );
      v28 = 2 * v27 + 2;
    }
    v45 = v28;
    v44 = v26;
    v42 = &v35;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = (ULONGLONG)off_1800E22B8;
    v46 = 0;
    v43 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 8LL;
    UserData.Size = *(unsigned __int16 *)off_1800E22B8;
    v39 = &unk_1800D1247;
    UserData.Reserved = 2;
    v40 = 62;
    v41 = 1;
    v34 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E22D0, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
  }
LABEL_15:
  if ( refreshed < 0 )
  {
    HampAppRequestLicensingActivityStops((struct _HAM_APPLICATION *)a1, refreshed);
    HampAppAcquireLockExclusive(a1);
  }
  else
  {
    HampAppAcquireLockExclusive(a1);
    LODWORD(a1[77].Ptr) ^= (LODWORD(a1[77].Ptr) ^ ((_DWORD)v5 << 21)) & 0x600000;
  }
  HampAppExitLicenseWorker((struct _HAM_APPLICATION *)a1);
LABEL_18:
  if ( HampLockTrackerId != -1 )
  {
    v15 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v16 = *v15;
    if ( (*v15 & 0x20) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v17 = v15[6]-- == 1;
    if ( v17 )
    {
      *v15 = v16 & 0xFFFFFFFFFFFFFFDFuLL;
    }
  }
  LODWORD(a1[74].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1 + 73);
  v18 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    v19 = TlsGetValue(HampLockTrackerId);
    if ( *(_QWORD *)TlsGetValue(v18) )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *v19 |= 1uLL;
    ++v19[1];
  }
  RtlAcquireSRWLockExclusive(&RmpGlobalLock);
  CurrentThreadId = GetCurrentThreadId();
  v21 = HampLockTrackerId;
  dword_1800E4368 = CurrentThreadId;
  if ( HampLockTrackerId != -1 )
  {
    v22 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v21) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *v22 |= 2uLL;
    ++v22[2];
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a2);
  *((_DWORD *)a2 + 2) = GetCurrentThreadId();
  return 1LL;
}
