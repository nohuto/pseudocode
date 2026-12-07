/*
 * XREFs of ?HampAppCheckWaitForLicenseForHost@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppExitLicenseWorker@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetFirstHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppRequestLicensingActivityStops@@YAXPEAU_HAM_APPLICATION@@J@Z
 *     ?HampAppTraceWaitForLicenseWorkerForHost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampAppTryReferenceMixedHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppWaitForFlagChange@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmAcquireEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmReleaseEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     IsPackageRundownNotificationForStoreLicense2Present
 */

__int64 __fastcall HampAppCheckWaitForLicenseForHost(_RTL_SRWLOCK *a1, _RTL_SRWLOCK *a2)
{
  DWORD v3; // r14d
  unsigned __int64 v5; // rsi
  unsigned int v6; // r15d
  _QWORD *Value; // rbx
  unsigned int v8; // ebx
  __int64 *v9; // rax
  __int64 v10; // rdx
  bool v11; // zf
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int Ptr; // ecx
  struct _RM_HAM_ACTIVITY_HOST *v17; // rbx
  NTSTATUS v18; // r15d
  _RTL_SRWLOCK *i; // rbx
  DWORD v20; // esi
  _QWORD *v21; // rdi
  __int64 *v22; // rax
  __int64 v23; // rdx
  const wchar_t *v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  _DWORD v27[2]; // [rsp+30h] [rbp-49h] BYREF
  PVOID v28; // [rsp+38h] [rbp-41h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-29h] BYREF
  void *v31; // [rsp+60h] [rbp-19h]
  int v32; // [rsp+68h] [rbp-11h]
  int v33; // [rsp+6Ch] [rbp-Dh]
  _DWORD *v34; // [rsp+70h] [rbp-9h]
  __int64 v35; // [rsp+78h] [rbp-1h]
  const wchar_t *v36; // [rsp+80h] [rbp+7h]
  int v37; // [rsp+88h] [rbp+Fh]
  int v38; // [rsp+8Ch] [rbp+13h]
  PVOID *v39; // [rsp+90h] [rbp+17h]
  __int64 v40; // [rsp+98h] [rbp+1Fh]

  v3 = HampLockTrackerId;
  v5 = (unsigned __int64)a2[83].Ptr >> 61;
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
  v8 = (LODWORD(a1[77].Ptr) >> 23) & 3;
  if ( HampLockTrackerId != -1 )
  {
    v9 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v10 = *v9;
    if ( (*v9 & 0x20) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v11 = v9[6]-- == 1;
    if ( v11 )
    {
      *v9 = v10 & 0xFFFFFFFFFFFFFFDFuLL;
    }
  }
  RtlReleaseSRWLockShared(a1 + 73);
  if ( v8 >= v6 )
  {
    return 0LL;
  }
  RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)&a2[-7]);
  HampAppAcquireLockExclusive(a1);
  while ( 1 )
  {
    Ptr = (unsigned int)a1[77].Ptr;
    if ( ((Ptr >> 23) & 3) >= v6 || ((Ptr >> 21) & 3) < v6 )
    {
      HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)a1);
      goto LABEL_12;
    }
    if ( (Ptr & 0x100000) == 0 )
    {
      break;
    }
    HampAppTraceWaitForLicenseWorkerForHost((struct _RM_HAM_ACTIVITY_HOST *)a2, v12, v13, v14);
    HampAppWaitForFlagChange((struct _HAM_APPLICATION *)a1);
  }
  LODWORD(a1[77].Ptr) = Ptr | 0x100000;
  HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)a1);
  if ( IsPackageRundownNotificationForStoreLicense2Present() )
  {
    v17 = HampAppTryReferenceMixedHost(a1);
    v18 = EnsureStoreLicenseForPackageActivation2(
            (__int64)&a1[12],
            *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1[11].Ptr + 11) + 160LL) + 88LL),
            (__int64)a1[11].Ptr + 228);
    if ( v18 >= 0 )
    {
      v18 = 0;
    }
    if ( v17 )
    {
      RmHamHostDereference(v17);
    }
  }
  else
  {
    v18 = 0;
  }
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 8) != 0 && (qword_1800E22C8 & 8) == qword_1800E22C8 )
  {
    v24 = (const wchar_t *)&a2[3];
    v28 = a2[-3].Ptr;
    v39 = &v28;
    v27[0] = v18;
    v40 = 8LL;
    if ( a2 == (_RTL_SRWLOCK *)-24LL )
    {
      v24 = &word_1800BC508;
      v26 = 2;
    }
    else
    {
      v25 = -1LL;
      do
      {
        v11 = v24[++v25] == 0;
      }
      while ( !v11 );
      v26 = 2 * v25 + 2;
    }
    v37 = v26;
    v36 = v24;
    v34 = v27;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = (ULONGLONG)off_1800E22B8;
    v38 = 0;
    v35 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 8LL;
    UserData.Size = *(unsigned __int16 *)off_1800E22B8;
    v31 = &unk_1800D14DD;
    UserData.Reserved = 2;
    v32 = 54;
    v33 = 1;
    v27[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E22D0, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
  if ( v18 < 0 )
  {
    HampAppRequestLicensingActivityStops((struct _HAM_APPLICATION *)a1, v18);
    HampAppAcquireLockExclusive(a1);
  }
  else
  {
    HampAppAcquireLockExclusive(a1);
    LODWORD(a1[77].Ptr) ^= (LODWORD(a1[77].Ptr) ^ ((_DWORD)v5 << 23)) & 0x1800000;
  }
  HampAppExitLicenseWorker((struct _HAM_APPLICATION *)a1);
  HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)a1);
  for ( i = (_RTL_SRWLOCK *)HampAppGetFirstHost((struct _HAM_APPLICATION *)a1);
        i;
        i = HampAppGetNextHost((struct _RM_HAM_ACTIVITY_HOST *)i) )
  {
    if ( i != a2 )
    {
      v20 = HampLockTrackerId;
      if ( HampLockTrackerId != -1 )
      {
        v21 = TlsGetValue(HampLockTrackerId);
        if ( (*(_QWORD *)TlsGetValue(v20) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
        }
        *v21 |= 2uLL;
        ++v21[2];
      }
      RtlAcquireSRWLockExclusive(i);
      LODWORD(i[1].Ptr) = GetCurrentThreadId();
      HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)i, 0);
      if ( HampLockTrackerId != -1 )
      {
        v22 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v23 = *v22;
        if ( (*v22 & 2) == 0 )
        {
          NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
        }
        v11 = v22[2]-- == 1;
        if ( v11 )
        {
          *v22 = v23 & 0xFFFFFFFFFFFFFFFDuLL;
        }
      }
      LODWORD(i[1].Ptr) = 0;
      RtlReleaseSRWLockExclusive(i);
    }
  }
LABEL_12:
  RmAcquireEnforcementLocks(a2 - 7);
  return 1LL;
}
