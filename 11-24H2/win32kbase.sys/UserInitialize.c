/*
 * XREFs of ?UserInitialize@@YAJXZ
 * Callers:
 *     Win32kBaseUserInitialize
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DrvDriverFailure@@YAJXZ
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     ?InitializeRemoteSessionOcclusionEvent@@YAJXZ
 *     ?IsUtilitySession@@YAHXZ
 *     ?ReserveUserSessionViews@@YAJPEAPEAX0@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     _guard_dispatch_icall
 *     CreateKernelEvent
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     FastGetProfileDwordEx
 *     FastGetProfileIntFromID
 *     Feature_UserInitPublishOnSuccess__private_IsEnabledDeviceUsageNoInline
 *     InitCreateObjectDirectory
 *     InitLoadResources
 *     InitVideo
 *     LW_BrushInit
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxCreateThreadInfo
 *     xxxSystemParametersInfo
 */

__int64 UserInitialize(void)
{
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v0; // r15
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 UserSessionState; // r14
  WPP_TRACE_CONTROL_BLOCK *v5; // rdx
  char v6; // di
  char v7; // bl
  char v8; // si
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int ObjectDirectory; // ebx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  _KEVENT *KernelEvent; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // r9
  void (*v75)(void); // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // r8
  WPP_TRACE_CONTROL_BLOCK *v81; // rcx
  char v82; // si
  __int64 v83; // rax
  ULONG OutputBufferLength[2]; // [rsp+20h] [rbp-30h]
  _BYTE v86[8]; // [rsp+40h] [rbp-10h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v87; // [rsp+48h] [rbp-8h]
  __int64 v88; // [rsp+90h] [rbp+40h] BYREF
  PVOID MappedBase; // [rsp+98h] [rbp+48h] BYREF
  PVOID Object; // [rsp+A0h] [rbp+50h] BYREF
  __int64 InputBuffer; // [rsp+A8h] [rbp+58h] BYREF

  v86[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v86, 0LL, 0x1Cu, 0);
  v0 = v87;
  Object = 0LL;
  MappedBase = 0LL;
  LODWORD(v88) = 0;
  InputBuffer = 0LL;
  UserSessionState = W32GetUserSessionState(v2, v1);
  v5 = WPP_GLOBAL_Control;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = W32GetUserSessionState(v3, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(v9 + 56728),
      4u,
      0xEu,
      0x17u,
      (GUID *)&WPP_6d190bb1d9a23028ed418d37738bcc99_Traceguids);
  }
  v10 = W32GetUserSessionState(v3, v5);
  v11 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)v10,
          1,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(v10 + 16) = v11;
  if ( v11 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v11) )
  {
    DestroySharedUserCritDeferredUnlockList(v10 + 20872, v12, v14);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v10 + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v10 + 20912));
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v13, v12) + 37584) && *(_QWORD *)(UserSessionState + 51056) )
  {
    v17 = W32GetUserSessionState(v16, v15);
    ZwClose(*(HANDLE *)(v17 + 37584));
    *(_QWORD *)(W32GetUserSessionState(v19, v18) + 37584) = 0LL;
  }
  HYDRA_HINT(2LL, v15);
  if ( *(_DWORD *)(W32GetUserSessionState(v21, v20) + 56180) )
  {
    OutputBufferLength[0] = W32GetCurrentWin32kSessionId();
    RtlStringCchPrintfW(
      (unsigned __int16 *)(UserSessionState + 51120),
      256LL,
      L"%ws\\%ld%ws",
      L"\\Sessions",
      *(_QWORD *)OutputBufferLength,
      L"\\Windows\\WindowStations");
  }
  else
  {
    RtlStringCchCopyW((char *)(UserSessionState + 51120), 256LL, (char *)L"\\Windows\\WindowStations");
  }
  ObjectDirectory = InitCreateObjectDirectory(v23, v22);
  if ( ObjectDirectory >= 0 )
  {
    v27 = W32GetUserSessionState(v25, v24);
    FastGetProfileIntFromID(0LL, 0x34u, 0x26Fu, 0x1388u, (PULONG)(v27 + 37604), 0);
    v30 = W32GetUserSessionState(v29, v28);
    *(_DWORD *)(*(_QWORD *)(v30 + 21056) + 2236LL) |= 4u;
    KernelEvent = CreateKernelEvent(SynchronizationEvent, 0);
    *(_QWORD *)(W32GetUserSessionState(v33, v32) + 50320) = KernelEvent;
    if ( !*(_QWORD *)(W32GetUserSessionState(v35, v34) + 50320) )
    {
      ObjectDirectory = -1073741801;
      goto LABEL_49;
    }
    if ( !*(_DWORD *)(W32GetUserSessionState(v37, v36) + 56180)
      || (unsigned int)IsUtilitySession()
      || *(_DWORD *)(W32GetUserSessionState(v39, v38) + 56188) )
    {
      ObjectDirectory = ReserveUserSessionViews(&Object, &MappedBase);
      if ( ObjectDirectory < 0 )
      {
        goto LABEL_49;
      }
      if ( !InitVideo((__int64)v0, v40) )
      {
        ObjectDirectory = DrvDriverFailure();
        MmUnmapViewInSessionSpace(MappedBase);
        ObfDereferenceObject(Object);
        goto LABEL_49;
      }
      MmUnmapViewInSessionSpace(MappedBase);
      ObfDereferenceObject(Object);
      *(_DWORD *)(W32GetUserGdiSessionState(v41) + 32) = 1;
      InputBuffer = 2LL;
      ZwPowerInformation(PowerInformationInternal, &InputBuffer, 8u, 0LL, 0);
    }
    if ( !(unsigned int)Feature_UserInitPublishOnSuccess__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(W32GetUserSessionState(v43, v42) + 55976) = 1;
    }
    ObjectDirectory = xxxCreateThreadInfo(KeGetCurrentThread());
    if ( ObjectDirectory >= 0 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v45, v44) + 2668) )
      {
        v48 = W32GetUserSessionState(v47, v46);
        xxxSystemParametersInfo(0x51u, *(_DWORD *)(v48 + 2668), 0LL, 0);
        v51 = W32GetUserSessionState(v50, v49);
        xxxSystemParametersInfo(0x52u, *(_DWORD *)(v51 + 2668), 0LL, 0);
        *(_DWORD *)(W32GetUserSessionState(v53, v52) + 2668) = 0;
      }
      ObjectDirectory = InitializeRemoteSessionOcclusionEvent(v47);
      if ( ObjectDirectory >= 0 )
      {
        if ( !*(_DWORD *)(W32GetUserSessionState(v55, v54) + 56180)
          || (unsigned int)IsUtilitySession()
          || *(_DWORD *)(W32GetUserSessionState(v57, v56) + 56188) )
        {
          LW_BrushInit(v57, v56, v58, v59);
        }
        if ( *(_DWORD *)(W32GetUserSessionState(v57, v56) + 55980)
          || !*(_DWORD *)(W32GetUserSessionState(v61, v60) + 56180)
          || !*(_DWORD *)(W32GetUserSessionState(v63, v62) + 56188)
          || (ObjectDirectory = SetDPIinSetup(v0), ObjectDirectory >= 0) )
        {
          InitLoadResources(0LL);
          FastGetProfileDwordEx(0LL, 51LL, L"ConvertibleSlateMode", 0, 0, &v88, 0LL);
          v66 = *(_QWORD *)(W32GetUserSessionState(v65, v64) + 21056);
          if ( (_DWORD)v88 )
          {
            *(_DWORD *)(v66 + 2236) |= 8u;
          }
          else
          {
            *(_DWORD *)(v66 + 2236) &= ~8u;
          }
          FastGetProfileDwordEx(0LL, 51LL, L"SystemDockMode", 0, 0, &v88, 0LL);
          v70 = *(_QWORD *)(W32GetUserSessionState(v68, v67) + 21056);
          if ( (_DWORD)v88 )
          {
            *(_DWORD *)(v70 + 2236) |= 0x10u;
          }
          else
          {
            *(_DWORD *)(v70 + 2236) &= ~0x10u;
          }
          *(_DWORD *)(W32GetUserSessionState(v70, v69) + 56696) = 5000;
          v75 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v72, v71, v73, v74) + 48) + 208LL);
          if ( v75 )
          {
            v75();
          }
        }
      }
    }
  }
LABEL_49:
  if ( (unsigned int)Feature_UserInitPublishOnSuccess__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( ObjectDirectory >= 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v77, v76) + 55976) = 1;
    }
  }
  else if ( ObjectDirectory < 0 )
  {
    *(_DWORD *)(W32GetUserSessionState(v77, v76) + 55976) = 0;
  }
  v78 = W32GetUserSessionState(v77, v76);
  KeSetEvent(*(PRKEVENT *)(v78 + 55952), 1, 0);
  v81 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
  }
  v82 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v83 = W32GetUserSessionState(WPP_GLOBAL_Control, v79);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v82,
      *(void **)(v83 + 56728),
      4u,
      0xEu,
      0x18u,
      (GUID *)&WPP_6d190bb1d9a23028ed418d37738bcc99_Traceguids);
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v81, v79, v80);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v86);
  return (unsigned int)ObjectDirectory;
}
