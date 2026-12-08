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
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // r9
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  int (*v71)(void); // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  void (*v74)(void); // rax
  __int64 v75; // r9
  __int64 v76; // r9
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 v81; // rcx
  __int64 v82; // rcx
  int v83; // ecx
  __int64 v84; // rcx
  _OWORD *Param; // rax
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // r9
  DirectComposition::CConnection *DefaultConnection; // rax
  DirectComposition::CConnection *v90; // rbx
  DirectComposition::CConnection *v91; // rax
  PCSID ExplicitScope; // [rsp+20h] [rbp-F0h]
  unsigned __int8 v93[8]; // [rsp+90h] [rbp-80h] BYREF
  int v94; // [rsp+98h] [rbp-78h] BYREF
  int v95; // [rsp+9Ch] [rbp-74h] BYREF
  int v96; // [rsp+A0h] [rbp-70h] BYREF
  int v97; // [rsp+A4h] [rbp-6Ch] BYREF
  int v98; // [rsp+A8h] [rbp-68h] BYREF
  int v99; // [rsp+ACh] [rbp-64h] BYREF
  int v100; // [rsp+B0h] [rbp-60h] BYREF
  int v101; // [rsp+B4h] [rbp-5Ch] BYREF
  __int64 v102; // [rsp+B8h] [rbp-58h] BYREF
  int v103; // [rsp+C0h] [rbp-50h] BYREF
  _QWORD v104[2]; // [rsp+C8h] [rbp-48h] BYREF
  _BYTE v105[8]; // [rsp+D8h] [rbp-38h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v106; // [rsp+E0h] [rbp-30h]
  _OWORD v107[6]; // [rsp+F0h] [rbp-20h] BYREF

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
    (CDisplayScenarioContextScope *)v105,
    (const struct _GUID **)&Blink->Blink);
  v10 = v106;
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
      v81 = (unsigned int)(v23 - 14);
      if ( (_DWORD)v81 )
      {
        v82 = (unsigned int)(v81 - 1);
        if ( (_DWORD)v82 )
        {
          v83 = v82 - 1;
          if ( v83 )
          {
            v84 = (unsigned int)(v83 - 1);
            if ( (_DWORD)v84 )
            {
              v23 = (unsigned int)(v84 - 1);
              if ( !(_DWORD)v23 )
              {
                memset(v107, 0, sizeof(v107));
                Param = (_OWORD *)v1->Param;
                if ( Param )
                {
                  v107[0] = *Param;
                  v107[1] = Param[1];
                  v107[2] = Param[2];
                  v107[3] = Param[3];
                  v107[4] = Param[4];
                  v107[5] = Param[5];
                }
                *((_QWORD *)&v107[4] + 1) = -1LL;
                ApiSetEditionRecalcControl(
                  0LL,
                  (__int64)&v107[4] + 8,
                  (__int64)&v107[4] + 12,
                  (__int64)&v107[5],
                  (__int64)&v107[5] + 4);
                v107[0] = 0x600000003CuLL;
                memset(&v107[1], 0, 28);
                DrvDxgkWriteDiagEntry((__int64)v107);
                if ( (unsigned int)dword_1402ADE58 > 5 && tlgKeywordOn((__int64)&dword_1402ADE58, 0x400000000002LL) )
                {
                  *(_DWORD *)&v93[4] = W32GetCurrentWin32kSessionId();
                  v94 = DWORD1(v107[5]);
                  v95 = v107[5];
                  v96 = HIDWORD(v107[4]);
                  v97 = DWORD2(v107[4]);
                  v98 = DWORD1(v107[4]);
                  v99 = v107[4];
                  v100 = HIDWORD(v107[3]);
                  v101 = DWORD2(v107[3]);
                  v102 = *(_QWORD *)&v107[3];
                  v103 = 1;
                  v104[0] = 16779264LL;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    v86,
                    byte_140285C2A,
                    v87,
                    v88,
                    (__int64)v104,
                    (__int64)&v103,
                    (__int64)&v102 + 4,
                    (__int64)&v102,
                    (__int64)&v101,
                    (__int64)&v100,
                    (__int64)&v99,
                    (__int64)&v98,
                    (__int64)&v97,
                    (__int64)&v96,
                    (__int64)&v95,
                    (__int64)&v94,
                    (__int64)&v93[4]);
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
              DCompositionForceRender(v84);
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
        DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v82);
        v90 = DefaultConnection;
        if ( !DefaultConnection )
        {
          goto LABEL_95;
        }
        DirectComposition::CConnection::ReevaluateDDA(DefaultConnection);
      }
      else
      {
        v91 = DirectComposition::CConnection::GetDefaultConnection(v81);
        v90 = v91;
        if ( !v91 )
        {
          goto LABEL_95;
        }
        DirectComposition::CConnection::ReevaluateMPOCapabilities(v91);
      }
      DirectComposition::CConnection::Release(v90);
      goto LABEL_95;
    }
    if ( (_DWORD)v23 == 13 )
    {
      if ( (int)IsSetPointerSupported(v23, v25, v26, v28) >= 0
        && (int)IszzzUpdateCursorImageSupported(v23, v25, v26, v75) >= 0 )
      {
        SetPointer(1LL, v25, v26, v76);
        zzzUpdateCursorImage(v78, v77, v79, v80);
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
        v104[1] = 0LL;
        v104[0] = 0LL;
        if ( (int)IsxxxSetCsrssThreadDesktopSupported(v23, 0LL, v26, v28) < 0
          || (v32 = *(_QWORD *)(W32GetUserGdiSessionState(v23) + 40), PsGetCurrentProcess(v34, v33, v35, v36) != v32)
          || *(_QWORD *)(W32GetUserSessionState(v23, v25) + 20328)
          && (v37 = W32GetUserSessionState(v23, v25),
              (int)xxxSetCsrssThreadDesktop(*(_QWORD *)(v37 + 20328), (__int64)v104, v38, v39) >= 0) )
        {
          v93[0] = 1;
          do
          {
            v93[1] = 0;
            v93[2] = 0;
            v93[3] = 0;
            v40 = W32GetUserSessionState(v23, v25);
            if ( (int)DrvProcessDxgkDisplayCallout(
                        *(struct tagDESKTOP **)(v40 + 20328),
                        &v93[1],
                        (bool *)&v93[2],
                        (bool *)&v93[3],
                        v93) < 0 )
            {
              v93[0] = 0;
            }
            else
            {
              if ( v93[1] )
              {
                GreIncrementDisplaySettingsUniqueness(v23, v25, v41, v42);
                *(_DWORD *)&v93[4] = 0;
                v45 = W32GetUserSessionState(v44, v43);
                xxxResetDisplayDevice(*(_QWORD *)(v45 + 20328), (struct _LUID *)&v93[4], 0LL);
              }
              else if ( v93[2] )
              {
                v46 = W32GetUserSessionState(v23, v25);
                CInputConfig::zzzOnDisplayStateChange(*(CInputConfig **)(v46 + 19824), v47);
              }
              if ( v93[3] )
              {
                PostWinlogonMessage(1027LL, 0LL);
              }
            }
          }
          while ( !v93[0] );
          v1->Status = 0;
          if ( !(unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline()
            && (unsigned int)UserIsWddmConnectedSession(v49, v48, v50) )
          {
            UpdateExternalMonitorConnectedStatus(0);
          }
          if ( (int)IsxxxRestoreCsrssThreadDesktopSupported(v49, v48, v50, v51) >= 0 )
          {
            v52 = *(_QWORD *)(W32GetUserGdiSessionState(v23) + 40);
            if ( PsGetCurrentProcess(v54, v53, v55, v56) == v52 )
            {
              xxxRestoreCsrssThreadDesktop((__int64)v104, v25, v26, v57);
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
            SafeEnableMDEV(1LL, v58);
          }
          if ( (int)IsxxxDwmStopRedirectionSupported(v59, v58, v60, v61) >= 0 )
          {
            v66 = 1038LL;
            if ( v1->CalloutType != VideoDxgkFindAdapterTdrCallout )
            {
              v66 = 1035LL;
            }
            xxxDwmControl(v66, 0LL);
          }
          if ( (int)IsxxxUserResetDisplayDeviceSupported(v63, v62, v64, v65) >= 0 )
          {
            xxxUserResetDisplayDevice(v68, v67, v69, v70);
          }
          v71 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v68, v67) + 48) + 2480LL);
          if ( v71 )
          {
            if ( v71() >= 0 )
            {
              v74 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v73, v72) + 48) + 2488LL);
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
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v105);
}
