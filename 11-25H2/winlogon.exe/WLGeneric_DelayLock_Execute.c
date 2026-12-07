/*
 * XREFs of ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ??$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 *     __security_check_cookie
 *     memset_0
 *     SignalManagerSetSignal
 *     WluiDelayLocked
 *     WluiReleaseUI
 *     WluiSecureDelayLocked
 *     WluiWaitForLockScreenDismiss
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_sl
 */

__int64 __fastcall WLGeneric_DelayLock_Execute(struct _StateMachineCallContext *a1)
{
  int v2; // esi
  unsigned int v3; // r14d
  int v4; // r15d
  unsigned int v5; // ebx
  __int64 v6; // rdi
  char v7; // r13
  unsigned int v8; // eax
  int v9; // edx
  char v10; // r12
  CUser *v11; // rcx
  int v12; // r9d
  unsigned int v13; // esi
  int v14; // esi
  __int64 v15; // rcx
  BOOL IsLogonFromUnlockEnabled; // eax
  int v17; // esi
  __int64 v18; // rdx
  CloudPCHelpers *v19; // rcx
  __int64 v20; // r8
  int *v21; // r9
  const char *v22; // r9
  int v23; // r12d
  char v24; // al
  unsigned __int16 v25; // cx
  bool v27; // [rsp+30h] [rbp-348h] BYREF
  bool v28; // [rsp+31h] [rbp-347h] BYREF
  int LockScreenDesktop; // [rsp+34h] [rbp-344h]
  int v30; // [rsp+38h] [rbp-340h] BYREF
  int v31; // [rsp+3Ch] [rbp-33Ch]
  unsigned int v32; // [rsp+40h] [rbp-338h] BYREF
  unsigned int v33; // [rsp+44h] [rbp-334h] BYREF
  bool v34; // [rsp+48h] [rbp-330h] BYREF
  bool v35; // [rsp+49h] [rbp-32Fh] BYREF
  int v36; // [rsp+4Ch] [rbp-32Ch] BYREF
  unsigned int v37; // [rsp+50h] [rbp-328h] BYREF
  unsigned int v38; // [rsp+54h] [rbp-324h]
  unsigned int v39; // [rsp+58h] [rbp-320h] BYREF
  int v40; // [rsp+5Ch] [rbp-31Ch] BYREF
  __int64 v41; // [rsp+60h] [rbp-318h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-310h] BYREF
  __int64 v43; // [rsp+78h] [rbp-300h]
  __int128 v44; // [rsp+80h] [rbp-2F8h] BYREF
  __int64 v45; // [rsp+90h] [rbp-2E8h]
  EVENT_DESCRIPTOR v46; // [rsp+A0h] [rbp-2D8h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-2C8h]
  EVENT_DESCRIPTOR v48; // [rsp+C0h] [rbp-2B8h] BYREF
  __int64 v49; // [rsp+D0h] [rbp-2A8h]
  RTL_SRWLOCK v50[4]; // [rsp+E0h] [rbp-298h] BYREF
  RTL_SRWLOCK v51[4]; // [rsp+100h] [rbp-278h] BYREF
  GUID ActivityId; // [rsp+120h] [rbp-258h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+130h] [rbp-248h] BYREF
  void *v54; // [rsp+140h] [rbp-238h]
  int v55; // [rsp+148h] [rbp-230h]
  int v56; // [rsp+14Ch] [rbp-22Ch]
  __int64 *v57; // [rsp+150h] [rbp-228h]
  __int64 v58; // [rsp+158h] [rbp-220h]
  int *v59; // [rsp+160h] [rbp-218h]
  __int64 v60; // [rsp+168h] [rbp-210h]
  int *v61; // [rsp+170h] [rbp-208h]
  __int64 v62; // [rsp+178h] [rbp-200h]
  unsigned int *v63; // [rsp+180h] [rbp-1F8h]
  __int64 v64; // [rsp+188h] [rbp-1F0h]
  unsigned int *v65; // [rsp+190h] [rbp-1E8h]
  __int64 v66; // [rsp+198h] [rbp-1E0h]
  bool *v67; // [rsp+1A0h] [rbp-1D8h]
  __int64 v68; // [rsp+1A8h] [rbp-1D0h]
  bool *v69; // [rsp+1B0h] [rbp-1C8h]
  __int64 v70; // [rsp+1B8h] [rbp-1C0h]
  int *v71; // [rsp+1C0h] [rbp-1B8h]
  __int64 v72; // [rsp+1C8h] [rbp-1B0h]
  bool *v73; // [rsp+1D0h] [rbp-1A8h]
  __int64 v74; // [rsp+1D8h] [rbp-1A0h]
  bool *v75; // [rsp+1E0h] [rbp-198h]
  __int64 v76; // [rsp+1E8h] [rbp-190h]

  v41 = (__int64)a1;
  v2 = 0;
  v3 = 0;
  v38 = 0;
  v4 = 0;
  v33 = 0;
  v32 = 0;
  v5 = 0;
  v31 = 0;
  v6 = *((_QWORD *)a1 + 1);
  v7 = 1;
  v27 = 1;
  v30 = 0;
  v8 = IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v6, 0);
  v37 = v8;
  LockScreenDesktop = 0;
  v36 = 0;
  v9 = *((_DWORD *)a1 + 12);
  v40 = v9;
  v44 = 0LL;
  v45 = 0LL;
  EventDescriptor = 0LL;
  v43 = 0LL;
  v39 = -1;
  v10 = 0;
  v28 = 0;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC1u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
    v11 = WPP_GLOBAL_Control;
    v8 = v37;
    v9 = v40;
  }
  v12 = *(_DWORD *)(v41 + 64);
  if ( v12 == 34 )
  {
    WlLockGetDelayLockInterval((struct _WLSM_GLOBAL_CONTEXT *)v6, &v39);
    v13 = v39;
    if ( v39 == -1 )
    {
      v5 = 0;
      v2 = LockScreenDesktop;
      goto LABEL_91;
    }
    if ( !v39 )
    {
      goto LABEL_9;
    }
    CUser::StopUserPresencePolling(*(CUser **)(v6 + 32), 0);
    if ( byte_1400E3CF3 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC3u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      }
    }
    else
    {
      EventDescriptor.Keyword = 0x400000002LL;
      v46 = EventDescriptor;
      v47 = v43;
      v3 = ToSetIRTimeout(1000 * v13, (__int64)&v46);
      v38 = v3;
      if ( v3 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xC2u,
            (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
            v3);
        }
LABEL_9:
        *((_QWORD *)&v44 + 1) = 0x300000001LL;
        v2 = LockScreenDesktop;
LABEL_90:
        v5 = 12;
        goto LABEL_91;
      }
      byte_1400E3CF3 = 1;
    }
    if ( v37 )
    {
      byte_1400E3CF2 = 1;
      v7 = 0;
      v27 = 0;
      v2 = LockScreenDesktop;
LABEL_92:
      v23 = v30;
      goto LABEL_93;
    }
  }
  else
  {
    if ( v12 != 36 )
    {
      if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x4000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)v11 + 2), 0xC4u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids, v12);
      }
      DWORD2(v44) = 1;
      goto LABEL_90;
    }
    if ( v9 == 1 )
    {
      if ( v8 )
      {
        *((_QWORD *)&v44 + 1) = 0x100000002LL;
        goto LABEL_90;
      }
      CUser::StopUserPresencePolling(*(CUser **)(v6 + 32), 0);
      EventDescriptor.Keyword = 0x200000002LL;
      v48 = EventDescriptor;
      v49 = v43;
      ToSetTimeout(5000, (__int64)&v48);
      v10 = 1;
      v28 = 1;
    }
    else if ( v8 )
    {
      v5 = 0;
      goto LABEL_91;
    }
  }
  *(_DWORD *)(*(_QWORD *)(v6 + 16) + 328LL) = 1;
  WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
  CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v6 + 16));
  v14 = 16;
  v36 = 16;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v6 + 32) + 528LL) == 1 )
    {
      v14 = 24;
      v36 = 24;
    }
  }
  else
  {
    IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled((CSession *)v15, (void *)v6);
    v15 = 16LL;
    if ( IsLogonFromUnlockEnabled )
    {
      v15 = 24LL;
    }
    v14 = v15;
    v36 = v15;
  }
  LockScreenDesktop = CSession::GetLockScreenDesktop(v15, (struct _WLSM_GLOBAL_CONTEXT *)v6);
  if ( LockScreenDesktop == 2 )
  {
    memset_0(&UserData, 0, 0x208uLL);
    CUser::GetUserSidString(*(CUser **)(v6 + 32), (char *)&UserData);
    RecordBlackboxInfo(L"WluiDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v50, 0);
      v4 = WluiDelayLocked(v14, (__int64)&UserData, *(void **)(*(_QWORD *)(v6 + 16) + 336LL));
      v33 = v4;
      CallWithHangTimeout::~CallWithHangTimeout(v50);
    }
    else
    {
      v4 = WluiDelayLocked(v14, (__int64)&UserData, *(void **)(*(_QWORD *)(v6 + 16) + 336LL));
      v33 = v4;
    }
    RecordBlackboxInfo(L"WluiDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    WinlogonProvider::WluiDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v36, (int *)&v33);
    if ( !v4 )
    {
      WlAccessibilitySwitchDesktop(v6, 2, 0, 0);
      LockWindowStation(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 96LL));
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      v17 = WluiWaitForLockScreenDismiss(&v30);
      v32 = v17;
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      WinlogonProvider::WluiDelayLocked_WaitForDismiss<unsigned long &>((int *)&v32);
      UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 96LL));
      goto LABEL_48;
    }
  }
  else
  {
    WlAccessibilitySwitchDesktop(v6, 0, 0, 0);
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v50, 0);
      v4 = WluiSecureDelayLocked(v14, *(void **)(*(_QWORD *)(v6 + 16) + 336LL));
      v33 = v4;
      CallWithHangTimeout::~CallWithHangTimeout(v50);
    }
    else
    {
      v4 = WluiSecureDelayLocked(v14, *(void **)(*(_QWORD *)(v6 + 16) + 336LL));
      v33 = v4;
    }
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    WinlogonProvider::WluiSecureDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v36, (int *)&v33);
    if ( !v4 )
    {
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      v17 = WluiWaitForLockScreenDismiss(&v30);
      v32 = v17;
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      WinlogonProvider::WluiSecureDelayLocked_WaitForDismiss<unsigned long &>((int *)&v32);
      goto LABEL_48;
    }
  }
  v17 = v32;
LABEL_48:
  if ( v10 )
  {
    ToResetTimeout();
  }
  *(_DWORD *)(*(_QWORD *)(v6 + 16) + 328LL) = 0;
  ResetEvent(*(HANDLE *)(*(_QWORD *)(v6 + 16) + 336LL));
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0 )
    {
      v2 = LockScreenDesktop;
    }
    else
    {
      v2 = LockScreenDesktop;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v22 = "WluiDelayLocked";
        if ( LockScreenDesktop != 2 )
        {
          v22 = "WluiSecureDelayLocked";
        }
        WPP_SF_sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xC5u,
          (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
          v22,
          0);
        v5 = 1;
        DWORD2(v44) = 1;
        goto LABEL_91;
      }
    }
    v5 = 1;
    DWORD2(v44) = 1;
LABEL_91:
    v31 = v5;
    goto LABEL_92;
  }
  v23 = v30;
  if ( v30 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC6u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
    }
    v5 = 12;
    v31 = 12;
    DWORD2(v44) = 1;
    v2 = LockScreenDesktop;
  }
  else if ( v17 )
  {
    if ( v17 == 995 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC7u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      }
      v7 = 0;
      v27 = 0;
      v3 = 0;
      v38 = 0;
      v2 = LockScreenDesktop;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xC8u,
          (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
          v17);
      }
      v5 = 1;
      v31 = 1;
      DWORD2(v44) = 1;
      v2 = LockScreenDesktop;
    }
  }
  else
  {
    v2 = LockScreenDesktop;
    if ( LockScreenDesktop != 2 )
    {
      v24 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v19, v18, v20, v21);
      v25 = 7140;
      if ( !v24 )
      {
        v25 = 1002;
      }
      WlDisplayStatusByResourceId(v25, 4, 0x10u, 0LL);
      WlAccessibilitySwitchDesktop(v6, 2, 0x3E8u, 0x41u);
    }
    RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v51, 0);
      WluiReleaseUI();
      CallWithHangTimeout::~CallWithHangTimeout(v51);
    }
    else
    {
      WluiReleaseUI();
    }
    RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
  }
LABEL_93:
  if ( v7 )
  {
    if ( v5 == 12 || v5 == 1 )
    {
      g_fIgnoreLockEvent = 1;
      if ( g_TraceRegHandle )
      {
        if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_DelayLockDisplayLockScreen_Info) )
        {
          EtwEventWrite(g_TraceRegHandle, &WLEvt_DelayLockDisplayLockScreen_Info, 0, 0LL);
        }
      }
    }
    v3 = 13;
    if ( lpMem )
    {
      v3 = SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)lpMem,
             v5,
             *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL * v5),
             &v44);
    }
    v38 = v3;
  }
  if ( *(_DWORD *)(v41 + 64) == 36 && v40 == 1 )
  {
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    ActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E0778 > 4
      && (qword_1400E0788 & 0x400000000000LL) != 0
      && (qword_1400E0790 & 0x400000000000LL) == qword_1400E0790 )
    {
      v28 = v32 == 995;
      v27 = v32 == 0;
      v40 = v23;
      v34 = v4 == 0;
      v35 = v2 == 2;
      v39 = v37;
      v37 = v32;
      v36 = v4;
      v33 = v3;
      v41 = 0x1000000LL;
      v75 = &v28;
      v76 = 1LL;
      v73 = &v27;
      v74 = 1LL;
      v71 = &v40;
      v72 = 4LL;
      v69 = &v34;
      v70 = 1LL;
      v67 = &v35;
      v68 = 1LL;
      v65 = &v39;
      v66 = 4LL;
      v63 = &v37;
      v64 = 4LL;
      v61 = &v36;
      v62 = 4LL;
      v59 = (int *)&v33;
      v60 = 4LL;
      v57 = &v41;
      v58 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 4;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData.Ptr = (ULONGLONG)off_1400E0780;
      UserData.Size = *(unsigned __int16 *)off_1400E0780;
      UserData.Reserved = 2;
      v54 = &unk_1400CB804;
      v55 = 191;
      v56 = 1;
      v32 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, &ActivityId, 0LL, 0xCu, &UserData);
      return v38;
    }
  }
  return v3;
}
