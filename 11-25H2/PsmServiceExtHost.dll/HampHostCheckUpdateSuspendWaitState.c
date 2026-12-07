/*
 * XREFs of ?HampHostCheckUpdateSuspendWaitState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 * Callers:
 *     ?HampHostCheckQueueTerminateWorker@@YAEPEAU_RM_HAM_ACTIVITY_HOST@@E@Z
 *     ?HampHostCollectErrorReport@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostInvalidateActivities@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_REASON@@_KK@Z
 *     ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 *     ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 *     ?HampHostTerminateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?RmHamHostStateWorkerWaitForQuiesce@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K1_KW4_HAM_HOST_WAIT_TYPE@@@Z
 *     ?RmpEnforcementOptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostIsQuiesceSerialized@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostIsResumed@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPkgAcquireLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 */

void __fastcall HampHostCheckUpdateSuspendWaitState(struct _RM_HAM_ACTIVITY_HOST *a1, int a2, __int64 a3, __int64 a4)
{
  int v6; // edi
  __int64 *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // r14
  struct _HOST_ACTIVITY_MANAGER *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // [rsp+80h] [rbp+38h] BYREF
  int v17; // [rsp+88h] [rbp+40h] BYREF
  __int64 v18; // [rsp+90h] [rbp+48h] BYREF
  __int64 v19; // [rsp+98h] [rbp+50h] BYREF

  v17 = 0;
  LODWORD(v16) = 0;
  v6 = 0;
  if ( (*((_QWORD *)a1 + 83) & 0x10000000000LL) == 0 )
  {
    RmHamHostGetCurrentState(a1, (union _RM_OPTIMIZATION_STATE *)&v17, (union _RM_OPTIMIZATION_STATE *)&v16);
    if ( ((v17 & 0x80u) == 0 || (v16 & 0x80u) != 0LL) && ((v17 & 0x100) == 0 || (v16 & 0x100) != 0) )
    {
      v9 = *((_QWORD *)a1 + 83);
      if ( (v9 & 0x800000000LL) == 0 && ((v9 & 0x40000000000LL) == 0 || (v9 & 0x30000) == 0) )
      {
        v6 = 1;
      }
    }
  }
  if ( a2 != v6 )
  {
    if ( !v6 && a2 )
    {
      v10 = (*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 99) + 88LL) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                   + 120)
                       + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
          + 168;
      HampManagerAcquireLockExclusive(*(struct _HOST_ACTIVITY_MANAGER **)v10);
      v11 = *(struct _HOST_ACTIVITY_MANAGER **)v10;
      if ( *(_DWORD *)(v10 + 108) )
      {
        ++*(_QWORD *)(v10 + 120);
        HampManagerReleaseLockExclusive(v11);
        RtlWakeAddressAll((PVOID)(v10 + 120));
      }
      else
      {
        HampManagerReleaseLockExclusive(v11);
      }
      if ( (unsigned int)HampHostIsQuiesceSerialized(a1) && (unsigned int)HampHostIsResumed(a1) )
      {
        v12 = *(_QWORD *)(*((_QWORD *)a1 + 99) + 88LL);
        HampPkgAcquireLockExclusive((_RTL_SRWLOCK *)v12);
        HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v12);
        RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)(v12 + 320));
      }
    }
    v7 = (__int64 *)*((_QWORD *)a1 + 88);
    if ( v7 )
    {
      HampDepGroupAcquireLockExclusive(*((_RTL_SRWLOCK **)a1 + 88));
      if ( !a2 || v6 )
      {
        ++*((_DWORD *)v7 + 22);
      }
      else
      {
        --*((_DWORD *)v7 + 22);
      }
      if ( (unsigned int)dword_1800E82B0 > 5 )
      {
        LODWORD(v16) = *((_DWORD *)v7 + 22);
        LOBYTE(v17) = v6;
        v15 = 32LL;
        if ( a1 )
        {
          v15 = (__int64)a1 - 32;
        }
        v18 = *(_QWORD *)v15;
        v19 = *v7;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
          v15,
          byte_1800D2EAB,
          v13,
          v14,
          (__int64)&v19,
          (__int64)&v16,
          (__int64)&v18,
          (__int64)&v17);
      }
      HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)v7);
    }
    else if ( (unsigned int)dword_1800E82B0 > 5 )
    {
      LOBYTE(v17) = v6;
      v8 = 32LL;
      if ( a1 )
      {
        v8 = (__int64)a1 - 32;
      }
      v16 = *(_QWORD *)v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        v8,
        byte_1800D3709,
        a3,
        a4,
        (__int64)&v16,
        (__int64)&v17);
    }
  }
}
