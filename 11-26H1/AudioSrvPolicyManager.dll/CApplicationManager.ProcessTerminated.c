/*
 * XREFs of ?ProcessTerminated@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a57db9963e5a44e7e98dd749c7c1930c__void_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?CanBeRemoved@CProcess@@QEAAHXZ
 *     ?ClearCastingState@CProcess@@QEAAXXZ
 *     ?ClearDialogSessionState@CProcess@@QEAAXXZ
 *     ?ClearSmtcSubscriptions@CProcess@@QEAAXXZ
 *     ?ClearVoipCallState@CProcess@@QEAAXXZ
 *     ?DelinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 *     ?MarkAsTerminated@CProcess@@QEAAXXZ
 *     ?NotifyPLM@CProcess@@QEAAXW4_PLM_EXEMPTION@@@Z
 *     ?OnSmtcSubscriptionChanged@CApplication@@QEAAXXZ
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?ReevaluateActiveMediaAppStatusForApplication@CApplicationManager@@IEAAXPEAVCApplication@@@Z
 *     ?RegisteredForSoundLevelNotifications@CProcess@@QEAAXHW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?RegisteredForTrackStateNotifications@CProcess@@QEAAXHW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?RemoveProcess@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 *     ?TsSessionIdDeleteAppManagerClient@@YAXPEAVCProcess@@@Z
 *     ?TsSessionIdIsAScreenReaderProcess@@YA_NKKPEAM@Z
 *     ?TsSessionIdScreenReaderStateChanged@@YAJKKHMPEAH@Z
 *     ?TsSessionIsActiveMediaApplication@@YA_NPEAVCApplication@@@Z
 *     ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::ProcessTerminated(CApplicationManager *this, struct CProcess *a2)
{
  CApplicationManager *v3; // rbp
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r9
  struct CApplication *v6; // rsi
  CApplication *v7; // rcx
  CApplicationManager *v9; // [rsp+50h] [rbp+8h] BYREF
  char *v10; // [rsp+58h] [rbp+10h]

  v9 = this;
  v3 = g_ApplicationManager;
  v4 = AudioSrvPolicyManagerTelemetryProvider::Provider();
  if ( *(_DWORD *)v4 > 4u
    && (*((_DWORD *)v4 + 4) & 0x8000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x8000LL) == *((_QWORD *)v4 + 3) )
  {
    LODWORD(v9) = *((_DWORD *)a2 + 40);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v4,
      byte_18005BCC6,
      (__int64)v4,
      v5,
      (__int64)&v9);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 32));
  v10 = (char *)v3 + 32;
  v6 = (struct CApplication *)*((_QWORD *)a2 + 28);
  LODWORD(v9) = 0;
  CProcess::MarkAsTerminated(a2);
  if ( TsSessionIdIsAScreenReaderProcess(*((_DWORD *)a2 + 41), *((_DWORD *)a2 + 40), 0LL) )
  {
    TsSessionIdScreenReaderStateChanged(
      *((unsigned int *)a2 + 41),
      *((_DWORD *)a2 + 40),
      0,
      1.0,
      (struct TSSession *)&v9);
    if ( (_DWORD)v9 )
    {
      CApplicationManager::UpdateVolumeForAllAppsInSession((__int64)v3, *((_DWORD *)a2 + 41), 3);
    }
  }
  if ( v6 && TsSessionIsActiveMediaApplication(v6) )
  {
    CApplicationManager::ReevaluateActiveMediaAppStatusForApplication(v3, v6);
  }
  if ( (*((_BYTE *)a2 + 448) & 1) != 0 )
  {
    CProcess::RegisteredForSoundLevelNotifications((__int64)a2, 0, -1);
  }
  if ( *((_DWORD *)a2 + 124) )
  {
    CProcess::ClearSmtcSubscriptions(a2);
    if ( v6 )
    {
      CApplication::OnSmtcSubscriptionChanged(v6);
    }
  }
  if ( (*((_DWORD *)a2 + 112) & 0x1000) != 0 )
  {
    CProcess::RegisteredForTrackStateNotifications((__int64)a2, 0, -1);
  }
  if ( *((_DWORD *)a2 + 113) )
  {
    TsSessionIdDeleteAppManagerClient(a2);
    *((_DWORD *)a2 + 113) = 0;
  }
  if ( *((_DWORD *)a2 + 114) )
  {
    *((_DWORD *)a2 + 114) = 0;
  }
  *((_DWORD *)a2 + 122) = 0;
  CProcess::ClearCastingState(a2);
  CProcess::ClearVoipCallState(a2);
  CProcess::ClearDialogSessionState(a2);
  CProcess::NotifyPLM((__int64)a2, 1);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 32));
  v9 = (CApplicationManager *)((char *)v3 + 32);
  if ( (unsigned int)CProcess::CanBeRemoved(a2) )
  {
    v7 = (CApplication *)*((_QWORD *)a2 + 28);
    if ( v7 )
    {
      CApplication::DelinkProcess(v7, (CApplication **)a2);
    }
    CApplicationManager::RemoveProcess(v3, a2);
  }
  if ( v3 != (CApplicationManager *)-32LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 32));
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 32));
  }
  return 0LL;
}
