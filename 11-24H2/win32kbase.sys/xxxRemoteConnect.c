/*
 * XREFs of xxxRemoteConnect
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$SGRDPgptmrWD@PEAU_KTIMER@@@@QEAAAEAPEAU_KTIMER@@AEBQEAU1@@Z
 *     ?DispBrokerAsyncSessionStateChanged@@YAJQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     ?IsUtilitySession@@YAHXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     CleanupRemoteHandles
 *     DrvEscapeRemoteDrivers
 *     DxgkEngNotifyDisplayChange
 *     FastGetProfileIntW
 *     GreDrvConnect
 *     GreDxgkSessionConnected
 *     GreMultiUserInitSession
 *     InitLoadResources
 *     InitVideo
 *     IsRemoteConnection
 *     LW_BrushInit
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PopulateUMKMHandlePair
 *     SetConnectCompletedState
 *     SetConnectedState
 *     SetConsoleSwitchInProgress
 *     SetProtocolType
 *     W32GetCurrentWin32kSessionId
 *     wcschr
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_S
 *     xxxRemoteConsoleShadowStart
 */

__int64 __fastcall xxxRemoteConnect(__int64 a1, int a2, wchar_t *a3, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  char v4; // bl
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 (*v14)(void); // rax
  __int64 result; // rax
  __int64 v16; // r9
  char v17; // si
  __int64 UserSessionState; // rax
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // esi
  int v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rbx
  wchar_t *v40; // rax
  int v41; // ebx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rax
  __int64 v52; // rdx
  void *v53; // rcx
  void *v54; // rcx
  _FILE_OBJECT *v55; // rcx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  void *v57; // rcx
  _DEVICE_OBJECT *v58; // r14
  NTSTATUS v59; // eax
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rcx
  int (*v63)(void); // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rcx
  char v79; // si
  char v80; // r14
  int CurrentWin32kSessionId; // ebx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rcx
  unsigned int v89; // eax
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // r9
  int (*v94)(void); // rax
  void (*v95)(void); // rax
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rbx
  unsigned __int16 v99; // di
  __int64 v100; // rax
  __int64 v101; // rdx
  __int64 v102; // rcx
  unsigned __int16 *v103; // [rsp+40h] [rbp-30h]
  PVOID Object; // [rsp+60h] [rbp-10h] BYREF
  __int64 v105; // [rsp+68h] [rbp-8h] BYREF
  ULONG Value; // [rsp+B0h] [rbp+40h] BYREF
  int v107; // [rsp+B8h] [rbp+48h]

  v107 = a2;
  v4 = 0;
  Value = 0;
  v8 = *(_QWORD *)(W32GetSessionState(a1) + 88) + 2856LL;
  v13 = W32GetUserSessionState(v10, v9) + 56008;
  if ( *(_DWORD *)a1 )
  {
    v14 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12) + 48) + 520LL);
    if ( !v14 )
    {
      return 3221225659LL;
    }
    result = v14();
    if ( (int)result >= 0 )
    {
      return xxxRemoteConsoleShadowStart(a1, (__int64)a3, (__int64)a4, v16);
    }
    return result;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 )
  {
    v4 = WPP_GLOBAL_Control->Level >= 4u;
  }
  v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v4,
      v17,
      *(void **)(UserSessionState + 56728),
      4u,
      0xEu,
      0xAu,
      &WPP_ec5e2c53dfcc36548c6a0eb8ddc0ffc9_Traceguids,
      a3);
  }
  HYDRA_HINT(8LL, v11);
  v20 = *(_QWORD *)(W32GetUserGdiSessionState(v19) + 40);
  if ( PsGetCurrentProcess(v22, v21, v23, v24) != v20 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v26, v25);
  }
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v26) + 36) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v28, v27);
  }
  if ( *(_DWORD *)(v13 + 420) )
  {
    return 3221225473LL;
  }
  SetConsoleSwitchInProgress(1LL);
  *(_QWORD *)(v13 + 496) = v13 + 520;
  result = PopulateUMKMHandlePair(*(void **)(a1 + 48), v13 + 208);
  if ( (int)result >= 0 )
  {
    result = PopulateUMKMHandlePair(*(void **)(a1 + 56), v13 + 224);
    v29 = result;
    if ( (int)result >= 0 )
    {
      *(_DWORD *)(v13 + 200) = *(_DWORD *)(a1 + 20);
      *(_DWORD *)(v13 + 204) = *(_DWORD *)(a1 + 24);
      *(_QWORD *)(v13 + 192) = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(v13 + 240) = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(v13 + 256) = *(_QWORD *)(a1 + 64);
      SetProtocolType(*(unsigned __int16 *)(a1 + 264));
      *(_WORD *)(v13 + 616) = *(_WORD *)(a1 + 264);
      *(_QWORD *)(v13 + 408) = *(_QWORD *)(a1 + 268);
      *(_DWORD *)(v13 + 416) = *(_DWORD *)(a1 + 276);
      v30 = *(_DWORD *)(a1 + 240);
      *(_DWORD *)(W32GetUserSessionState(v32, v31) + 17296) = v30;
      v33 = *(_DWORD *)(a1 + 244);
      *(_DWORD *)(W32GetUserSessionState(v35, v34) + 15052) = v33;
      *(_QWORD *)(v13 + 264) = *(_QWORD *)(a1 + 304);
      *(_DWORD *)(v13 + 272) = *(_DWORD *)(a1 + 312);
      *(_DWORD *)(v13 + 316) = *(_DWORD *)(v13 + 200);
      *(_OWORD *)(v13 + 276) = *(_OWORD *)(a1 + 162);
      *(_OWORD *)(v13 + 292) = *(_OWORD *)(a1 + 178);
      *(_QWORD *)(v13 + 308) = *(_QWORD *)(a1 + 194);
      v38 = W32GetUserSessionState(v37, v36);
      *(_OWORD *)(v38 + 51072) = *(_OWORD *)(a1 + 202);
      v39 = v38 + 51632;
      *(_WORD *)(v38 + 51088) = *(_WORD *)(a1 + 218);
      *(_OWORD *)(v38 + 51092) = *(_OWORD *)(a1 + 220);
      *(_DWORD *)(v38 + 51108) = *(_DWORD *)(a1 + 236);
      memset((void *)(v38 + 51632), 0, 0x40uLL);
      *(_OWORD *)v39 = *(_OWORD *)(a1 + 80);
      *(_OWORD *)(v39 + 16) = *(_OWORD *)(a1 + 96);
      *(_OWORD *)(v39 + 32) = *(_OWORD *)(a1 + 112);
      *(_OWORD *)(v39 + 48) = *(_OWORD *)(a1 + 128);
      v40 = wcschr((const wchar_t *)v39, 0x23u);
      if ( v40 )
      {
        *v40 = 0;
      }
      v41 = *(_DWORD *)(v13 + 176);
      *(_DWORD *)(v13 + 176) = *(_DWORD *)(a1 + 292);
      *(_DWORD *)(v8 + 64) = *(_DWORD *)(a1 + 292);
      LODWORD(v105) = v41;
      if ( *(_DWORD *)(a1 + 292) )
      {
        *(_QWORD *)(v8 + 68) = *(_QWORD *)(a1 + 296);
      }
      SetConnectedState(1LL, *(unsigned int *)(v13 + 328));
      if ( !(unsigned int)IsRemoteConnection(v43, v42, v44, v45)
        || (FastGetProfileIntW(0LL, 39LL, (const WCHAR *)L"CursorBlinkEnable", 0, &Value, 0), Value) )
      {
        v51 = W32GetUserSessionState(v47, v46);
        *(_DWORD *)(*(_QWORD *)(v51 + 21056) + 2236LL) |= 4u;
      }
      else
      {
        v48 = W32GetUserSessionState(v47, v46);
        *(_DWORD *)(*(_QWORD *)(v48 + 21056) + 2236LL) &= ~4u;
      }
      v52 = *(_QWORD *)(v13 + 480);
      if ( v52 || (v53 = *(void **)(v13 + 192)) == 0LL )
      {
        if ( *(_QWORD *)(v13 + 192)
          || (unsigned int)GreMultiUserInitSession(
                             v8,
                             *(_QWORD *)(v13 + 256),
                             *(_QWORD *)(v13 + 496),
                             *(_DWORD *)(v13 + 200),
                             *(_DWORD *)(v13 + 204),
                             v52,
                             *(_QWORD *)(v13 + 488),
                             v107,
                             a3,
                             19,
                             (unsigned __int16 *)(v13 + 276)) )
        {
          goto LABEL_40;
        }
      }
      else
      {
        Object = 0LL;
        v29 = ObReferenceObjectByHandle(v53, 0, 0LL, 0, &Object, 0LL);
        if ( v29 < 0 )
        {
          goto LABEL_62;
        }
        v55 = (_FILE_OBJECT *)Object;
        *(_QWORD *)(v13 + 480) = Object;
        RelatedDeviceObject = IoGetRelatedDeviceObject(v55);
        v57 = *(void **)(v13 + 256);
        v58 = RelatedDeviceObject;
        Object = 0LL;
        v59 = ObReferenceObjectByHandle(v57, 0, 0LL, 0, &Object, 0LL);
        v54 = Object;
        v29 = v59;
        *(_QWORD *)(v13 + 488) = Object;
        if ( v59 < 0 )
        {
          goto LABEL_62;
        }
        if ( (unsigned int)GreMultiUserInitSession(
                             v8,
                             *(_QWORD *)(v13 + 256),
                             *(_QWORD *)(v13 + 496),
                             *(_DWORD *)(v13 + 200),
                             *(_DWORD *)(v13 + 204),
                             *(_QWORD *)(v13 + 480),
                             (__int64)v54,
                             v107,
                             a3,
                             19,
                             (unsigned __int16 *)(v13 + 276)) )
        {
          if ( (unsigned int)IsRemoteConnection((__int64)v54, v52, v60, v61) )
          {
            v29 = GreDeviceIoControlImpl(v58, 0x381004u, 0LL, 0, 0LL, 0, (unsigned int *)&Object, 0, 1);
            if ( v29 < 0 )
            {
              goto LABEL_62;
            }
            v29 = GreDrvConnect((_QWORD *)v8);
          }
          if ( v29 >= 0 )
          {
LABEL_40:
            v54 = *(void **)(v13 + 240);
            if ( v54 )
            {
              Object = 0LL;
              v29 = ObReferenceObjectByHandle(v54, 0, 0LL, 0, &Object, 0LL);
              *(_QWORD *)(v13 + 248) = Object;
              if ( v29 < 0 )
              {
                goto LABEL_62;
              }
            }
            if ( !*(_DWORD *)(v13 + 172)
              || (unsigned int)IsUtilitySession()
              || *(_DWORD *)(W32GetUserGdiSessionState(v54) + 32) )
            {
              LOBYTE(v78) = (unsigned int)IsRemoteConnection((__int64)v54, v52, v49, v50) == 0;
              GreDxgkSessionConnected(v78);
              v54 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
                || (v79 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v79 = 0;
              }
              v80 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v79 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
                v84 = W32GetUserSessionState(v83, v82);
                LODWORD(v103) = CurrentWin32kSessionId;
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v79,
                  v80,
                  *(void **)(v84 + 56728),
                  4u,
                  0xEu,
                  0xBu,
                  &WPP_ec5e2c53dfcc36548c6a0eb8ddc0ffc9_Traceguids,
                  v103);
                v41 = v105;
              }
              v29 = 0;
              goto LABEL_62;
            }
            if ( InitVideo((__int64)a4, v52) )
            {
              v63 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v62) + 48) + 536LL);
              if ( (!v63 || v63() < 0 || (unsigned int)LW_BrushInit(v65, v64, v66, v67))
                && (InitLoadResources(0LL),
                    v105 = Win32AllocPoolZInitImpl(64LL, 0x40uLL, 1951101781LL),
                    SGRDPgptmrWD<_KTIMER *>::operator=(v68, &v105),
                    *(_QWORD *)(W32GetUserSessionState(v70, v69) + 56520)) )
              {
                v71 = W32GetUserSessionState(v54, v52);
                KeInitializeTimerEx(*(PKTIMER *)(v71 + 56520), SynchronizationTimer);
                LOBYTE(v76) = (unsigned int)IsRemoteConnection(v73, v72, v74, v75) == 0;
                GreDxgkSessionConnected(v76);
                *(_DWORD *)(W32GetUserGdiSessionState(v77) + 32) = 1;
              }
              else
              {
                v29 = -1073741801;
              }
              goto LABEL_62;
            }
            SetConnectedState(0LL, 0LL);
            goto LABEL_47;
          }
LABEL_62:
          v85 = W32GetUserSessionState(v54, v52);
          KeSetEvent(*(PRKEVENT *)(v85 + 55952), 1, 0);
          if ( v29 )
          {
            if ( v29 < 0 )
            {
              *(_DWORD *)(v13 + 176) = v41;
              *(_DWORD *)(v8 + 64) = v41;
              CleanupRemoteHandles((_QWORD *)v8, v86);
            }
          }
          else
          {
            if ( !*(_WORD *)(W32GetUserSessionState(v87, v86) + 56328) )
            {
              v89 = W32GetCurrentWin32kSessionId();
              RtlSetActiveConsoleId(v89);
            }
            v91 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v88) + 48);
            v94 = *(int (**)(void))(v91 + 552);
            if ( v94 )
            {
              if ( v94() >= 0 )
              {
                v91 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v91) + 48);
                v95 = *(void (**)(void))(v91 + 560);
                if ( v95 )
                {
                  v95();
                }
              }
            }
            if ( (unsigned int)IsRemoteConnection(v91, v90, v92, v93) )
            {
              v98 = *(_QWORD *)(v8 + 40);
              v99 = *(_WORD *)(v13 + 320);
              v100 = W32GetUserSessionState(v97, v96);
              DrvEscapeRemoteDrivers(*(_QWORD *)(*(_QWORD *)(v100 + 44480) + 16LL), v99, v98, 6u, 0LL, 0);
            }
            SetConnectCompletedState(1LL);
          }
          SetConsoleSwitchInProgress(0LL);
          DispBrokerAsyncSessionStateChanged(a4, v101);
          LOBYTE(v102) = 1;
          DxgkEngNotifyDisplayChange(v102);
          return (unsigned int)v29;
        }
      }
LABEL_47:
      v29 = -1073741823;
      goto LABEL_62;
    }
  }
  return result;
}
