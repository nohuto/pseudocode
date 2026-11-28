/*
 * XREFs of ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x140055428
 * Callers:
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x140002A08 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     CreatePrimaryTerminal @ 0x140061470 (CreatePrimaryTerminal.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140068D44 (IsWinStationConnectAndLockDesktopPresent.c)
 *     WLGetTSActivityId @ 0x14006B9B0 (WLGetTSActivityId.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x140075780 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x14008EA2C (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@ti.c)
 *     ??0?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@AEBV?$test_watcher@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@1@@Z @ 0x14008ECD0 (--0-$tip_test@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@AEBV-$te.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x14008EF14 (--1-$test_data_control@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x14008EF38 (--1-$test_watcher@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x14008EF60 (--1-$tip_test@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@1@XZ @ 0x14008EF6C (--C-$tip_test@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA-AV-$test.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x140091028 (-close@-$test_data_control@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x140091058 (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?InitCommandOverridePresent@@YAHXZ @ 0x14009BED0 (-InitCommandOverridePresent@@YAHXZ.c)
 *     ?UpdateTSActivityId@@YAHXZ @ 0x14009D860 (-UpdateTSActivityId@@YAHXZ.c)
 */

__int64 __fastcall CSession::CreatePrimaryTerminal(CSession *this, struct _LUID *a2, int a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  DWORD LastError; // eax
  DWORD v8; // ebx
  __int64 v9; // rax
  _DWORD *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r9
  __int128 *v16; // rax
  __int128 *v17; // r8
  int v18; // ebx
  int PrimaryTerminal; // eax
  _DWORD *v21; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v22[8]; // [rsp+48h] [rbp-A0h] BYREF
  _BYTE v23[8]; // [rsp+50h] [rbp-98h] BYREF
  const char *v24; // [rsp+58h] [rbp-90h] BYREF
  _BYTE v25[64]; // [rsp+60h] [rbp-88h] BYREF
  __int128 v26; // [rsp+A0h] [rbp-48h] BYREF
  __int128 v27; // [rsp+B0h] [rbp-38h] BYREF

  if ( a3 )
    goto LABEL_25;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids);
  }
  WLEventWrite(&WLEvt_WaitForLSM_Start);
  if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v6, v5)
    && !(unsigned __int8)_WinStationWaitForConnect() )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
        LastError);
    }
    WLEventWrite(&WLEvt_WaitForLSM_Stop);
    return v8;
  }
  WLEventWrite(&WLEvt_WaitForLSM_Stop);
  v9 = tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>>((struct wil::details::IFailureCallback *)v25);
  tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(
    v22,
    v9);
  tip2::test_watcher<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~test_watcher<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(v25);
  tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::operator->(
    v22,
    &v21);
  v10 = v21;
  v21[72] = g_bLSMActivityId;
  v10[68] = InitCommandOverridePresent();
  v10[69] = *((_DWORD *)this + 64);
  v10[70] = *((_DWORD *)this + 63);
  v10[71] = *((_DWORD *)this + 62);
  tip2::test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::close(&v21);
  v11 = *(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::operator->(
                     v22,
                     v23)
      + 8LL;
  *(_DWORD *)(v11 + 64) |= 0xB00u;
  if ( *(_QWORD *)(v11 + 240) )
    tip2::details::shared_data<0,0,0>::complete_helper(v11, 10LL);
  tip2::test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(v23);
  if ( !g_bLSMActivityId )
  {
    v26 = 0LL;
    WLGetTSActivityId(&v26);
    if ( (unsigned int)dword_1400E1778 > 5 )
    {
      v24 = "No activity id received from LSM on LSM-initiated session; attempting to update TSActivityId";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v12,
        (__int64)&unk_1400CDE52,
        (__int64)&v26,
        v13,
        &v24);
    }
    if ( (unsigned int)UpdateTSActivityId() )
    {
      v26 = 0LL;
      WLGetTSActivityId(&v26);
      if ( (unsigned int)dword_1400E1778 > 5 )
      {
        *(_QWORD *)&v27 = "Successfully updated TSActivityId";
        v16 = &v27;
        v17 = &v26;
LABEL_23:
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v14,
          (__int64)&unk_1400CDE52,
          (__int64)v17,
          v15,
          v16);
      }
    }
    else
    {
      v27 = 0LL;
      WLGetTSActivityId(&v27);
      if ( (unsigned int)dword_1400E1778 > 5 )
      {
        *(_QWORD *)&v26 = "Failed to update TSActivityId";
        v16 = &v26;
        v17 = &v27;
        goto LABEL_23;
      }
    }
  }
  tip2::test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~test_data_control<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(&v21);
  tip2::tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>::~tip_test<tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>>(v22);
LABEL_25:
  v18 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl) )
    LOBYTE(v18) = *((_DWORD *)this + 37) == 4;
  PrimaryTerminal = CreatePrimaryTerminal(
                      (char *)this + 96,
                      (char *)this + 104,
                      (char *)this + 128,
                      (char *)this + 120,
                      a2,
                      *((_DWORD *)this + 62),
                      v18,
                      *((_DWORD *)this + 75));
  v8 = PrimaryTerminal;
  if ( PrimaryTerminal
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x24u,
      (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
      PrimaryTerminal);
  }
  *((_DWORD *)this + 36) = 0;
  return v8;
}
