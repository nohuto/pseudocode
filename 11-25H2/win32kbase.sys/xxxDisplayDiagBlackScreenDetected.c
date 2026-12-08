/*
 * XREFs of xxxDisplayDiagBlackScreenDetected
 * Callers:
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U2@U2@U_tlgWrapperBinary@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@34444AEBU_tlgWrapperBinary@@4@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DisplayDiagRecordActiveTopology@@YAXPEAUUSER_DETECTED_BLACK_SCREEN_REPORT@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DrvDxgkCheckDisplayState
 *     DrvDxgkPollDisplayChildren
 *     GreDeleteFastMutex
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserIsConsoleConnection
 *     UserIsWddmConnectedSession
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxUserSetDisplayConfig
 */

void __fastcall xxxDisplayDiagBlackScreenDetected(unsigned int a1, char a2, char a3, UUID *a4, _DWORD *a5)
{
  __int64 *v5; // rbx
  UUID *v6; // r15
  unsigned int v8; // edi
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v9; // r13
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // r12
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  _DWORD *v34; // rsi
  __int64 v35; // rdx
  __int64 v36; // rcx
  UUID *p_Uuid; // rax
  __int128 v38; // xmm6
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  PEPROCESS ThreadProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdi
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  char v50; // r14
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  int v54; // r14d
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rdi
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 *v60; // rbx
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int128 *v64; // rax
  __int128 v65; // xmm6
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rax
  PEPROCESS v69; // rax
  __int64 v70; // rax
  unsigned int v71; // r15d
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rdi
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 *v78; // rbx
  char *v79; // rbx
  __int16 v80; // si
  int v81; // edi
  __int64 v82; // rcx
  __int64 v83; // r9
  __int16 v84[2]; // [rsp+70h] [rbp-90h] BYREF
  int v85; // [rsp+74h] [rbp-8Ch]
  unsigned int v86; // [rsp+78h] [rbp-88h] BYREF
  bool v87; // [rsp+7Ch] [rbp-84h] BYREF
  UUID *v88; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v89; // [rsp+88h] [rbp-78h] BYREF
  int v90; // [rsp+8Ch] [rbp-74h] BYREF
  int v91; // [rsp+90h] [rbp-70h] BYREF
  int v92; // [rsp+94h] [rbp-6Ch] BYREF
  int v93; // [rsp+98h] [rbp-68h] BYREF
  __int64 v94; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v95; // [rsp+A8h] [rbp-58h] BYREF
  PVOID Buffer[2]; // [rsp+B8h] [rbp-48h]
  char v97[8]; // [rsp+C8h] [rbp-38h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v98; // [rsp+D0h] [rbp-30h]
  char *v99; // [rsp+D8h] [rbp-28h] BYREF
  __int16 v100; // [rsp+E0h] [rbp-20h]
  __int128 v101; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v102; // [rsp+100h] [rbp+0h] BYREF
  UUID Uuid; // [rsp+110h] [rbp+10h] BYREF
  __int128 v104; // [rsp+120h] [rbp+20h] BYREF

  LODWORD(v5) = 0;
  v88 = a4;
  v6 = a4;
  LOBYTE(v84[0]) = a3;
  v86 = a1;
  v8 = a1;
  v97[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v97, 0LL, 0xFu, a1);
  v9 = v98;
  UserSessionState = W32GetUserSessionState(v11, v10);
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v13) + 36) )
  {
    do
    {
      UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
      v19 = W32GetUserSessionState(v18, v17);
      KeWaitForSingleObject(*(PVOID *)(v19 + 55968), WrUserRequest, 0, 0, 0LL);
      v22 = W32GetUserSessionState(v21, v20);
      v23 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              (struct _FAST_ERESOURCE **)v22,
              1,
              0,
              (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v22 + 16) = v23;
      v24 = v23;
      if ( v23 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v23 + 536), 0, 0) & 0x1000000) != 0
          && *(char *)(v23 + 1376) >= 0 )
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v23);
          if ( CurrentProcessWin32Process )
          {
            if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
            {
              while ( 1 )
              {
                v5 = *(__int64 **)(v22 + 20896);
                if ( !v5 )
                {
                  break;
                }
                *(_QWORD *)(v22 + 20896) = v5[2];
                v28 = *v5;
                v5[2] = 0LL;
                if ( !*(_DWORD *)(v28 + 8) )
                {
                  v85 = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                }
                HMUnlockObject(*v5, v26, v27);
              }
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v22 + 20928));
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v22 + 20912));
            }
          }
        }
      }
    }
    while ( *(_DWORD *)(W32GetUserGdiSessionState(v24) + 36) );
    v8 = v86;
  }
  v95 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  LOWORD(v95) = *(_WORD *)(W32GetUserSessionState(v15, v14) + 56328);
  if ( !(unsigned int)UserIsWddmConnectedSession((unsigned __int16)v95, v29, v30) )
  {
    goto LABEL_76;
  }
  v34 = a5;
  if ( a2 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v32, v31, v33);
    Uuid = 0LL;
    if ( !v6 && ExUuidCreate(&Uuid) < 0 )
    {
      Uuid = 0LL;
    }
    if ( a5 )
    {
      LODWORD(v5) = *a5;
    }
    p_Uuid = &Uuid;
    if ( v6 )
    {
      p_Uuid = v6;
    }
    v38 = (__int128)*p_Uuid;
    if ( *(_QWORD *)(W32GetUserSessionState(v36, v35) + 20080) )
    {
      v41 = W32GetUserSessionState(v40, v39);
      ThreadProcess = PsGetThreadProcess(**(PETHREAD **)(v41 + 20080));
      ProcessImageFileName = PsGetProcessImageFileName((__int64)ThreadProcess);
    }
    else
    {
      ProcessImageFileName = 0LL;
    }
    v101 = v38;
    DrvDxgkCheckDisplayState(v8, 1, ProcessImageFileName, (__int64)v9, &v101, (int)v5);
    *(_OWORD *)(UserSessionState + 44496) = *(_OWORD *)v9;
    v46 = W32GetUserSessionState(v45, v44);
    v47 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v46,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    LODWORD(v5) = 0;
    *(_QWORD *)(v46 + 16) = v47;
    v32 = v47;
    if ( v47 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v47 + 536), 0, 0) & 0x1000000) != 0
        && *(char *)(v47 + 1376) >= 0 )
      {
        v48 = PsGetCurrentProcessWin32Process(v47);
        if ( v48 )
        {
          if ( *(_QWORD *)v48 && *(_BYTE *)(v48 + 1204) == 1 )
          {
            while ( 1 )
            {
              v5 = *(__int64 **)(v46 + 20896);
              if ( !v5 )
              {
                break;
              }
              *(_QWORD *)(v46 + 20896) = v5[2];
              v49 = *v5;
              v5[2] = 0LL;
              if ( !*(_DWORD *)(v49 + 8) )
              {
                v85 = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
              }
              HMUnlockObject(*v5, v31, v33);
            }
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v46 + 20928));
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v46 + 20912));
          }
        }
      }
    }
  }
  v50 = v84[0];
  if ( !UserIsConsoleConnection(v32, v31, v33) || !LOBYTE(v84[0]) )
  {
    goto LABEL_77;
  }
  DisplayDiagRecordActiveTopology((struct USER_DETECTED_BLACK_SCREEN_REPORT *)&v95);
  DWORD1(v95) = 1;
  UserSessionSwitchLeaveCritWithNonPaged(v52, v51, v53);
  v94 = 0x1A00000000LL;
  v54 = DrvDxgkPollDisplayChildren((__int64)&v94);
  DWORD2(v95) = v54;
  v57 = W32GetUserSessionState(v56, v55);
  v58 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)v57,
          1,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(v57 + 16) = v58;
  v32 = v58;
  if ( v58 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v58 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v58 + 1376) >= 0 )
    {
      v59 = PsGetCurrentProcessWin32Process(v58);
      if ( v59 )
      {
        if ( *(_QWORD *)v59 && *(_BYTE *)(v59 + 1204) == 1 )
        {
          v60 = *(__int64 **)(v57 + 20896);
          if ( v60 )
          {
            do
            {
              *(_QWORD *)(v57 + 20896) = v60[2];
              v61 = *v60;
              v60[2] = 0LL;
              if ( !*(_DWORD *)(v61 + 8) )
              {
                v85 = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
              }
              HMUnlockObject(*v60, v31, v33);
              v60 = *(__int64 **)(v57 + 20896);
            }
            while ( v60 );
            v34 = a5;
            v6 = v88;
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v57 + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v57 + 20912));
          LODWORD(v5) = 0;
        }
      }
    }
  }
  *(_OWORD *)v9 = *(_OWORD *)(UserSessionState + 44496);
  if ( v54 < 0
    || (v87 = 0, HIDWORD(v95) = xxxUserSetDisplayConfig(0, 0LL, 0x187u, 0x80u, 0LL, 0, 0LL, &v87, 0LL, v9, 0LL), v95 < 0) )
  {
LABEL_76:
    v50 = v84[0];
LABEL_77:
    v71 = v86;
    goto LABEL_78;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v32, v31, v33);
  v104 = 0LL;
  if ( v34 )
  {
    LODWORD(v5) = *v34;
  }
  v64 = &v104;
  if ( v6 )
  {
    v64 = (__int128 *)v6;
  }
  v65 = *v64;
  if ( *(_QWORD *)(W32GetUserSessionState(v63, v62) + 20080) )
  {
    v68 = W32GetUserSessionState(v67, v66);
    v69 = PsGetThreadProcess(**(PETHREAD **)(v68 + 20080));
    v70 = PsGetProcessImageFileName((__int64)v69);
  }
  else
  {
    v70 = 0LL;
  }
  v71 = v86;
  v102 = v65;
  DrvDxgkCheckDisplayState(v86, 0, v70, (__int64)v9, &v102, (int)v5);
  v74 = W32GetUserSessionState(v73, v72);
  v75 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)v74,
          1,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(v74 + 16) = v75;
  v32 = v75;
  if ( v75 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v75 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v75 + 1376) >= 0 )
    {
      v76 = PsGetCurrentProcessWin32Process(v75);
      if ( v76 )
      {
        if ( *(_QWORD *)v76 && *(_BYTE *)(v76 + 1204) == 1 )
        {
          while ( 1 )
          {
            v78 = *(__int64 **)(v74 + 20896);
            if ( !v78 )
            {
              break;
            }
            *(_QWORD *)(v74 + 20896) = v78[2];
            v77 = *v78;
            v78[2] = 0LL;
            if ( !*(_DWORD *)(v77 + 8) )
            {
              v85 = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v78, v31, v33);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v74 + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v74 + 20912));
        }
      }
    }
  }
  v50 = v84[0];
LABEL_78:
  v79 = (char *)Buffer[1];
  v80 = 0;
  v81 = HIDWORD(Buffer[0]);
  if ( Buffer[1] )
  {
    v80 = 216 * WORD2(Buffer[0]);
  }
  if ( UserIsConsoleConnection(v32, v31, v33)
    && v50
    && (unsigned int)dword_1402ADE90 > 5
    && tlgKeywordOn((__int64)&dword_1402ADE90, 0x400000000008LL) )
  {
    v91 = HIDWORD(v95);
    v92 = DWORD2(v95);
    v93 = (int)Buffer[0];
    v84[0] = v95;
    LODWORD(v88) = DWORD1(v95);
    LOWORD(v86) = 4;
    v89 = v71;
    v99 = v79;
    v100 = v80;
    v90 = v81;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v82,
      byte_14028597A,
      (const GUID *)v9,
      v83,
      (__int64)&v86,
      (__int64)&v88,
      (__int64)v84,
      (__int64)&v93,
      (__int64)&v92,
      (__int64)&v91,
      (__int64)&v90,
      (__int64 *)&v99,
      (__int64)&v89);
  }
  if ( v79 )
  {
    GreDeleteFastMutex(v79);
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v97);
}
