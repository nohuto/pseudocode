/*
 * XREFs of ?HampPdcPlmWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerAcquireLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerLogCaptureState@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcPlmUpdateState@@YAKPEAU_HAM_PDC_CONTEXT@@KK@Z
 *     ?HampSlsEndScenarioInstance@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@@Z
 *     ?HampSystemNotificationClientAcknowledge@@YAXPEAXJ@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     CempQueryUnbiasedInterruptTimeMs64
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall HampPdcPlmWorker(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  char v4; // r14
  unsigned int v5; // esi
  DWORD CurrentThreadId; // eax
  struct _HOST_ACTIVITY_MANAGER *v7; // rcx
  int v8; // r15d
  unsigned int v9; // edi
  int updated; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  LARGE_INTEGER *v15; // r9
  struct _HOST_ACTIVITY_MANAGER *v16; // rcx
  int v17; // edx
  __int64 v18; // r8
  __int64 v19; // r9
  struct _HOST_ACTIVITY_MANAGER *v20; // [rsp+38h] [rbp-89h] BYREF
  __int64 v21; // [rsp+40h] [rbp-81h] BYREF
  __int64 CompareAddress; // [rsp+48h] [rbp-79h] BYREF
  __int64 v23; // [rsp+50h] [rbp-71h] BYREF
  _BYTE v24[144]; // [rsp+58h] [rbp-69h] BYREF

  memset_0(v24, 0, 0x88uLL);
  v4 = 0;
  v21 = 0LL;
  v5 = 0;
  CompareAddress = 0LL;
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v24);
  if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E22B0,
      byte_1800D0F9F);
  }
  v20 = *(struct _HOST_ACTIVITY_MANAGER **)Context;
  HampManagerAcquireLockExclusive((PRTL_SRWLOCK)v20);
  CurrentThreadId = GetCurrentThreadId();
  v7 = *(struct _HOST_ACTIVITY_MANAGER **)Context;
  *((_DWORD *)Context + 18) = CurrentThreadId;
  HampManagerReleaseLockExclusive(v7);
  *((_QWORD *)Context + 5) = 0LL;
  v8 = 0;
  *((_QWORD *)Context + 6) = 0LL;
  *((_DWORD *)Context + 14) |= 1u;
  while ( 1 )
  {
    HampManagerAcquireLockShared(*(_RTL_SRWLOCK **)Context);
    if ( !*((_DWORD *)Context + 21) )
    {
      break;
    }
    v5 = CempQueryUnbiasedInterruptTimeMs64() - *((_DWORD *)Context + 21);
    CompareAddress = *((_QWORD *)Context + 12);
    HampManagerReleaseLockShared(*(_RTL_SRWLOCK **)Context);
    v9 = -1;
    if ( v5 >= 0x57E40 )
    {
      if ( !v8 )
      {
        v8 = 1;
        v4 = 1;
        HampManagerLogCaptureState((_RTL_SRWLOCK *)v20);
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
    }
    else
    {
      v9 = 360000 - v5;
    }
    updated = HampPdcPlmUpdateState((_RTL_SRWLOCK **)Context, v5, v4);
    v4 = 0;
    if ( !updated )
    {
      goto LABEL_21;
    }
    v11 = *((_DWORD *)Context + 19);
    if ( v5 < v11 )
    {
      v12 = v11 - v5;
      if ( v9 >= v12 )
      {
        v9 = v12;
      }
    }
    v13 = *((_DWORD *)Context + 20);
    if ( v5 < v13 )
    {
      v14 = v13 - v5;
      if ( v9 >= v14 )
      {
        v9 = v14;
      }
    }
    v15 = (LARGE_INTEGER *)&v21;
    v21 = -10000LL * v9;
    if ( v9 == -1 )
    {
      v15 = 0LL;
    }
    RtlWaitOnAddress(Context + 96, &CompareAddress, 8uLL, v15);
  }
  HampManagerReleaseLockShared(*(_RTL_SRWLOCK **)Context);
LABEL_21:
  HampSlsEndScenarioInstance((struct _HAM_SLEEP_STUDY_CONTEXT *)(Context + 24));
  HampManagerAcquireLockExclusive(*(PRTL_SRWLOCK *)Context);
  v16 = *(struct _HOST_ACTIVITY_MANAGER **)Context;
  *((_DWORD *)Context + 18) = 0;
  HampManagerReleaseLockExclusive(v16);
  HampSystemNotificationClientAcknowledge(*((_QWORD *)Context + 1), v17);
  if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 0x400000000008LL) )
  {
    v23 = 0x1000000LL;
    LODWORD(v20) = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800E22B0,
      byte_1800D0EB5,
      v18,
      v19,
      (__int64)&v20,
      (__int64)&v23);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 8LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E22B0,
      byte_1800D102A);
  }
}
