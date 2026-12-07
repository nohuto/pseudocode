/*
 * XREFs of ?HampPdcPlmWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveDamPhaseForHam@@@details@wil@@QEAA_NXZ
 *     ?HampManagerAcquireLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerLogCaptureState@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcPlmUpdateState@@YAKPEAU_HAM_PDC_CONTEXT@@KK@Z
 *     ?HampPdcResetWorker@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampPdcSetCurrentThreadWorker@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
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
  int v6; // r15d
  unsigned int v7; // edi
  int updated; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  LARGE_INTEGER *v13; // r9
  int v14; // edx
  __int64 v15; // r8
  __int64 v16; // r9
  struct _HOST_ACTIVITY_MANAGER *v17; // [rsp+38h] [rbp-89h] BYREF
  __int64 v18; // [rsp+40h] [rbp-81h] BYREF
  __int64 CompareAddress; // [rsp+48h] [rbp-79h] BYREF
  __int64 v20; // [rsp+50h] [rbp-71h] BYREF
  _BYTE v21[144]; // [rsp+58h] [rbp-69h] BYREF

  memset_0(v21, 0, 0x88uLL);
  v4 = 0;
  v18 = 0LL;
  v5 = 0;
  CompareAddress = 0LL;
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v21);
  if ( (unsigned int)dword_1800E82B0 > 4 && tlgKeywordOn((__int64)&dword_1800E82B0, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E82B0,
      byte_1800D6129);
  }
  v17 = *(struct _HOST_ACTIVITY_MANAGER **)Context;
  HampPdcSetCurrentThreadWorker((struct _HOST_ACTIVITY_MANAGER **)Context);
  *((_QWORD *)Context + 6) = 0LL;
  v6 = 0;
  *((_QWORD *)Context + 7) = 0LL;
  *((_DWORD *)Context + 16) |= 1u;
  while ( 1 )
  {
    HampManagerAcquireLockShared(*(_RTL_SRWLOCK **)Context);
    if ( !*((_DWORD *)Context + 27) )
    {
      break;
    }
    v5 = CempQueryUnbiasedInterruptTimeMs64() - *((_DWORD *)Context + 27);
    CompareAddress = *((_QWORD *)Context + 15);
    HampManagerReleaseLockShared(*(_RTL_SRWLOCK **)Context);
    v7 = -1;
    if ( v5 >= 0x57E40 )
    {
      if ( !v6 )
      {
        v6 = 1;
        v4 = 1;
        HampManagerLogCaptureState(v17);
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
    }
    else
    {
      v7 = 360000 - v5;
    }
    updated = HampPdcPlmUpdateState((struct _HAM_PDC_CONTEXT *)Context, v5, v4);
    v4 = 0;
    if ( !updated )
    {
      goto LABEL_21;
    }
    v9 = *((_DWORD *)Context + 25);
    if ( v5 < v9 )
    {
      v10 = v9 - v5;
      if ( v7 >= v10 )
      {
        v7 = v10;
      }
    }
    v11 = *((_DWORD *)Context + 26);
    if ( v5 < v11 )
    {
      v12 = v11 - v5;
      if ( v7 >= v12 )
      {
        v7 = v12;
      }
    }
    v13 = (LARGE_INTEGER *)&v18;
    v18 = -10000LL * v7;
    if ( v7 == -1 )
    {
      v13 = 0LL;
    }
    RtlWaitOnAddress(Context + 120, &CompareAddress, 8uLL, v13);
  }
  HampManagerReleaseLockShared(*(_RTL_SRWLOCK **)Context);
LABEL_21:
  HampSlsEndScenarioInstance((struct _HAM_SLEEP_STUDY_CONTEXT *)(Context + 32));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveDamPhaseForHam>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RemoveDamPhaseForHam>::GetImpl'::`2'::impl) )
  {
    HampPdcResetWorker((struct _HOST_ACTIVITY_MANAGER **)Context);
  }
  HampSystemNotificationClientAcknowledge(*((_QWORD *)Context + 1), v14);
  if ( (unsigned int)dword_1800E82B0 > 4 && tlgKeywordOn((__int64)&dword_1800E82B0, 0x400000000008LL) )
  {
    v20 = 0x1000000LL;
    LODWORD(v17) = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800E82B0,
      byte_1800D6364,
      v15,
      v16,
      (__int64)&v17,
      (__int64)&v20);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveDamPhaseForHam>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RemoveDamPhaseForHam>::GetImpl'::`2'::impl) )
  {
    HampPdcResetWorker((struct _HOST_ACTIVITY_MANAGER **)Context);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E82B0 > 4 && tlgKeywordOn((__int64)&dword_1800E82B0, 8LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E82B0,
      byte_1800D61AF);
  }
}
