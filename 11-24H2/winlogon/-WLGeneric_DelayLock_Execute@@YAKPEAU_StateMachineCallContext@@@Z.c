/*
 * XREFs of ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140045D10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140012820 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140012E80 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400130B0 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001503C (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140017E20 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140018040 (-ToResetTimeout@@YAKXZ.c)
 *     WluiWaitForLockScreenDismiss @ 0x140019068 (WluiWaitForLockScreenDismiss.c)
 *     WluiReleaseUI @ 0x140019EB0 (WluiReleaseUI.c)
 *     WluiDelayLocked @ 0x14001B07C (WluiDelayLocked.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001B224 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14002BE74 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x140030434 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140032470 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140042D4C (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ??$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140045710 (--$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x140057060 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400709C0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070BE4 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140073328 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140073328.c)
 *     ??$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140076B14 (--$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@.c)
 *     ??$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140076BD4 (--$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_.c)
 *     ??$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140076C94 (--$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     WPP_SF_sl @ 0x14007AE80 (WPP_SF_sl_ea_14007AE80.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x14008EF98 (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140092FA0 (-ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     WluiSecureDelayLocked @ 0x1400AAB90 (WluiSecureDelayLocked.c)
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
  unsigned int v14; // esi
  __int64 v15; // rcx
  BOOL IsLogonFromUnlockEnabled; // eax
  unsigned int v17; // r8d
  int v18; // esi
  __int64 v19; // rdx
  CloudPCHelpers *v20; // rcx
  const char *v21; // r9
  int v22; // r12d
  char v23; // al
  unsigned __int16 v24; // cx
  bool v26; // [rsp+30h] [rbp-348h] BYREF
  bool v27; // [rsp+31h] [rbp-347h] BYREF
  int LockScreenDesktop; // [rsp+34h] [rbp-344h]
  int v29; // [rsp+38h] [rbp-340h] BYREF
  int v30; // [rsp+3Ch] [rbp-33Ch]
  unsigned int v31; // [rsp+40h] [rbp-338h] BYREF
  unsigned int v32; // [rsp+44h] [rbp-334h] BYREF
  bool v33; // [rsp+48h] [rbp-330h] BYREF
  bool v34; // [rsp+49h] [rbp-32Fh] BYREF
  int v35; // [rsp+4Ch] [rbp-32Ch] BYREF
  unsigned int v36; // [rsp+50h] [rbp-328h] BYREF
  unsigned int v37; // [rsp+54h] [rbp-324h]
  unsigned int v38; // [rsp+58h] [rbp-320h] BYREF
  int v39; // [rsp+5Ch] [rbp-31Ch] BYREF
  __int64 v40; // [rsp+60h] [rbp-318h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-310h] BYREF
  __int64 v42; // [rsp+78h] [rbp-300h]
  __int128 v43; // [rsp+80h] [rbp-2F8h] BYREF
  __int64 v44; // [rsp+90h] [rbp-2E8h]
  EVENT_DESCRIPTOR v45; // [rsp+A0h] [rbp-2D8h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-2C8h]
  EVENT_DESCRIPTOR v47; // [rsp+C0h] [rbp-2B8h] BYREF
  __int64 v48; // [rsp+D0h] [rbp-2A8h]
  _BYTE v49[32]; // [rsp+E0h] [rbp-298h] BYREF
  _BYTE v50[32]; // [rsp+100h] [rbp-278h] BYREF
  GUID ActivityId; // [rsp+120h] [rbp-258h] BYREF
  unsigned __int16 UserData[4]; // [rsp+130h] [rbp-248h] BYREF
  int v53; // [rsp+138h] [rbp-240h]
  int v54; // [rsp+13Ch] [rbp-23Ch]
  void *v55; // [rsp+140h] [rbp-238h]
  int v56; // [rsp+148h] [rbp-230h]
  int v57; // [rsp+14Ch] [rbp-22Ch]
  __int64 *v58; // [rsp+150h] [rbp-228h]
  __int64 v59; // [rsp+158h] [rbp-220h]
  unsigned int *v60; // [rsp+160h] [rbp-218h]
  __int64 v61; // [rsp+168h] [rbp-210h]
  int *v62; // [rsp+170h] [rbp-208h]
  __int64 v63; // [rsp+178h] [rbp-200h]
  unsigned int *v64; // [rsp+180h] [rbp-1F8h]
  __int64 v65; // [rsp+188h] [rbp-1F0h]
  unsigned int *v66; // [rsp+190h] [rbp-1E8h]
  __int64 v67; // [rsp+198h] [rbp-1E0h]
  bool *v68; // [rsp+1A0h] [rbp-1D8h]
  __int64 v69; // [rsp+1A8h] [rbp-1D0h]
  bool *v70; // [rsp+1B0h] [rbp-1C8h]
  __int64 v71; // [rsp+1B8h] [rbp-1C0h]
  int *v72; // [rsp+1C0h] [rbp-1B8h]
  __int64 v73; // [rsp+1C8h] [rbp-1B0h]
  bool *v74; // [rsp+1D0h] [rbp-1A8h]
  __int64 v75; // [rsp+1D8h] [rbp-1A0h]
  bool *v76; // [rsp+1E0h] [rbp-198h]
  __int64 v77; // [rsp+1E8h] [rbp-190h]

  v40 = (__int64)a1;
  v2 = 0;
  v3 = 0;
  v37 = 0;
  v4 = 0;
  v32 = 0;
  v31 = 0;
  v5 = 0;
  v30 = 0;
  v6 = *((_QWORD *)a1 + 1);
  v7 = 1;
  v26 = 1;
  v29 = 0;
  v8 = IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v6, 0);
  v36 = v8;
  LockScreenDesktop = 0;
  v35 = 0;
  v9 = *((_DWORD *)a1 + 12);
  v39 = v9;
  v43 = 0LL;
  v44 = 0LL;
  EventDescriptor = 0LL;
  v42 = 0LL;
  v38 = -1;
  v10 = 0;
  v27 = 0;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC1u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    v11 = WPP_GLOBAL_Control;
    v8 = v36;
    v9 = v39;
  }
  v12 = *(_DWORD *)(v40 + 64);
  if ( v12 == 34 )
  {
    WlLockGetDelayLockInterval((struct _WLSM_GLOBAL_CONTEXT *)v6, &v38);
    v13 = v38;
    if ( v38 == -1 )
    {
      v5 = 0;
      v2 = LockScreenDesktop;
      goto LABEL_91;
    }
    if ( !v38 )
      goto LABEL_9;
    CUser::StopUserPresencePolling(*(CUser **)(v6 + 32), 0);
    if ( byte_1400E4D4B )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC3u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
      }
    }
    else
    {
      EventDescriptor.Keyword = 0x400000002LL;
      v45 = EventDescriptor;
      v46 = v42;
      v3 = ToSetIRTimeout(1000 * v13, &v45);
      v37 = v3;
      if ( v3 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xC2u,
            (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
            v3);
        }
LABEL_9:
        *((_QWORD *)&v43 + 1) = 0x300000001LL;
        v2 = LockScreenDesktop;
LABEL_90:
        v5 = 12;
        goto LABEL_91;
      }
      byte_1400E4D4B = 1;
    }
    if ( v36 )
    {
      byte_1400E4D4A = 1;
      v7 = 0;
      v26 = 0;
      v2 = LockScreenDesktop;
LABEL_92:
      v22 = v29;
      goto LABEL_93;
    }
  }
  else
  {
    if ( v12 != 36 )
    {
      if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x4000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
        WPP_SF_d(*((_QWORD *)v11 + 2), 0xC4u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids, v12);
      DWORD2(v43) = 1;
      goto LABEL_90;
    }
    if ( v9 == 1 )
    {
      if ( v8 )
      {
        *((_QWORD *)&v43 + 1) = 0x100000002LL;
        goto LABEL_90;
      }
      CUser::StopUserPresencePolling(*(CUser **)(v6 + 32), 0);
      EventDescriptor.Keyword = 0x200000002LL;
      v47 = EventDescriptor;
      v48 = v42;
      ToSetTimeout(0x1388u, (__int64)&v47);
      v10 = 1;
      v27 = 1;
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
  v35 = 16;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v6 + 32) + 528LL) == 1 )
    {
      v14 = 24;
      v35 = 24;
    }
  }
  else
  {
    IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled((CSession *)v15, (void *)v6);
    v15 = 16LL;
    if ( IsLogonFromUnlockEnabled )
      v15 = 24LL;
    v14 = v15;
    v35 = v15;
  }
  LockScreenDesktop = CSession::GetLockScreenDesktop(v15, (struct _WLSM_GLOBAL_CONTEXT *)v6);
  if ( LockScreenDesktop == 2 )
  {
    memset_0(UserData, 0, 0x208uLL);
    CUser::GetUserSidString(*(CUser **)(v6 + 32), UserData, v17);
    RecordBlackboxInfo(L"WluiDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v49, 0LL);
      v4 = WluiDelayLocked(v14, (__int64)UserData, *(void **)(*(_QWORD *)(v6 + 16) + 336LL));
      v32 = v4;
      CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v49);
    }
    else
    {
      v4 = WluiDelayLocked(v14, (__int64)UserData, *(void **)(*(_QWORD *)(v6 + 16) + 336LL));
      v32 = v4;
    }
    RecordBlackboxInfo(L"WluiDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    WinlogonProvider::WluiDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v35, &v32);
    if ( !v4 )
    {
      WlAccessibilitySwitchDesktop(v6, 2LL, 0, 0);
      LockWindowStation(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 96LL));
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      v18 = WluiWaitForLockScreenDismiss(&v29);
      v31 = v18;
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      WinlogonProvider::WluiDelayLocked_WaitForDismiss<unsigned long &>((int *)&v31);
      UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 96LL));
      goto LABEL_48;
    }
  }
  else
  {
    WlAccessibilitySwitchDesktop(v6, 0LL, 0, 0);
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v49, 0LL);
      v4 = WluiSecureDelayLocked(v14, *(_QWORD *)(*(_QWORD *)(v6 + 16) + 336LL));
      v32 = v4;
      CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v49);
    }
    else
    {
      v4 = WluiSecureDelayLocked(v14, *(_QWORD *)(*(_QWORD *)(v6 + 16) + 336LL));
      v32 = v4;
    }
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    WinlogonProvider::WluiSecureDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v35, &v32);
    if ( !v4 )
    {
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      v18 = WluiWaitForLockScreenDismiss(&v29);
      v31 = v18;
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      WinlogonProvider::WluiSecureDelayLocked_WaitForDismiss<unsigned long &>(&v31);
      goto LABEL_48;
    }
  }
  v18 = v31;
LABEL_48:
  if ( v10 )
    ToResetTimeout();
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
        v21 = "WluiDelayLocked";
        if ( LockScreenDesktop != 2 )
          v21 = "WluiSecureDelayLocked";
        WPP_SF_sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          197,
          (unsigned int)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
          (_DWORD)v21,
          0);
        v5 = 1;
        DWORD2(v43) = 1;
        goto LABEL_91;
      }
    }
    v5 = 1;
    DWORD2(v43) = 1;
LABEL_91:
    v30 = v5;
    goto LABEL_92;
  }
  v22 = v29;
  if ( v29 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC6u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    }
    v5 = 12;
    v30 = 12;
    DWORD2(v43) = 1;
    v2 = LockScreenDesktop;
  }
  else if ( v18 )
  {
    if ( v18 == 995 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC7u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
      }
      v7 = 0;
      v26 = 0;
      v3 = 0;
      v37 = 0;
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
          (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
          v18);
      }
      v5 = 1;
      v30 = 1;
      DWORD2(v43) = 1;
      v2 = LockScreenDesktop;
    }
  }
  else
  {
    v2 = LockScreenDesktop;
    if ( LockScreenDesktop != 2 )
    {
      v23 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v20, v19);
      v24 = 7140;
      if ( !v23 )
        v24 = 1002;
      WlDisplayStatusByResourceId(v24, 4u, 0x10u, 0LL);
      WlAccessibilitySwitchDesktop(v6, 2LL, 0x3E8u, 65);
    }
    RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v50, 0LL);
      WluiReleaseUI();
      CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v50);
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
          EtwEventWrite(g_TraceRegHandle, &WLEvt_DelayLockDisplayLockScreen_Info, 0, 0LL);
      }
    }
    v3 = 13;
    if ( lpMem )
      v3 = SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)lpMem,
             v5,
             *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL * v5),
             &v43);
    v37 = v3;
  }
  if ( *(_DWORD *)(v40 + 64) == 36 && v39 == 1 )
  {
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    ActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E1778 > 4
      && (qword_1400E1788 & 0x400000000000LL) != 0
      && (qword_1400E1790 & 0x400000000000LL) == qword_1400E1790 )
    {
      v27 = v31 == 995;
      v26 = v31 == 0;
      v39 = v22;
      v33 = v4 == 0;
      v34 = v2 == 2;
      v38 = v36;
      v36 = v31;
      v35 = v4;
      v32 = v3;
      v40 = 0x1000000LL;
      v76 = &v27;
      v77 = 1LL;
      v74 = &v26;
      v75 = 1LL;
      v72 = &v39;
      v73 = 4LL;
      v70 = &v33;
      v71 = 1LL;
      v68 = &v34;
      v69 = 1LL;
      v66 = &v38;
      v67 = 4LL;
      v64 = &v36;
      v65 = 4LL;
      v62 = &v35;
      v63 = 4LL;
      v60 = &v32;
      v61 = 4LL;
      v58 = &v40;
      v59 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 4;
      EventDescriptor.Keyword = 0x400000000000LL;
      *(_QWORD *)UserData = off_1400E1780;
      v53 = *(unsigned __int16 *)off_1400E1780;
      v54 = 2;
      v55 = &unk_1400CC85C;
      v56 = 191;
      v57 = 1;
      v31 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, &ActivityId, 0LL, 0xCu, (PEVENT_DATA_DESCRIPTOR)UserData);
      return v37;
    }
  }
  return v3;
}
