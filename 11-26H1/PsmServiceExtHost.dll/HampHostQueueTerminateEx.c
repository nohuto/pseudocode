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
 *     ?HamSrvTerminateActivityHost@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_KKK@Z
 *     ?HamSrvTerminateApplicationHost@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_K@Z
 *     ?HamSrvTerminateHostForBi@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_KW4_HAM_TERMINATE_REASON@@@Z
 *     ?HamSrvTerminateSelf@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HAM_TERMINATE_TYPE@@@Z
 *     ?RmpActivityHostRevokeResourceSets@@YAXPEAU_RM_ACTIVITY_HOST@@W4_RM_REVOKE_POLICY@@W4_RM_REVOKE_REASON_INTERNAL@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapperByVal@$00@@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapperByVal@$00@@544@Z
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
 *     ?HampHostComputeEffectivePriority@@YAEPEAU_RM_HAM_ACTIVITY_HOST@@_K@Z
 *     ?HampHostGetAppliedTaskCompletions@@YA_KPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostIsSuspendWaiter@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostQueueErrorReport@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostGetJobType@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     _tlgKeywordOn
 *     CempQueryUnbiasedInterruptTimeMs64
 */

__int64 __fastcall HampHostQueueTerminateEx(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        _DWORD *a8)
{
  int v8; // r14d
  int v9; // r15d
  __int64 v10; // r13
  struct _HAM_CLIENT_CONTEXT *v11; // r12
  _RTL_SRWLOCK *v13; // rsi
  __int64 AppliedTaskCompletions; // rax
  _QWORD *v15; // r11
  bool v16; // zf
  int v17; // ebx
  unsigned int v18; // esi
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  struct _HAM_ACTIVITY *FirstActivity; // rbx
  __int16 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // rcx
  int IsSuspendWaiter; // ebx
  __int16 v27; // ax
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // rcx
  int JobType; // [rsp+60h] [rbp-29h] BYREF
  LARGE_INTEGER DueTime; // [rsp+68h] [rbp-21h] BYREF
  __int64 v35; // [rsp+70h] [rbp-19h] BYREF
  __int64 v36; // [rsp+78h] [rbp-11h] BYREF
  __int64 v37; // [rsp+80h] [rbp-9h] BYREF
  const wchar_t *v38; // [rsp+88h] [rbp-1h] BYREF
  __int64 v39; // [rsp+D0h] [rbp+47h] BYREF
  int v40; // [rsp+E0h] [rbp+57h]

  v40 = a3;
  v8 = a5;
  v9 = 0;
  v10 = a2;
  v11 = (struct _HAM_CLIENT_CONTEXT *)a4;
  DueTime.QuadPart = 0LL;
  if ( !a5 )
  {
    v9 = 1;
    HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)a1, 0);
  }
  v13 = *(_RTL_SRWLOCK **)(a1 + 704);
  if ( a7 )
  {
    AppliedTaskCompletions = HampHostGetAppliedTaskCompletions((struct _RM_HAM_ACTIVITY_HOST *)a1);
    v16 = (AppliedTaskCompletions & *v15) == 0;
    *v15 &= AppliedTaskCompletions;
    if ( !v16 )
    {
      v17 = 0;
      v18 = -1058275328;
      goto LABEL_56;
    }
  }
  v19 = *(_QWORD *)(a1 + 664);
  if ( (BYTE2(v19) & 3u) < (unsigned __int64)(unsigned int)v10 )
  {
    if ( (v19 & 0x800000000LL) != 0 || v19 < 0 )
    {
      if ( (unsigned int)dword_1800E22B0 > 5 )
      {
        v31 = 32LL;
        if ( a1 )
        {
          v31 = a1 - 24;
        }
        a7 = *(_QWORD *)v31;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
          (__int64)&dword_1800E22B0,
          byte_1800CE192,
          v19,
          a4,
          (__int64)&a7);
      }
      goto LABEL_54;
    }
    FirstActivity = HampHostGetFirstActivity((struct _RM_HAM_ACTIVITY_HOST *)a1);
    if ( FirstActivity )
    {
      v23 = v40;
      do
      {
        if ( *((_BYTE *)FirstActivity + 562) == 2 && *((_BYTE *)FirstActivity + 563) > 4u )
        {
          HampActMoveBackPendState((__int64)FirstActivity, v21);
        }
        if ( HampActCanBeInvalidated(FirstActivity) && *((_BYTE *)FirstActivity + 562) == 3 )
        {
          HampActRequestStopForTerminate(v24, v10, v23, v11);
        }
        v21 = *((_QWORD *)FirstActivity + 12);
        v25 = *((_QWORD *)FirstActivity + 10);
        FirstActivity = 0LL;
        if ( v21 != v25 + 608 )
        {
          FirstActivity = (struct _HAM_ACTIVITY *)(v21 - 96);
        }
      }
      while ( FirstActivity );
      v8 = a5;
    }
    IsSuspendWaiter = HampHostIsSuspendWaiter((struct _RM_HAM_ACTIVITY_HOST *)a1);
    v27 = v40;
    *(_QWORD *)(a1 + 664) = (v10 << 16) ^ (*(_QWORD *)(a1 + 664) ^ (v10 << 16)) & 0xFFFFFFFFFFFCFFFFuLL;
    *(_WORD *)(a1 + 664) = v27;
    *(_QWORD *)(a1 + 664) = *(_QWORD *)(a1 + 664) & 0xFFFFFFFFFC03FFFFuLL | ((unsigned __int64)(unsigned __int8)HampHostComputeEffectivePriority((struct _RM_HAM_ACTIVITY_HOST *)a1, 0LL) << 18);
    *(_DWORD *)(a1 + 844) = CempQueryUnbiasedInterruptTimeMs64();
    *(_DWORD *)(a1 + 848) = a6;
    HampHostCheckUpdateSuspendWaitState((struct _RM_HAM_ACTIVITY_HOST *)a1, IsSuspendWaiter);
    if ( (_DWORD)v10 == 2 )
    {
      HampHostQueueErrorReport((struct _RM_HAM_ACTIVITY_HOST *)a1);
    }
    else
    {
      HampHostCheckQueueTerminateWorker((struct _RM_HAM_ACTIVITY_HOST *)a1, 0);
    }
    if ( v11 )
    {
      LODWORD(v11) = HampClientGetPid((_RTL_SRWLOCK *)v11);
    }
    if ( !*(_QWORD *)(a1 + 1048)
      && TpAllocTimer((PTP_TIMER *)(a1 + 1048), HampHostTerminateWatchdog, (PVOID)a1, 0LL) >= 0 )
    {
      DueTime.QuadPart = -10000LL
                       * *(unsigned int *)((*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 792) + 88LL)
                                                                               + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                                                  + 120)
                                                      + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                         + 576);
      TpSetTimer(*(PTP_TIMER *)(a1 + 1048), &DueTime, 0, 0);
    }
    if ( v13 )
    {
      if ( v8 == 2 )
      {
        ++v13[14].Ptr;
        v17 = 0;
        goto LABEL_42;
      }
      HampDepGroupAcquireLockExclusive(v13);
      if ( v8 == 3 )
      {
        HampDepGroupQueueWorker((struct _HAM_DEPENDENCY_GROUP *)v13);
        v17 = 0;
      }
      else
      {
        v17 = HampDepGroupTryEnterStateChange((struct _HAM_DEPENDENCY_GROUP *)v13, (unsigned __int64 *)(a1 + 624));
      }
      HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)v13);
    }
    else
    {
      v17 = 0;
      if ( v8 == 2 )
      {
        goto LABEL_42;
      }
    }
    HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)a1, 0);
LABEL_42:
    if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 0x400000000008LL) )
    {
      v36 = *(_QWORD *)(a1 + 808);
      LODWORD(a7) = v40;
      v35 = 0x1000000LL;
      LOBYTE(a5) = v10;
      LODWORD(v39) = (_DWORD)v11;
      JobType = RmHamHostGetJobType((struct _RM_HAM_ACTIVITY_HOST *)a1);
      v30 = 32LL;
      if ( a1 )
      {
        v30 = a1 - 24;
      }
      v37 = *(_QWORD *)v30;
      v38 = (const wchar_t *)(a1 + 24);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v30,
        byte_1800CDA0A,
        v28,
        v29,
        &v38,
        (__int64)&v37,
        (__int64)&JobType,
        (__int64)&v39,
        (__int64)&a5,
        (__int64)&a7,
        (__int64)&v36,
        (__int64)&v35);
    }
    if ( v9 )
    {
      HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)a1);
      v9 = 0;
      if ( v17 )
      {
        v17 = 0;
        HampDepGroupRunStateChangeWorker((struct _HAM_DEPENDENCY_GROUP *)v13);
      }
    }
    goto LABEL_55;
  }
  if ( (unsigned int)dword_1800E22B0 > 5 )
  {
    LOBYTE(a7) = v10;
    LOBYTE(a5) = BYTE2(v19) & 3;
    v20 = 32LL;
    if ( a1 )
    {
      v20 = a1 - 24;
    }
    v39 = *(_QWORD *)v20;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v20,
      byte_1800CE548,
      v19,
      a4,
      (__int64)&v39,
      (__int64)&a7,
      (__int64)&a5);
  }
LABEL_54:
  v17 = 0;
LABEL_55:
  v18 = 0;
LABEL_56:
  *a8 = v17;
  if ( v9 )
  {
    HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)a1);
  }
  return v18;
}
