/*
 * XREFs of ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 * Callers:
 *     ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 *     ?HampActTerminate@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_KKK@Z
 *     ?HampAppQueueTerminate@@YAXPEAU_HAM_APPLICATION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampDepGroupProcessTerminations@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostCacheTimeoutCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?HampHostCheckUpdateEnforcementSettings@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_ENFORCEMENT_SETTINGS_CONTEXT@@@Z
 *     ?HampHostRegisterProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAX1PEAU_PSM_APP_IDENTITY@@_KK1PEA_K@Z
 *     ?HampHostSnapshotTerminate@@YAXPEAU_HAM_HOST_SNAPSHOT@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@KK@Z
 *     ?HampHostTerminateIfSuspended@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAE@Z
 *     ?HampHostTryEnterModsPlmPhase@@YA?AW4_HAM_PDC_BLOCK_TYPE@@PEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostUpdateQuiesceState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K1@Z
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HamSrvRegisterDesktopBridgeProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXK1@Z
 *     ?HamSrvTerminateApplicationHost@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_K@Z
 *     ?HamSrvTerminateHostForBi@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_KW4_HAM_TERMINATE_REASON@@@Z
 *     ?HamSrvTerminateSelf@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HAM_TERMINATE_TYPE@@@Z
 *     ?RmpActivityHostRevokeResourceSets@@YAXPEAU_RM_ACTIVITY_HOST@@W4_RM_REVOKE_POLICY@@W4_RM_REVOKE_REASON_INTERNAL@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?HampActCanBeInvalidated@@YAKPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActMoveBackPendState@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_PEND_STATE@@@Z
 *     ?HampActRequestStopForTerminate@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientGetPid@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupQueueWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryEnterStateChange@@YAKPEAU_HAM_DEPENDENCY_GROUP@@PEA_K@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckQueueTerminateWorker@@YAEPEAU_RM_HAM_ACTIVITY_HOST@@E@Z
 *     ?HampHostCheckUpdateSuspendWaitState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostGetAppliedTaskCompletions@@YA_KPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 *     __security_check_cookie
 *     CempQueryUnbiasedInterruptTimeMs64
 */

__int64 __fastcall HampHostQueueTerminateEx(
        __int64 a1,
        unsigned int a2,
        int a3,
        struct _HAM_CLIENT_CONTEXT *a4,
        int a5,
        int a6,
        _QWORD *a7,
        _DWORD *a8)
{
  int v8; // r15d
  __int64 v10; // r9
  int v12; // r13d
  _RTL_SRWLOCK *v13; // rsi
  __int64 v14; // r8
  unsigned __int64 v15; // rdx
  _QWORD *v16; // r14
  __int64 v17; // rdi
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // edi
  unsigned __int8 v22; // r8
  __int64 v23; // rdx
  char v24; // al
  unsigned __int8 v25; // al
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int Pid; // r14d
  int v30; // edi
  unsigned int v31; // esi
  const wchar_t *v33; // rcx
  __int64 v34; // rax
  int v35; // eax
  __int64 v36; // rax
  __int64 AppliedTaskCompletions; // rax
  bool v38; // zf
  __int64 v39; // rax
  char v40; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v41[3]; // [rsp+41h] [rbp-BFh] BYREF
  unsigned int v42; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v43; // [rsp+48h] [rbp-B8h] BYREF
  int v44; // [rsp+4Ch] [rbp-B4h] BYREF
  int v45; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER DueTime; // [rsp+68h] [rbp-98h] BYREF
  __int64 v49; // [rsp+70h] [rbp-90h] BYREF
  __int64 v50; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v51; // [rsp+80h] [rbp-80h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-60h] BYREF
  void *v54; // [rsp+B0h] [rbp-50h]
  int v55; // [rsp+B8h] [rbp-48h]
  int v56; // [rsp+BCh] [rbp-44h]
  const wchar_t *v57; // [rsp+C0h] [rbp-40h]
  int v58; // [rsp+C8h] [rbp-38h]
  int v59; // [rsp+CCh] [rbp-34h]
  __int64 *v60; // [rsp+D0h] [rbp-30h]
  __int64 v61; // [rsp+D8h] [rbp-28h]
  __int64 *v62; // [rsp+E0h] [rbp-20h]
  __int64 v63; // [rsp+E8h] [rbp-18h]
  unsigned int *v64; // [rsp+F0h] [rbp-10h]
  __int64 v65; // [rsp+F8h] [rbp-8h]
  char *v66; // [rsp+100h] [rbp+0h]
  __int64 v67; // [rsp+108h] [rbp+8h]
  int *v68; // [rsp+110h] [rbp+10h]
  __int64 v69; // [rsp+118h] [rbp+18h]
  __int64 *v70; // [rsp+120h] [rbp+20h]
  __int64 v71; // [rsp+128h] [rbp+28h]
  __int64 *v72; // [rsp+130h] [rbp+30h]
  __int64 v73; // [rsp+138h] [rbp+38h]

  v8 = a5;
  v10 = a2;
  v44 = a3;
  v42 = a2;
  v12 = 0;
  v51 = a8;
  DueTime.QuadPart = 0LL;
  if ( !a5 )
  {
    v12 = 1;
    HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)a1, 0);
    v10 = v42;
  }
  v13 = *(_RTL_SRWLOCK **)(a1 + 704);
  if ( a7 )
  {
    AppliedTaskCompletions = HampHostGetAppliedTaskCompletions((struct _RM_HAM_ACTIVITY_HOST *)a1);
    v38 = (AppliedTaskCompletions & *a7) == 0;
    *a7 &= AppliedTaskCompletions;
    if ( !v38 )
    {
      v31 = -1058275328;
      goto LABEL_66;
    }
  }
  v14 = *(_QWORD *)(a1 + 664);
  v15 = (unsigned __int64)v14 >> 16;
  if ( (BYTE2(v14) & 3u) >= (unsigned __int64)(unsigned int)v10 )
  {
    if ( (unsigned int)dword_1800E82B0 > 5 )
    {
      v40 = v10;
      v41[0] = BYTE2(v14) & 3;
      v39 = 32LL;
      if ( a1 )
      {
        v39 = a1 - 32;
      }
      v46 = *(_QWORD *)v39;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        a1 - 32,
        byte_1800D3838,
        v14,
        v10,
        (__int64)&v46,
        (__int64)&v40,
        (__int64)v41);
    }
    goto LABEL_65;
  }
  if ( (v14 & 0x800000000LL) != 0 || v14 < 0 )
  {
    if ( (unsigned int)dword_1800E82B0 > 5 )
    {
      v47 = *(_QWORD *)(a1 - 32);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)&dword_1800E82B0,
        byte_1800D34FB,
        v14,
        v10,
        (__int64)&v47);
    }
LABEL_65:
    v31 = 0;
LABEL_66:
    v30 = 0;
    goto LABEL_45;
  }
  v16 = (_QWORD *)(a1 + 608);
  v17 = *(_QWORD *)(a1 + 608);
  if ( v17 != a1 + 608 )
  {
    v18 = v17 - 96;
    if ( v18 )
    {
      do
      {
        if ( *(_BYTE *)(v18 + 562) == 2 && *(_BYTE *)(v18 + 563) > 4u )
        {
          HampActMoveBackPendState(v18, v15);
        }
        if ( HampActCanBeInvalidated((struct _HAM_ACTIVITY *)v18) && *(_BYTE *)(v18 + 562) == 3 )
        {
          HampActRequestStopForTerminate(v19, v42, v44, a4);
        }
        v20 = *(_QWORD *)(v18 + 96);
        if ( v20 == *(_QWORD *)(v18 + 80) + 608LL )
        {
          break;
        }
        v18 = v20 - 96;
      }
      while ( v20 != 96 );
      v8 = a5;
      v16 = (_QWORD *)(a1 + 608);
    }
  }
  v45 = 0;
  v43 = 0;
  v21 = 0;
  if ( (*(_QWORD *)(a1 + 664) & 0x10000000000LL) == 0 )
  {
    RmHamHostGetCurrentState(
      (struct _RM_HAM_ACTIVITY_HOST *)a1,
      (union _RM_OPTIMIZATION_STATE *)&v45,
      (union _RM_OPTIMIZATION_STATE *)&v43);
    if ( ((v45 & 0x80u) == 0 || (v43 & 0x80u) != 0) && ((v45 & 0x100) == 0 || (v43 & 0x100) != 0) )
    {
      v36 = *(_QWORD *)(a1 + 664);
      if ( (v36 & 0x800000000LL) == 0 && ((v36 & 0x40000000000LL) == 0 || (v36 & 0x30000) == 0) )
      {
        v21 = 1;
      }
    }
  }
  v22 = 80;
  *(_QWORD *)(a1 + 664) = ((__int64)(int)v42 << 16) ^ (*(_QWORD *)(a1 + 664) ^ ((__int64)(int)v42 << 16)) & 0xFFFFFFFFFFFCFFFFuLL;
  *(_WORD *)(a1 + 664) = v44;
  if ( (_QWORD *)*v16 != v16 )
  {
    v23 = *v16 - 96LL;
    if ( *v16 != 96LL )
    {
      while ( 1 )
      {
        v24 = *(_BYTE *)(v23 + 562);
        if ( v24 != 3 && (v24 != 2 || !*(_BYTE *)(v23 + 563)) || (*(_BYTE *)(v23 + 552) & 8) != 0 )
        {
          goto LABEL_29;
        }
        if ( *(_QWORD *)(a1 + 872) )
        {
          break;
        }
        v25 = *(_BYTE *)(v23 + 428);
        if ( v22 >= v25 )
        {
          goto LABEL_28;
        }
LABEL_29:
        v26 = *(_QWORD *)(v23 + 96);
        if ( v26 != *(_QWORD *)(v23 + 80) + 608LL )
        {
          v23 = v26 - 96;
          if ( v26 != 96 )
          {
            continue;
          }
        }
        goto LABEL_31;
      }
      v25 = v22;
      if ( v22 >= *(_BYTE *)(v23 + 427) )
      {
        v25 = *(_BYTE *)(v23 + 427);
      }
LABEL_28:
      v22 = v25;
      goto LABEL_29;
    }
  }
LABEL_31:
  *(_QWORD *)(a1 + 664) &= 0xFFFFFFFFFC03FFFFuLL;
  *(_QWORD *)(a1 + 664) |= (unsigned __int64)v22 << 18;
  *(_DWORD *)(a1 + 852) = CempQueryUnbiasedInterruptTimeMs64();
  *(_DWORD *)(a1 + 856) = a6;
  HampHostCheckUpdateSuspendWaitState((struct _RM_HAM_ACTIVITY_HOST *)a1, v21, v27, v28);
  if ( v42 == 2 )
  {
    *(_QWORD *)(a1 + 664) |= 0x8000000000000uLL;
    if ( *(_DWORD *)(a1 + 656) != GetCurrentThreadId() )
    {
      HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)a1, 0);
    }
  }
  else
  {
    HampHostCheckQueueTerminateWorker((struct _RM_HAM_ACTIVITY_HOST *)a1, 0);
  }
  if ( a4 )
  {
    Pid = HampClientGetPid((_RTL_SRWLOCK *)a4);
  }
  else
  {
    Pid = 0;
  }
  if ( !*(_QWORD *)(a1 + 1056)
    && TpAllocTimer(
         (PTP_TIMER *)(a1 + 1056),
         HampHostTerminateWatchdog,
         (PVOID)a1,
         (PTP_CALLBACK_ENVIRON)((*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 792) + 88LL) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                                       + 120)
                                           + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                              + 584)) >= 0 )
  {
    DueTime.QuadPart = -10000LL
                     * *(unsigned int *)((*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 792) + 88LL)
                                                                             + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                                                + 120)
                                                    + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                       + 680);
    TpSetTimer(*(PTP_TIMER *)(a1 + 1056), &DueTime, 0, 0);
  }
  if ( !v13 )
  {
    v30 = 0;
    if ( v8 == 2 )
    {
      goto LABEL_41;
    }
    goto LABEL_40;
  }
  if ( v8 != 2 )
  {
    HampDepGroupAcquireLockExclusive(v13);
    if ( v8 == 3 )
    {
      HampDepGroupQueueWorker((struct _HAM_DEPENDENCY_GROUP *)v13);
      v30 = 0;
    }
    else
    {
      v30 = HampDepGroupTryEnterStateChange((struct _HAM_DEPENDENCY_GROUP *)v13, (unsigned __int64 *)(a1 + 624));
    }
    HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)v13);
LABEL_40:
    HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)a1, 0);
    goto LABEL_41;
  }
  ++v13[14].Ptr;
  v30 = 0;
LABEL_41:
  if ( (unsigned int)dword_1800E82B0 > 4
    && (qword_1800E82C0 & 0x400000000008LL) != 0
    && (qword_1800E82C8 & 0x400000000008LL) == qword_1800E82C8 )
  {
    v50 = *(_QWORD *)(a1 + 816);
    v40 = v42;
    LODWORD(v46) = *(_DWORD *)(a1 - 64 + 624);
    v42 = Pid;
    v49 = 0x1000000LL;
    v73 = 8LL;
    v71 = 8LL;
    v33 = (const wchar_t *)(a1 + 24);
    v69 = 4LL;
    v67 = 1LL;
    v65 = 4LL;
    v47 = *(_QWORD *)(((a1 - 64) & -(__int64)(a1 != 0)) + 0x20);
    v72 = &v49;
    v70 = &v50;
    v68 = &v44;
    v66 = &v40;
    v64 = &v42;
    v62 = &v46;
    v60 = &v47;
    v63 = 4LL;
    v61 = 8LL;
    if ( a1 == -24 )
    {
      v33 = &word_1800C1A7C;
      v35 = 2;
    }
    else
    {
      v34 = -1LL;
      do
      {
        ++v34;
      }
      while ( v33[v34] );
      v35 = 2 * v34 + 2;
    }
    v58 = v35;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = (ULONGLONG)off_1800E82B8;
    v57 = v33;
    EventDescriptor.Keyword = 0x400000000008LL;
    v59 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_1800E82B8;
    v54 = &unk_1800D2D05;
    UserData.Reserved = 2;
    v55 = 129;
    v56 = 1;
    v43 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xAu, &UserData);
  }
  if ( v12 )
  {
    HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)a1);
    v12 = 0;
    if ( v30 )
    {
      v30 = 0;
      HampDepGroupRunStateChangeWorker((struct _HAM_DEPENDENCY_GROUP *)v13);
    }
  }
  v31 = 0;
LABEL_45:
  *v51 = v30;
  if ( v12 )
  {
    HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)a1);
  }
  return v31;
}
