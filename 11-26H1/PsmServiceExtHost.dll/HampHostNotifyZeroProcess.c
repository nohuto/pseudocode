/*
 * XREFs of ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 * Callers:
 *     ?HampHostCheckNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostTerminateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampActInvalidateAndNotify@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppCommitStateSummary@@YAXPEAU_HAM_APPLICATION@@PEAT_HAM_EXTERNAL_STATE_SUMMARY@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppSaveTerminateReason@@YAXPEAU_HAM_APPLICATION@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampHostCheckQueueDependencyWorker@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostCheckUpdateSuspendWaitState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostUpdateUsageInfoProcesses@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampPkgPushUpdate@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampUtilHostTypeNameFromType@@YAPEBGK@Z
 *     ?HampUtilOpenApplicationHistoryKey@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@KPEAPEAUHKEY__@@@Z
 *     ?HampUtilQueryHostHistoricCommitUse@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HampWakeContextAcquireLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextQueueWorker@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextReleaseLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 *     ?RmHamHostGetJobType@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     CempLockAcquireExclusive
 *     CempQueryUnbiasedInterruptTimeMs64
 */

void __fastcall HampHostNotifyZeroProcess(__int64 a1, unsigned int a2, int a3, int a4, _DWORD *a5)
{
  DWORD v5; // r14d
  int v8; // esi
  _QWORD *Value; // rbx
  _TP_TIMER *v10; // rbx
  DWORD v11; // ecx
  _TP_TIMER *v12; // r14
  __int64 v13; // r15
  __int64 *v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rax
  int v19; // eax
  HKEY v20; // rbx
  int JobType; // eax
  const unsigned __int16 *v22; // rax
  DWORD v23; // r14d
  _QWORD *v24; // rbx
  __int64 v25; // r13
  int v26; // r14d
  int v27; // r12d
  _RTL_SRWLOCK *v28; // rbx
  char v29; // r14
  _RTL_SRWLOCK *v30; // rcx
  _DWORD *v31; // rdx
  int v32; // eax
  struct _HAM_ACTIVITY *FirstActivity; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // r14
  __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rax
  __int64 v44; // rax
  int v45; // eax
  const wchar_t *v46; // rbx
  int v47; // [rsp+30h] [rbp-D0h] BYREF
  char v48; // [rsp+34h] [rbp-CCh] BYREF
  char v49; // [rsp+35h] [rbp-CBh] BYREF
  char v50; // [rsp+36h] [rbp-CAh] BYREF
  int v51; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v53; // [rsp+48h] [rbp-B8h]
  int v54; // [rsp+4Ch] [rbp-B4h] BYREF
  BYTE Data[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v56; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v58; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  void *v61; // [rsp+90h] [rbp-70h]
  int v62; // [rsp+98h] [rbp-68h]
  int v63; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v64; // [rsp+A0h] [rbp-60h]
  int v65; // [rsp+A8h] [rbp-58h]
  int v66; // [rsp+ACh] [rbp-54h]
  __int64 *v67; // [rsp+B0h] [rbp-50h]
  __int64 v68; // [rsp+B8h] [rbp-48h]
  char *v69; // [rsp+C0h] [rbp-40h]
  __int64 v70; // [rsp+C8h] [rbp-38h]
  char *v71; // [rsp+D0h] [rbp-30h]
  __int64 v72; // [rsp+D8h] [rbp-28h]
  int *v73; // [rsp+E0h] [rbp-20h]
  __int64 v74; // [rsp+E8h] [rbp-18h]
  HKEY *p_hKey; // [rsp+F0h] [rbp-10h]
  __int64 v76; // [rsp+F8h] [rbp-8h]
  int *v77; // [rsp+100h] [rbp+0h]
  __int64 v78; // [rsp+108h] [rbp+8h]
  char *v79; // [rsp+110h] [rbp+10h]
  __int64 v80; // [rsp+118h] [rbp+18h]
  __int64 *v81; // [rsp+120h] [rbp+20h]
  __int64 v82; // [rsp+128h] [rbp+28h]
  _WORD *v83; // [rsp+130h] [rbp+30h]
  int v84; // [rsp+138h] [rbp+38h]
  int v85; // [rsp+13Ch] [rbp+3Ch]
  __int64 *v86; // [rsp+140h] [rbp+40h]
  __int64 v87; // [rsp+148h] [rbp+48h]
  _WORD v88[136]; // [rsp+150h] [rbp+50h] BYREF

  v5 = HampLockTrackerId;
  v51 = a4;
  v47 = a3;
  v53 = a2;
  v8 = 1;
  v54 = 0;
  hKey = 0LL;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v5) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  CempLockAcquireExclusive(a1);
  v10 = *(_TP_TIMER **)(a1 + 1048);
  *(_QWORD *)(a1 + 664) |= 0x8000000000000000uLL;
  v11 = HampLockTrackerId;
  v12 = *(_TP_TIMER **)(a1 + 832);
  *(_QWORD *)(a1 + 1048) = 0LL;
  v13 = -1LL;
  if ( v11 != -1 )
  {
    v14 = (__int64 *)TlsGetValue(v11);
    v15 = *v14;
    if ( (*v14 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( v14[2]-- == 1 )
    {
      *v14 = v15 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *(_DWORD *)(a1 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1);
  if ( v10 )
  {
    TpWaitForTimer(v10, 1u);
    TpReleaseTimer(v10);
  }
  if ( v12 )
  {
    TpSetTimer(v12, 0LL, 0, 0);
    TpWaitForTimer(v12, 1u);
  }
  if ( (*(_QWORD *)(a1 + 664) & 0x2000000000000LL) != 0 )
  {
    v17 = *(_QWORD *)(a1 + 976);
    if ( (int)HampUtilQueryHostHistoricCommitUse((struct _RM_HAM_ACTIVITY_HOST *)a1, (unsigned __int64 *)&hKey) < 0
      || (v18 = (unsigned __int64)hKey, hKey == HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL) )
    {
      v18 = v17;
    }
    hKey = 0LL;
    *(_QWORD *)Data = (v18 >> 1) + (v17 >> 1);
    v19 = HampUtilOpenApplicationHistoryKey((struct _RM_HAM_ACTIVITY_HOST *)a1, 1, &hKey);
    v20 = hKey;
    if ( v19 >= 0 )
    {
      JobType = RmHamHostGetJobType((struct _RM_HAM_ACTIVITY_HOST *)a1);
      v22 = HampUtilHostTypeNameFromType(JobType);
      RegSetValueExW(v20, v22, 0, 0xBu, Data, 8u);
    }
    if ( v20 )
    {
      RegCloseKey(v20);
    }
    if ( *(_DWORD *)(a1 + 560) == 2 )
    {
      HampAppSaveTerminateReason(*(_QWORD *)(a1 + 792), a3);
    }
    HampHostUpdateUsageInfoProcesses((struct _RM_HAM_ACTIVITY_HOST *)a1);
  }
  v23 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    v24 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v23) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *v24 |= 2uLL;
    ++v24[2];
  }
  CempLockAcquireExclusive(a1);
  v25 = *(_QWORD *)(a1 + 808);
  *(_QWORD *)Data = v25 + 1;
  if ( (*(_QWORD *)(a1 + 664) & 0x2000000000000LL) != 0 )
  {
    *a5 = 1;
    if ( *(_DWORD *)(a1 + 844) )
    {
      v26 = CempQueryUnbiasedInterruptTimeMs64() - *(_DWORD *)(a1 + 844);
    }
    else
    {
      v26 = 0;
    }
    if ( dword_1800E22B0
      && (v46 = (const wchar_t *)(a1 + 24),
          v54 = 130,
          PsmGetAumidFromKey(a1 + 24, (__int64)&v54, (__int64)v88),
          (unsigned int)dword_1800E22B0 > 4)
      && (qword_1800E22C0 & 0x400000000008LL) != 0
      && (qword_1800E22C8 & 0x400000000008LL) == qword_1800E22C8 )
    {
      v27 = v47;
      v48 = (unsigned __int64)*(unsigned int *)(a1 + 664) >> 18;
      v49 = v53;
      v57 = 0x1000000LL;
      v58 = v25;
      LODWORD(hKey) = v26;
      v87 = 8LL;
      v50 = *(_BYTE *)(((a1 - 56) & -(__int64)(a1 != 0)) + 0x268);
      v56 = *(_QWORD *)(a1 - 56 + 32);
      v86 = &v57;
      v44 = -1LL;
      do
      {
        ++v44;
      }
      while ( v88[v44] );
      v85 = 0;
      v84 = 2 * v44 + 2;
      v81 = &v58;
      v79 = &v48;
      v77 = &v51;
      p_hKey = &hKey;
      v73 = &v47;
      v71 = &v49;
      v69 = &v50;
      v67 = &v56;
      v83 = v88;
      v82 = 8LL;
      v80 = 1LL;
      v78 = 4LL;
      v76 = 4LL;
      v74 = 4LL;
      v72 = 1LL;
      v70 = 1LL;
      v68 = 8LL;
      if ( a1 == -24 )
      {
        v46 = &word_1800BC508;
        v45 = 2;
      }
      else
      {
        do
        {
          ++v13;
        }
        while ( v46[v13] );
        v45 = 2 * v13 + 2;
      }
      v65 = v45;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = (ULONGLONG)off_1800E22B8;
      v66 = 0;
      EventDescriptor.Keyword = 0x400000000008LL;
      v64 = v46;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1800E22B8;
      v61 = &unk_1800CE081;
      UserData.Reserved = 2;
      v62 = 173;
      v63 = 1;
      v53 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(qword_1800E22D0, &EventDescriptor, 0LL, 0LL, 0xDu, &UserData);
    }
    else
    {
      v27 = v47;
    }
    if ( *(_DWORD *)(a1 + 560) != 2 )
    {
      goto LABEL_42;
    }
    if ( !*(_BYTE *)(a1 + 592) )
    {
      v42 = *(_QWORD *)(a1 + 792);
      HampAppAcquireLockExclusive((_RTL_SRWLOCK *)v42);
      *(_WORD *)(v42 + 616) = v27;
      HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)v42);
    }
  }
  else
  {
    *a5 = 0;
    v27 = v47;
  }
  if ( *(_DWORD *)(a1 + 560) == 2 )
  {
    if ( !*(_BYTE *)(a1 + 592) )
    {
      v40 = *(_QWORD *)(a1 + 1056);
      HampWakeContextAcquireLockExclusive((_RTL_SRWLOCK *)v40);
      *(_BYTE *)(v40 + 184) &= ~0x40u;
      *(_BYTE *)(v40 + 184) |= 0x30u;
      *(_BYTE *)(v40 + 185) |= 0x10u;
      HampWakeContextQueueWorker((struct _HAM_HOST_WAKE_CONTEXT *)v40);
      HampWakeContextReleaseLockExclusive((struct _HAM_HOST_WAKE_CONTEXT *)v40);
    }
    v28 = *(_RTL_SRWLOCK **)(a1 + 792);
    v29 = *(_BYTE *)(a1 + 592);
    HampAppAcquireLockExclusive(v28);
    v30 = v28 + 77;
    v31 = (_DWORD *)&v28[77].Ptr + 1;
    if ( v29 )
    {
      v32 = LODWORD(v30->Ptr) >> 25;
    }
    else
    {
      v32 = *v31 >> 5;
    }
    if ( (v32 & 7u) - 3 > 1 )
    {
      if ( v29 )
      {
        LODWORD(v30->Ptr) &= ~0x8000000u;
        LODWORD(v30->Ptr) |= 0x6000000u;
      }
      else
      {
        LODWORD(hKey) = *v31 & 0xFFFFFF1F | 0x60;
        HampAppCommitStateSummary((struct _HAM_APPLICATION *)v28, (union _HAM_EXTERNAL_STATE_SUMMARY *)&hKey);
      }
    }
    HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)v28);
  }
LABEL_42:
  v47 = 0;
  v51 = 0;
  if ( (*(_QWORD *)(a1 + 664) & 0x10000000000LL) != 0
    || (RmHamHostGetCurrentState(
          (struct _RM_HAM_ACTIVITY_HOST *)a1,
          (union _RM_OPTIMIZATION_STATE *)&v47,
          (union _RM_OPTIMIZATION_STATE *)&v51),
        (v47 & 0x80u) != 0)
    && (v51 & 0x80u) == 0
    || (v47 & 0x100) != 0 && (v51 & 0x100) == 0
    || (v43 = *(_QWORD *)(a1 + 664), (v43 & 0x800000000LL) != 0)
    || (v43 & 0x40000000000LL) != 0 && (v43 & 0x30000) != 0 )
  {
    v8 = 0;
  }
  FirstActivity = HampHostGetFirstActivity((struct _RM_HAM_ACTIVITY_HOST *)a1);
  v36 = *(_QWORD *)Data;
  v37 = (__int64)FirstActivity;
  if ( FirstActivity )
  {
    do
    {
      if ( (*(_BYTE *)(v37 + 552) & 8) == 0 )
      {
        if ( *(_QWORD *)(v37 + 512) )
        {
          HampActInvalidateAndNotify(v37, v27, v34, v35);
          v41 = *(_QWORD *)(v37 + 72);
          if ( v41 )
          {
            if ( *(_BYTE *)(v41 + 40) == 2 )
            {
              *(_QWORD *)(v37 + 512) = v36;
            }
          }
        }
      }
      v34 = *(_QWORD *)(v37 + 96);
      v38 = *(_QWORD *)(v37 + 80);
      v37 = 0LL;
      if ( v34 != v38 + 608 )
      {
        v37 = v34 - 96;
      }
    }
    while ( v37 );
  }
  HampHostCheckUpdateSuspendWaitState((struct _RM_HAM_ACTIVITY_HOST *)a1, v8);
  *(_QWORD *)(a1 + 664) &= 0xFFFFFFFFFFFCFFFFuLL;
  *(_QWORD *)(a1 + 672) &= 0xFFFFFFFFFFFFFFE7uLL;
  *(_WORD *)(a1 + 664) = 0;
  v39 = *(_QWORD *)(a1 + 664) & 0x7FF5FFFFFC03FFFFLL;
  *(_QWORD *)(a1 + 808) = v36;
  *(_QWORD *)(a1 + 840) = 0LL;
  *(_QWORD *)(a1 + 664) = v39 | 0x1940000;
  *(_QWORD *)(a1 + 960) = 0LL;
  *(_QWORD *)(a1 + 976) = 0LL;
  *(_DWORD *)(a1 + 848) = 0;
  HampHostUpdateActivityState((struct _RM_HAM_ACTIVITY_HOST *)a1);
  RtlWakeAddressAll((PVOID)(a1 + 808));
  HampHostCheckQueueDependencyWorker((struct _RM_HAM_ACTIVITY_HOST *)a1);
  HampPkgPushUpdate(*(struct _HAM_PACKAGE **)(*(_QWORD *)(a1 + 792) + 88LL));
}
