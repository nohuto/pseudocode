/*
 * XREFs of ?HampAppCheckDowngradeLicense@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppCheckQueueHostWorkersPostLicensing@@YAXPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampAppExitLicenseWorker@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetFirstHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppTraceWaitForLicenseWorkerForHost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampAppTryReferenceMixedHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppWaitForFlagChange@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostVetoesSuspendLicense@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 *     ?RmReleaseEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     IsPackageRundownNotificationForStoreLicense2Present
 */

__int64 __fastcall HampAppCheckDowngradeLicense(_RTL_SRWLOCK *a1, _RTL_SRWLOCK *a2)
{
  unsigned __int64 Ptr; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int i; // edi
  int v11; // edi
  unsigned int v12; // r15d
  int v13; // r12d
  _RTL_SRWLOCK *j; // rax
  _RTL_SRWLOCK *v15; // r14
  struct _RM_HAM_ACTIVITY_HOST *v16; // rdi
  int v17; // r14d
  __int64 v18; // rdi
  int v19; // edx
  _RTL_SRWLOCK *k; // rdi
  __int64 *v21; // rax
  __int64 v22; // rdx
  bool v23; // zf
  DWORD v24; // esi
  _QWORD *v25; // rdi
  DWORD CurrentThreadId; // eax
  DWORD v27; // esi
  _QWORD *v28; // rdi
  DWORD v29; // r15d
  _QWORD *v30; // r14
  __int64 *v31; // rax
  __int64 v32; // rdx
  const wchar_t *v33; // rcx
  __int64 v34; // rax
  int v35; // eax
  DWORD v36; // r13d
  _QWORD *Value; // r12
  __int64 *v38; // rax
  __int64 v39; // rdx
  const wchar_t *v40; // rax
  int v41; // edi
  int v42; // edi
  int v43; // [rsp+30h] [rbp-79h] BYREF
  int v44; // [rsp+34h] [rbp-75h] BYREF
  char v45; // [rsp+38h] [rbp-71h] BYREF
  PVOID v46; // [rsp+40h] [rbp-69h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-61h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-49h] BYREF
  void *v49; // [rsp+70h] [rbp-39h]
  int v50; // [rsp+78h] [rbp-31h]
  int v51; // [rsp+7Ch] [rbp-2Dh]
  int *v52; // [rsp+80h] [rbp-29h]
  __int64 v53; // [rsp+88h] [rbp-21h]
  const wchar_t *v54; // [rsp+90h] [rbp-19h]
  int v55; // [rsp+98h] [rbp-11h]
  int v56; // [rsp+9Ch] [rbp-Dh]
  PVOID *v57; // [rsp+A0h] [rbp-9h]
  __int64 v58; // [rsp+A8h] [rbp-1h]
  char *v59; // [rsp+B0h] [rbp+7h]
  __int64 v60; // [rsp+B8h] [rbp+Fh]

  if ( (((unsigned __int64)a2[83].Ptr >> 61) & 3) != 0 )
  {
    return 0LL;
  }
  v44 = 0;
  v43 = 0;
  RmHamHostGetCurrentState(
    (struct _RM_HAM_ACTIVITY_HOST *)a2,
    (union _RM_OPTIMIZATION_STATE *)&v44,
    (union _RM_OPTIMIZATION_STATE *)&v43);
  if ( (v44 & 0x100) == 0
    || (v43 & 0x100) != 0
    || LOBYTE(a2[74].Ptr) == 1 && ((__int64)a2[83].Ptr & 0x2000000000000LL) != 0 )
  {
    return 0LL;
  }
  Ptr = (unsigned __int64)a2[84].Ptr;
  if ( (Ptr & 1) == 0 && ((Ptr & 2) == 0 || ((__int64)a2[83].Ptr & 0x2000000000000LL) != 0) )
  {
    return 0LL;
  }
  v6 = Ptr & 0xFFFFFFFFFFFFFFFEuLL;
  a2[84].Ptr = (PVOID)v6;
  if ( ((__int64)a2[83].Ptr & 0x2000000000000LL) == 0 )
  {
    a2[84].Ptr = (PVOID)(v6 & 0xFFFFFFFFFFFFFFFDuLL);
  }
  RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)&a2[-7]);
  HampAppAcquireLockExclusive(a1);
  for ( i = (int)a1[77].Ptr; (i & 0x100000) != 0; i = (int)a1[77].Ptr )
  {
    HampAppTraceWaitForLicenseWorkerForHost((struct _RM_HAM_ACTIVITY_HOST *)a2, v7, v8, v9);
    HampAppWaitForFlagChange((struct _HAM_APPLICATION *)a1);
  }
  v11 = i | 0x100000;
  v12 = (v11 & 0xFF9FFFFF) >> 23;
  LODWORD(a1[77].Ptr) = v11 & 0xFE1FFFFF;
  v44 = v12 & 3;
  HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)a1);
  v43 = 0;
  v13 = 0;
  for ( j = (_RTL_SRWLOCK *)HampAppGetFirstHost((struct _HAM_APPLICATION *)a1);
        ;
        j = HampAppGetNextHost((struct _RM_HAM_ACTIVITY_HOST *)v15) )
  {
    v15 = j;
    if ( !j )
    {
      break;
    }
    v36 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      Value = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v36) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *Value |= 2uLL;
      ++Value[2];
      v13 = v43;
    }
    RtlAcquireSRWLockShared(v15);
    if ( (unsigned int)HampHostVetoesSuspendLicense((struct _RM_HAM_ACTIVITY_HOST *)v15) )
    {
      HampHostReleaseLockSharedEx(v15);
      RmHamHostDereference((struct _RM_HAM_ACTIVITY_HOST *)v15);
      HampAppAcquireLockExclusive(a1);
      v42 = LODWORD(a1[77].Ptr) ^ (LODWORD(a1[77].Ptr) ^ v11) & 0x600000;
      LODWORD(a1[77].Ptr) = v42 ^ (v42 ^ (v12 << 23)) & 0x1800000;
      HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)a1);
      HampAppCheckQueueHostWorkersPostLicensing((struct _HAM_APPLICATION *)a1, (struct _RM_HAM_ACTIVITY_HOST *)a2);
      goto LABEL_30;
    }
    v13 |= ((unsigned __int64)v15[83].Ptr >> 49) & 1;
    v43 = v13;
    if ( HampLockTrackerId != -1 )
    {
      v38 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v39 = *v38;
      if ( (*v38 & 2) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v23 = v38[2]-- == 1;
      if ( v23 )
      {
        *v38 = v39 & 0xFFFFFFFFFFFFFFFDuLL;
      }
    }
    RtlReleaseSRWLockShared(v15);
  }
  if ( IsPackageRundownNotificationForStoreLicense2Present() )
  {
    v16 = HampAppTryReferenceMixedHost(a1);
    v17 = PackageSuspendedNotificationForStoreLicense2(
            (__int64)&a1[12],
            *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1[11].Ptr + 11) + 160LL) + 88LL),
            (__int64)a1[11].Ptr + 228);
    if ( v17 >= 0 )
    {
      v17 = 0;
    }
    if ( v16 )
    {
      RmHamHostDereference(v16);
    }
  }
  else
  {
    v17 = 0;
  }
  v18 = -1LL;
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 8) != 0 && (qword_1800E22C8 & 8) == qword_1800E22C8 )
  {
    v33 = (const wchar_t *)&a2[3];
    v45 = v44;
    v46 = a2[-3].Ptr;
    v59 = &v45;
    v57 = &v46;
    v43 = v17;
    v60 = 1LL;
    v58 = 8LL;
    if ( a2 == (_RTL_SRWLOCK *)-24LL )
    {
      v33 = &word_1800BC508;
      v35 = 2;
    }
    else
    {
      v34 = -1LL;
      do
      {
        v23 = v33[++v34] == 0;
      }
      while ( !v23 );
      v35 = 2 * v34 + 2;
    }
    v55 = v35;
    v54 = v33;
    v52 = &v43;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = (ULONGLONG)off_1800E22B8;
    v56 = 0;
    v53 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 8LL;
    UserData.Size = *(unsigned __int16 *)off_1800E22B8;
    v49 = &unk_1800D11BC;
    UserData.Reserved = 2;
    v50 = 65;
    v51 = 1;
    v44 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E22D0, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
  }
  if ( !v13 )
  {
    if ( !IsPackageRundownNotificationForStoreLicense2Present()
      || (v19 = PackageRundownNotificationForStoreLicense2(
                  (__int64)&a1[12],
                  *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1[11].Ptr + 11) + 160LL) + 88LL),
                  (__int64)a1[11].Ptr + 228),
          v19 >= 0) )
    {
      v19 = 0;
    }
    if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 8) != 0 && (qword_1800E22C8 & 8) == qword_1800E22C8 )
    {
      v46 = a2[-3].Ptr;
      v40 = (const wchar_t *)&a2[3];
      v43 = v19;
      v57 = &v46;
      v58 = 8LL;
      if ( a2 == (_RTL_SRWLOCK *)-24LL )
      {
        v40 = &word_1800BC508;
        v41 = 2;
      }
      else
      {
        do
        {
          v23 = v40[++v18] == 0;
        }
        while ( !v23 );
        v41 = 2 * v18 + 2;
      }
      v54 = v40;
      v55 = v41;
      v52 = &v43;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = (ULONGLONG)off_1800E22B8;
      v56 = 0;
      v53 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 8LL;
      UserData.Size = *(unsigned __int16 *)off_1800E22B8;
      v49 = &unk_1800D1409;
      UserData.Reserved = 2;
      v50 = 55;
      v51 = 1;
      v44 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(qword_1800E22D0, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
  }
  for ( k = (_RTL_SRWLOCK *)HampAppGetFirstHost((struct _HAM_APPLICATION *)a1);
        k;
        k = HampAppGetNextHost((struct _RM_HAM_ACTIVITY_HOST *)k) )
  {
    if ( k != a2 )
    {
      v29 = HampLockTrackerId;
      if ( HampLockTrackerId != -1 )
      {
        v30 = TlsGetValue(HampLockTrackerId);
        if ( (*(_QWORD *)TlsGetValue(v29) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
        }
        *v30 |= 2uLL;
        ++v30[2];
      }
      RtlAcquireSRWLockExclusive(k);
      LODWORD(k[1].Ptr) = GetCurrentThreadId();
      HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)k, 0);
      if ( HampLockTrackerId != -1 )
      {
        v31 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v32 = *v31;
        if ( (*v31 & 2) == 0 )
        {
          NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
        }
        v23 = v31[2]-- == 1;
        if ( v23 )
        {
          *v31 = v32 & 0xFFFFFFFFFFFFFFFDuLL;
        }
      }
      LODWORD(k[1].Ptr) = 0;
      RtlReleaseSRWLockExclusive(k);
    }
  }
LABEL_30:
  HampAppAcquireLockExclusive(a1);
  HampAppExitLicenseWorker((struct _HAM_APPLICATION *)a1);
  if ( HampLockTrackerId != -1 )
  {
    v21 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v22 = *v21;
    if ( (*v21 & 0x20) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v23 = v21[6]-- == 1;
    if ( v23 )
    {
      *v21 = v22 & 0xFFFFFFFFFFFFFFDFuLL;
    }
  }
  LODWORD(a1[74].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1 + 73);
  v24 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    v25 = TlsGetValue(HampLockTrackerId);
    if ( *(_QWORD *)TlsGetValue(v24) )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *v25 |= 1uLL;
    ++v25[1];
  }
  RtlAcquireSRWLockExclusive(&RmpGlobalLock);
  CurrentThreadId = GetCurrentThreadId();
  v27 = HampLockTrackerId;
  dword_1800E4368 = CurrentThreadId;
  if ( HampLockTrackerId != -1 )
  {
    v28 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v27) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *v28 |= 2uLL;
    ++v28[2];
  }
  RtlAcquireSRWLockExclusive(a2);
  LODWORD(a2[1].Ptr) = GetCurrentThreadId();
  return 1LL;
}
