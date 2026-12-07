/*
 * XREFs of ?HampAppCheckWaitForLicenseForHost@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppCheckQueueHostWorkersPostLicensing@@YAXPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampAppExitLicenseWorker@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetLicenseState@@YA?AW4_HAM_LICENSE_TYPE@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppRequestLicensingActivityStops@@YAXPEAU_HAM_APPLICATION@@J@Z
 *     ?HampAppTraceWaitForLicenseWorkerForHost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampAppTryReferenceMixedHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppWaitForFlagChange@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?RmAcquireEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmReleaseEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     IsPackageRundownNotificationForStoreLicense2Present
 */

__int64 __fastcall HampAppCheckWaitForLicenseForHost(_RTL_SRWLOCK *a1, struct _RM_HAM_ACTIVITY_HOST *a2)
{
  __int64 v3; // rsi
  unsigned int v5; // edi
  unsigned int v6; // r13d
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int Ptr; // ecx
  __int64 v12; // rcx
  __int64 v13; // rax
  const wchar_t *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  struct _RM_HAM_ACTIVITY_HOST *v17; // r13
  int v18; // eax
  NTSTATUS v19; // r14d
  _DWORD v20[2]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v21; // [rsp+38h] [rbp-51h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-39h] BYREF
  void *v24; // [rsp+60h] [rbp-29h]
  int v25; // [rsp+68h] [rbp-21h]
  int v26; // [rsp+6Ch] [rbp-1Dh]
  _DWORD *v27; // [rsp+70h] [rbp-19h]
  __int64 v28; // [rsp+78h] [rbp-11h]
  const wchar_t *v29; // [rsp+80h] [rbp-9h]
  int v30; // [rsp+88h] [rbp-1h]
  int v31; // [rsp+8Ch] [rbp+3h]
  __int64 *v32; // [rsp+90h] [rbp+7h]
  __int64 v33; // [rsp+98h] [rbp+Fh]

  v3 = *((_QWORD *)a2 + 83) >> 61;
  v5 = v3 & 3;
  if ( (int)HampAppGetLicenseState((__int64)a1) >= (int)v5 )
  {
    return 0;
  }
  else
  {
    v6 = 1;
    RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)(((unsigned __int64)a2 - 64) & -(__int64)(a2 != 0LL)));
    HampAppAcquireLockExclusive(a1);
    while ( 1 )
    {
      Ptr = (unsigned int)a1[77].Ptr;
      if ( ((Ptr >> 23) & 3) >= v5 || ((Ptr >> 21) & 3) < v5 )
      {
        HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)a1);
        goto LABEL_5;
      }
      if ( (Ptr & 0x100000) == 0 )
      {
        break;
      }
      HampAppTraceWaitForLicenseWorkerForHost(a2, v7, v8, v9);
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
      v19 = 0;
      if ( v18 < 0 )
      {
        v19 = v18;
      }
      if ( v17 )
      {
        RmHamHostDereference(v17);
      }
      v6 = 1;
    }
    else
    {
      v19 = 0;
    }
    if ( (unsigned int)dword_1800E82B0 > 4 && (qword_1800E82C0 & 8) != 0 && (qword_1800E82C8 & 8) == qword_1800E82C8 )
    {
      v20[0] = v19;
      v33 = 8LL;
      v12 = 32LL;
      if ( a2 )
      {
        v12 = (__int64)a2 - 32;
      }
      v13 = *(_QWORD *)v12;
      v14 = (const wchar_t *)((char *)a2 + 24);
      v21 = v13;
      v32 = &v21;
      if ( a2 == (struct _RM_HAM_ACTIVITY_HOST *)-24LL )
      {
        v14 = &word_1800C1A7C;
        v16 = 2;
      }
      else
      {
        v15 = -1LL;
        do
        {
          ++v15;
        }
        while ( v14[v15] );
        v16 = 2 * v15 + 2;
      }
      v30 = v16;
      v29 = v14;
      v27 = v20;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = (ULONGLONG)off_1800E82B8;
      EventDescriptor.Keyword = 8LL;
      v31 = 0;
      v28 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1800E82B8;
      v24 = &unk_1800D67D9;
      UserData.Reserved = 2;
      v25 = 54;
      v26 = 1;
      v20[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
    if ( v19 < 0 )
    {
      HampAppRequestLicensingActivityStops((struct _HAM_APPLICATION *)a1, v19);
    }
    HampAppAcquireLockExclusive(a1);
    if ( v19 >= 0 )
    {
      LODWORD(a1[77].Ptr) ^= (LODWORD(a1[77].Ptr) ^ ((_DWORD)v3 << 23)) & 0x1800000;
    }
    HampAppExitLicenseWorker((struct _HAM_APPLICATION *)a1);
    HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)a1);
    HampAppCheckQueueHostWorkersPostLicensing((struct _HAM_APPLICATION *)a1, a2);
LABEL_5:
    RmAcquireEnforcementLocks((_RTL_SRWLOCK *)(((unsigned __int64)a2 - 64) & -(__int64)(a2 != 0LL)));
  }
  return v6;
}
