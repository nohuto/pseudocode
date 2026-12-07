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
 *     __security_check_cookie
 */

void __fastcall HampHostCheckUpdateSuspendWaitState(struct _RM_HAM_ACTIVITY_HOST *a1, int a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // r15
  struct _HOST_ACTIVITY_MANAGER *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  _BYTE v13[4]; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-35h] BYREF
  __int64 v15; // [rsp+48h] [rbp-31h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-19h] BYREF
  void *v18; // [rsp+70h] [rbp-9h]
  int v19; // [rsp+78h] [rbp-1h]
  int v20; // [rsp+7Ch] [rbp+3h]
  __int64 *v21; // [rsp+80h] [rbp+7h]
  __int64 v22; // [rsp+88h] [rbp+Fh]
  _BYTE *v23; // [rsp+90h] [rbp+17h]
  __int64 v24; // [rsp+98h] [rbp+1Fh]

  v14 = 0;
  LODWORD(v15) = 0;
  if ( (*((_QWORD *)a1 + 83) & 0x10000000000LL) != 0 )
  {
    v4 = 0;
  }
  else
  {
    RmHamHostGetCurrentState(a1, (union _RM_OPTIMIZATION_STATE *)&v14, (union _RM_OPTIMIZATION_STATE *)&v15);
    if ( (v14 & 0x80u) == 0 || (v15 & 0x80u) != 0LL )
    {
      if ( (v14 & 0x100) == 0 || (v15 & 0x100) != 0 )
      {
        v6 = *((_QWORD *)a1 + 83);
        if ( (v6 & 0x800000000LL) != 0 )
        {
          v4 = 0;
        }
        else if ( (v6 & 0x40000000000LL) == 0 || (v4 = 0, (v6 & 0x30000) == 0) )
        {
          v4 = 1;
        }
      }
      else
      {
        v4 = 0;
      }
    }
    else
    {
      v4 = 0;
    }
  }
  if ( a2 != v4 )
  {
    if ( !v4 && a2 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 99) + 88LL) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                 + 120)
                     + 32LL) & 0xFFFFFFFFFFFFFFFCuLL;
      HampManagerAcquireLockExclusive(*(PRTL_SRWLOCK *)(v7 + 184));
      v8 = *(struct _HOST_ACTIVITY_MANAGER **)(v7 + 184);
      if ( *(_DWORD *)(v7 + 268) )
      {
        ++*(_QWORD *)(v7 + 280);
        HampManagerReleaseLockExclusive(v8);
        RtlWakeAddressAll((PVOID)(v7 + 280));
      }
      else
      {
        HampManagerReleaseLockExclusive(v8);
      }
      if ( (unsigned int)HampHostIsQuiesceSerialized(a1) && (unsigned int)HampHostIsResumed(a1) )
      {
        v9 = *(_QWORD *)(*((_QWORD *)a1 + 99) + 88LL);
        HampPkgAcquireLockExclusive((_RTL_SRWLOCK *)v9);
        HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v9);
        RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)(v9 + 320));
      }
    }
    v5 = *((_QWORD *)a1 + 88);
    if ( v5 )
    {
      HampDepGroupAcquireLockExclusive(*((_RTL_SRWLOCK **)a1 + 88));
      if ( !a2 || v4 )
      {
        ++*(_DWORD *)(v5 + 88);
      }
      else
      {
        --*(_DWORD *)(v5 + 88);
      }
      v12 = *(unsigned int *)(v5 + 88);
      if ( (unsigned int)dword_1800E22B0 > 5 )
      {
        v15 = *((_QWORD *)a1 - 3);
        *(_QWORD *)&EventDescriptor.Id = *(_QWORD *)v5;
        v13[0] = v4;
        v14 = v12;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
          v12,
          byte_1800CDBBB,
          v10,
          v11,
          (__int64)&EventDescriptor,
          (__int64)&v14,
          (__int64)&v15,
          (__int64)v13);
      }
      HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)v5);
    }
    else if ( (unsigned int)dword_1800E22B0 > 5 )
    {
      v15 = *((_QWORD *)a1 - 3);
      v13[0] = v4;
      v23 = v13;
      v24 = 1LL;
      v21 = &v15;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = (ULONGLONG)off_1800E22B8;
      v22 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)off_1800E22B8;
      v18 = &unk_1800CE424;
      UserData.Reserved = 2;
      v19 = 52;
      v20 = 1;
      v14 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(qword_1800E22D0, &EventDescriptor, 0LL, 0LL, 4u, &UserData);
    }
  }
}
