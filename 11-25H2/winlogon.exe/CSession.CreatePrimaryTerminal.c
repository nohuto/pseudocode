/*
 * XREFs of ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z
 * Callers:
 *     WinMain
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??0?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@AEBV?$test_watcher@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@1@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 *     ?InitCommandOverridePresent@@YAHXZ
 *     ?UpdateTSActivityId@@YAHXZ
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     CreatePrimaryTerminal
 *     IsWinStationConnectAndLockDesktopPresent
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CSession::CreatePrimaryTerminal(CSession *this, struct _LUID *a2, int a3)
{
  DWORD LastError; // eax
  DWORD v6; // ebx
  struct wil::details::IFailureCallback *v7; // rax
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r9
  const unsigned __int16 **v14; // rax
  const GUID *v15; // r8
  int v16; // ebx
  int PrimaryTerminal; // eax
  volatile signed __int32 *v19; // [rsp+40h] [rbp-A8h] BYREF
  volatile signed __int32 *v20; // [rsp+48h] [rbp-A0h] BYREF
  volatile signed __int32 *v21; // [rsp+50h] [rbp-98h] BYREF
  const char *v22; // [rsp+58h] [rbp-90h] BYREF
  _BYTE v23[64]; // [rsp+60h] [rbp-88h] BYREF
  GUID v24; // [rsp+A0h] [rbp-48h] BYREF
  __int128 v25; // [rsp+B0h] [rbp-38h] BYREF

  if ( a3 )
  {
    goto LABEL_25;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids);
  }
  WLEventWrite(&WLEvt_WaitForLSM_Start);
  if ( IsWinStationConnectAndLockDesktopPresent() && !(unsigned __int8)_WinStationWaitForConnect() )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids,
        LastError);
    }
    WLEventWrite(&WLEvt_WaitForLSM_Stop);
    return v6;
  }
  WLEventWrite(&WLEvt_WaitForLSM_Stop);
  v7 = tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>>((struct wil::details::IFailureCallback *)v23);
  tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(
    &v20,
    (__int64)v7);
  tip2::test_watcher<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~test_watcher<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>((__int64)v23);
  tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::operator->(
    &v20,
    (__int64 *)&v19);
  v8 = v19;
  *((_DWORD *)v19 + 72) = g_bLSMActivityId;
  *((_DWORD *)v8 + 68) = InitCommandOverridePresent();
  *((_DWORD *)v8 + 69) = *((_DWORD *)this + 64);
  *((_DWORD *)v8 + 70) = *((_DWORD *)this + 63);
  *((_DWORD *)v8 + 71) = *((_DWORD *)this + 62);
  tip2::test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::close(&v19);
  v9 = *tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::operator->(
          &v20,
          (__int64 *)&v21)
     + 8;
  *(_DWORD *)(v9 + 64) |= 0xB00u;
  if ( *(_QWORD *)(v9 + 240) )
  {
    tip2::details::shared_data<0,0,0>::complete_helper(v9, 0xAu);
  }
  tip2::test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(&v21);
  if ( !g_bLSMActivityId )
  {
    v24 = 0LL;
    WLGetTSActivityId(&v24);
    if ( (unsigned int)dword_1400E0778 > 5 )
    {
      v22 = "No activity id received from LSM on LSM-initiated session; attempting to update TSActivityId";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v10,
        byte_1400CCDFA,
        &v24,
        v11,
        (const unsigned __int16 **)&v22);
    }
    if ( (unsigned int)UpdateTSActivityId() )
    {
      v24 = 0LL;
      WLGetTSActivityId(&v24);
      if ( (unsigned int)dword_1400E0778 > 5 )
      {
        *(_QWORD *)&v25 = "Successfully updated TSActivityId";
        v14 = (const unsigned __int16 **)&v25;
        v15 = &v24;
LABEL_23:
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v12,
          byte_1400CCDFA,
          v15,
          v13,
          v14);
      }
    }
    else
    {
      v25 = 0LL;
      WLGetTSActivityId(&v25);
      if ( (unsigned int)dword_1400E0778 > 5 )
      {
        *(_QWORD *)&v24.Data1 = "Failed to update TSActivityId";
        v14 = (const unsigned __int16 **)&v24;
        v15 = (const GUID *)&v25;
        goto LABEL_23;
      }
    }
  }
  tip2::test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(&v19);
  tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(&v20);
LABEL_25:
  v16 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl) )
  {
    LOBYTE(v16) = *((_DWORD *)this + 37) == 4;
  }
  PrimaryTerminal = CreatePrimaryTerminal(
                      (HWINSTA *)this + 12,
                      (void **)this + 13,
                      (HDESK *)this + 16,
                      (HANDLE *)this + 15,
                      (__int64)a2,
                      *((_DWORD *)this + 62),
                      v16,
                      *((_DWORD *)this + 75));
  v6 = PrimaryTerminal;
  if ( PrimaryTerminal
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x24u,
      (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids,
      PrimaryTerminal);
  }
  *((_DWORD *)this + 36) = 0;
  return v6;
}
