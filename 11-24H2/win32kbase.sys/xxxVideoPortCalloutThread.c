/*
 * XREFs of xxxVideoPortCalloutThread
 * Callers:
 *     xxxCreateSystemThreads
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444444444@Z
 *     ??0CDisplayScenarioContextScope@@QEAA@AEAVCDisplayScenarioContextCarrier@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?ReevaluateDDA@CConnection@DirectComposition@@QEAAJXZ
 *     ?ReevaluateMPOCapabilities@CConnection@DirectComposition@@QEAAJXZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxWaitForVideoPortCalloutReady@@YAXEEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?zzzOnDisplayStateChange@CInputConfig@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     ApiSetEditionRecalcControl
 *     DCompositionEnableHwProtectionTeardown
 *     DCompositionForceRender
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     DrvDxgkLogCodePointPacket
 *     DrvDxgkWriteDiagEntry
 *     DrvProcessDxgkDisplayCallout
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 *     GreIncrementDisplaySettingsUniqueness
 *     InitSystemThread
 *     IsRemoteConnection
 *     IsSetPointerSupported
 *     IsxxxDwmStopRedirectionSupported
 *     IsxxxRestoreCsrssThreadDesktopSupported
 *     IsxxxSetCsrssThreadDesktopSupported
 *     IsxxxUserResetDisplayDeviceSupported
 *     IszzzUpdateCursorImageSupported
 *     McTemplateK0dq_EtwWriteTransfer
 *     memset
 *     PostWinlogonMessage
 *     SafeDisableMDEV
 *     SafeEnableMDEV
 *     SetPointer
 *     UpdateExternalMonitorConnectedStatus
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserDisableRecalc
 *     UserIsWddmConnectedSession
 *     UserRemoteConnectedSessionUsingWddm
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentWin32kSessionId
 *     xxxDisplayDiagBlackScreenDetected
 *     xxxDwmControl
 *     xxxResetDisplayDevice
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 *     xxxUserResetDisplayDevice
 *     zzzUpdateCursorImage
 */

void __fastcall xxxVideoPortCalloutThread(PRKEVENT *a1)
{
  struct _VIDEO_WIN32K_CALLBACKS_PARAMS *v1; // rdi
  _LIST_ENTRY *Blink; // rbx
  LONG inited; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  int CalloutType; // r9d
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v10; // rsi
  __int64 UserSessionState; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r9
  int v29; // ebx
  int CurrentProcessSessionId; // eax
  __int64 v31; // r9
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // r9
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  int (*v69)(void); // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  void (*v74)(void); // rax
  __int64 v75; // r9
  __int64 v76; // rcx
  __int64 v77; // rcx
  int v78; // ecx
  __int64 v79; // rcx
  _OWORD *Param; // rax
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // r9
  DirectComposition::CConnection *DefaultConnection; // rax
  DirectComposition::CConnection *v85; // rbx
  DirectComposition::CConnection *v86; // rax
  PCSID ExplicitScope; // [rsp+20h] [rbp-F0h]
  unsigned __int8 v88[8]; // [rsp+90h] [rbp-80h] BYREF
  int v89; // [rsp+98h] [rbp-78h] BYREF
  int v90; // [rsp+9Ch] [rbp-74h] BYREF
  int v91; // [rsp+A0h] [rbp-70h] BYREF
  int v92; // [rsp+A4h] [rbp-6Ch] BYREF
  int v93; // [rsp+A8h] [rbp-68h] BYREF
  int v94; // [rsp+ACh] [rbp-64h] BYREF
  int v95; // [rsp+B0h] [rbp-60h] BYREF
  int v96; // [rsp+B4h] [rbp-5Ch] BYREF
  __int64 v97; // [rsp+B8h] [rbp-58h] BYREF
  int v98; // [rsp+C0h] [rbp-50h] BYREF
  _QWORD v99[2]; // [rsp+C8h] [rbp-48h] BYREF
  _BYTE v100[8]; // [rsp+D8h] [rbp-38h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v101; // [rsp+E0h] [rbp-30h]
  _OWORD v102[6]; // [rsp+F0h] [rbp-20h] BYREF

  v1 = (struct _VIDEO_WIN32K_CALLBACKS_PARAMS *)*a1;
  Blink = (*a1)->Header.WaitListHead.Blink;
  (*a1)->Header.WaitListHead.Blink = Blink->Flink;
  inited = InitSystemThread(0LL);
  CalloutType = v1->CalloutType;
  v1->Status = inited;
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(ExplicitScope) = inited;
    McTemplateK0dq_EtwWriteTransfer(v5, &StartVideoPortCalloutThread, v6, CalloutType, (__int64)ExplicitScope);
  }
  CDisplayScenarioContextScope::CDisplayScenarioContextScope(
    (CDisplayScenarioContextScope *)v100,
    (const struct _GUID **)&Blink->Blink);
  v10 = v101;
  if ( v1->Status >= 0 )
  {
    UserSessionState = W32GetUserSessionState(v9, v8);
    v12 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)UserSessionState,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(UserSessionState + 16) = v12;
    if ( v12 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v12) )
    {
      DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v13, v15);
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
    }
    if ( v1->CalloutType == VideoPnpNotifyCallout )
    {
      *(_BYTE *)(W32GetUserGdiSessionState(v14) + 20) = 1;
    }
    v16 = (unsigned int)v1->CalloutType;
    LOBYTE(v13) = (_DWORD)v16 == 7;
    if ( (((_DWORD)v16 - 7) & 0xFFFFFFFC) != 0 || (v17 = (_DWORD)v16 == 9, LOBYTE(v16) = 1, v17) )
    {
      LOBYTE(v16) = 0;
    }
    xxxWaitForVideoPortCalloutReady(v16, v13, v10);
    if ( (unsigned int)IsRemoteConnection(v19, v18, v20, v21) )
    {
      if ( !(unsigned int)UserRemoteConnectedSessionUsingWddm(v23, v22, v24) )
      {
        if ( v1->CalloutType > (unsigned int)VideoDesktopDuplicationChange )
        {
          goto LABEL_16;
        }
        v23 = 33920LL;
        if ( !_bittest((const int *)&v23, v1->CalloutType) )
        {
          goto LABEL_16;
        }
      }
    }
    if ( *(_DWORD *)(W32GetUserGdiSessionState(v23) + 36) )
    {
      v29 = *(unsigned __int16 *)(W32GetUserSessionState(v27, v25) + 56328);
      CurrentProcessSessionId = PsGetCurrentProcessSessionId();
      DrvDxgkLogCodePointPacket(107LL, v1->CalloutType, CurrentProcessSessionId, v29);
    }
    v23 = (unsigned int)v1->CalloutType;
    if ( (int)v23 > 13 )
    {
      v76 = (unsigned int)(v23 - 14);
      if ( (_DWORD)v76 )
      {
        v77 = (unsigned int)(v76 - 1);
        if ( (_DWORD)v77 )
        {
          v78 = v77 - 1;
          if ( v78 )
          {
            v79 = (unsigned int)(v78 - 1);
            if ( (_DWORD)v79 )
            {
              v23 = (unsigned int)(v79 - 1);
              if ( !(_DWORD)v23 )
              {
                memset(v102, 0, sizeof(v102));
                Param = (_OWORD *)v1->Param;
                if ( Param )
                {
                  v102[0] = *Param;
                  v102[1] = Param[1];
                  v102[2] = Param[2];
                  v102[3] = Param[3];
                  v102[4] = Param[4];
                  v102[5] = Param[5];
                }
                *((_QWORD *)&v102[4] + 1) = -1LL;
                ApiSetEditionRecalcControl(
                  0LL,
                  (__int64)&v102[4] + 8,
                  (__int64)&v102[4] + 12,
                  (__int64)&v102[5],
                  (__int64)&v102[5] + 4);
                v102[0] = 0x600000003CuLL;
                memset(&v102[1], 0, 28);
                DrvDxgkWriteDiagEntry((__int64)v102);
                if ( (unsigned int)dword_1402ACE58 > 5 && tlgKeywordOn((__int64)&dword_1402ACE58, 0x400000000002LL) )
                {
                  *(_DWORD *)&v88[4] = W32GetCurrentWin32kSessionId();
                  v89 = DWORD1(v102[5]);
                  v90 = v102[5];
                  v91 = HIDWORD(v102[4]);
                  v92 = DWORD2(v102[4]);
                  v93 = DWORD1(v102[4]);
                  v94 = v102[4];
                  v95 = HIDWORD(v102[3]);
                  v96 = DWORD2(v102[3]);
                  v97 = *(_QWORD *)&v102[3];
                  v98 = 1;
                  v99[0] = 16779264LL;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    v81,
                    byte_140284C2A,
                    v82,
                    v83,
                    (__int64)v99,
                    (__int64)&v98,
                    (__int64)&v97 + 4,
                    (__int64)&v97,
                    (__int64)&v96,
                    (__int64)&v95,
                    (__int64)&v94,
                    (__int64)&v93,
                    (__int64)&v92,
                    (__int64)&v91,
                    (__int64)&v90,
                    (__int64)&v89,
                    (__int64)&v88[4]);
                }
                goto LABEL_89;
              }
              if ( (_DWORD)v23 != 1 )
              {
                goto LABEL_16;
              }
              UserDisableRecalc(2);
            }
            else
            {
              DCompositionForceRender(v79);
            }
          }
          else
          {
            xxxDisplayDiagBlackScreenDetected(8u, v1->Param & 1, (v1->Param & 2) != 0, 0LL, 0LL);
          }
LABEL_89:
          v1->Status = 0;
          goto LABEL_95;
        }
        DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v77);
        v85 = DefaultConnection;
        if ( !DefaultConnection )
        {
          goto LABEL_95;
        }
        DirectComposition::CConnection::ReevaluateDDA(DefaultConnection);
      }
      else
      {
        v86 = DirectComposition::CConnection::GetDefaultConnection(v76);
        v85 = v86;
        if ( !v86 )
        {
          goto LABEL_95;
        }
        DirectComposition::CConnection::ReevaluateMPOCapabilities(v86);
      }
      DirectComposition::CConnection::Release(v85);
      goto LABEL_95;
    }
    if ( (_DWORD)v23 == 13 )
    {
      if ( (int)IsSetPointerSupported() >= 0 && (int)IszzzUpdateCursorImageSupported(v23, v25, v26, v75) >= 0 )
      {
        SetPointer(1u);
        zzzUpdateCursorImage();
      }
      goto LABEL_89;
    }
    v25 = (unsigned int)(v23 - 4);
    if ( (_DWORD)v23 != 4 )
    {
      if ( (_DWORD)v23 == 7 )
      {
        v1->Status = Win32kPnpNotify(v1, v10);
        goto LABEL_95;
      }
      if ( (_DWORD)v23 == 8 )
      {
        v99[1] = 0LL;
        v99[0] = 0LL;
        if ( (int)IsxxxSetCsrssThreadDesktopSupported(v23, 0LL, v26, v28) < 0
          || (v32 = *(_QWORD *)(W32GetUserGdiSessionState(v23) + 40), PsGetCurrentProcess(v34, v33, v35, v36) != v32)
          || *(_QWORD *)(W32GetUserSessionState(v23, v25) + 20328)
          && (v37 = W32GetUserSessionState(v23, v25),
              (int)xxxSetCsrssThreadDesktop(*(_QWORD *)(v37 + 20328), (__int64)v99, v38, v39) >= 0) )
        {
          v88[0] = 1;
          do
          {
            v88[1] = 0;
            v88[2] = 0;
            v88[3] = 0;
            v40 = W32GetUserSessionState(v23, v25);
            if ( (int)DrvProcessDxgkDisplayCallout(
                        *(struct tagDESKTOP **)(v40 + 20328),
                        &v88[1],
                        (bool *)&v88[2],
                        (bool *)&v88[3],
                        v88) < 0 )
            {
              v88[0] = 0;
            }
            else
            {
              if ( v88[1] )
              {
                GreIncrementDisplaySettingsUniqueness(v23);
                *(_DWORD *)&v88[4] = 0;
                v43 = W32GetUserSessionState(v42, v41);
                xxxResetDisplayDevice(*(_QWORD *)(v43 + 20328), (int *)&v88[4], 0LL);
              }
              else if ( v88[2] )
              {
                v44 = W32GetUserSessionState(v23, v25);
                CInputConfig::zzzOnDisplayStateChange(*(CInputConfig **)(v44 + 19824), v45);
              }
              if ( v88[3] )
              {
                PostWinlogonMessage(1027LL, 0LL);
              }
            }
          }
          while ( !v88[0] );
          v1->Status = 0;
          if ( !(unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline()
            && (unsigned int)UserIsWddmConnectedSession(v47, v46, v48) )
          {
            UpdateExternalMonitorConnectedStatus(0);
          }
          if ( (int)IsxxxRestoreCsrssThreadDesktopSupported(v47, v46, v48, v49) >= 0 )
          {
            v50 = *(_QWORD *)(W32GetUserGdiSessionState(v23) + 40);
            if ( PsGetCurrentProcess(v52, v51, v53, v54) == v50 )
            {
              xxxRestoreCsrssThreadDesktop((__int64)v99, v25, v26, v55);
            }
          }
        }
        goto LABEL_95;
      }
      v25 = (unsigned int)(v23 - 10);
      if ( (_DWORD)v23 != 10 )
      {
        v25 = (unsigned int)(v23 - 11);
        if ( (_DWORD)v23 == 11 )
        {
          DCompositionEnableHwProtectionTeardown(LODWORD(v1->Param));
          goto LABEL_95;
        }
        if ( (_DWORD)v23 == 12 )
        {
          if ( (int)IsxxxUserResetDisplayDeviceSupported(v23, v25, v26, v28) >= 0 )
          {
            xxxUserResetDisplayDevice(v23, v25, v26, v31);
          }
          goto LABEL_89;
        }
LABEL_16:
        v1->Status = -1073741823;
LABEL_95:
        if ( v1->CalloutType == VideoPnpNotifyCallout )
        {
          *(_BYTE *)(W32GetUserGdiSessionState(v23) + 20) = 0;
        }
        UserSessionSwitchLeaveCritWithNonPaged(v23, v25, v26);
        goto LABEL_98;
      }
    }
    if ( (_DWORD)v23 != 10 )
    {
      if ( v1->Param )
      {
LABEL_57:
        if ( v1->CalloutType == VideoDxgkFindAdapterTdrCallout || v1->Param )
        {
          if ( (unsigned int)UserIsWddmConnectedSession(v23, v25, v26) )
          {
            SafeEnableMDEV(1LL, v56);
          }
          if ( (int)IsxxxDwmStopRedirectionSupported(v57, v56, v58, v59) >= 0 )
          {
            v64 = 1038LL;
            if ( v1->CalloutType != VideoDxgkFindAdapterTdrCallout )
            {
              v64 = 1035LL;
            }
            xxxDwmControl(v64, 0LL);
          }
          if ( (int)IsxxxUserResetDisplayDeviceSupported(v61, v60, v62, v63) >= 0 )
          {
            xxxUserResetDisplayDevice(v66, v65, v67, v68);
          }
          v69 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v66, v65, v67, v68) + 48) + 2480LL);
          if ( v69 )
          {
            if ( v69() >= 0 )
            {
              v74 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v71, v70, v72, v73) + 48) + 2488LL);
              if ( v74 )
              {
                v74();
              }
            }
          }
          ZwUpdateWnfStateData(&WNF_DXGK_ADAPTER_TDR_NOTIFICATION, 0LL, 0, 0LL, 0LL, 0, 0);
        }
        goto LABEL_89;
      }
      if ( (int)IsxxxDwmStopRedirectionSupported(v23, v25, v26, v28) >= 0 )
      {
        xxxDwmControl(1034LL, 0LL);
      }
    }
    if ( (unsigned int)UserIsWddmConnectedSession(v23, v25, v26) )
    {
      SafeDisableMDEV(1LL, v25);
    }
    goto LABEL_57;
  }
LABEL_98:
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(ExplicitScope) = v1->Status;
    McTemplateK0dq_EtwWriteTransfer(
      v9,
      &StopVideoPortCalloutThread,
      (unsigned int)ExplicitScope,
      v1->CalloutType,
      (__int64)ExplicitScope);
  }
  KeSetEvent(a1[1], 1, 0);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v100);
}
