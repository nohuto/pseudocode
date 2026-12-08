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

__int64 __fastcall xxxRemoteConnect(__int64 a1, __int64 a2, wchar_t *a3, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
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
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // esi
  int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // ebx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rbx
  wchar_t *v42; // rax
  int v43; // ebx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rax
  __int64 v54; // rdx
  void *v55; // rcx
  void *v56; // rcx
  _FILE_OBJECT *v57; // rcx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  void *v59; // rcx
  _DEVICE_OBJECT *v60; // r14
  NTSTATUS v61; // eax
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rdx
  __int64 v67; // rcx
  int (*v68)(void); // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rcx
  char v84; // si
  char v85; // r14
  int CurrentWin32kSessionId; // ebx
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rcx
  unsigned int v95; // eax
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // r8
  __int64 v99; // r9
  int (*v100)(void); // rax
  void (*v101)(void); // rax
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rbx
  unsigned __int16 v105; // di
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rdx
  __int64 v110; // r8
  __int64 v111; // r9
  unsigned __int16 *v112; // [rsp+40h] [rbp-30h]
  PVOID Object; // [rsp+60h] [rbp-10h] BYREF
  __int64 v114; // [rsp+68h] [rbp-8h] BYREF
  ULONG Value; // [rsp+B0h] [rbp+40h] BYREF
  int v116; // [rsp+B8h] [rbp+48h]

  v116 = a2;
  v4 = 0;
  Value = 0;
  v8 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 2856LL;
  v13 = W32GetUserSessionState(v10, v9) + 56008;
  if ( *(_DWORD *)a1 )
  {
    v14 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11) + 48) + 520LL);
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
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v26, v25, v27);
  }
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v26) + 36) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v29, v28, v30);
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
    v31 = result;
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
      v32 = *(_DWORD *)(a1 + 240);
      *(_DWORD *)(W32GetUserSessionState(v34, v33) + 17296) = v32;
      v35 = *(_DWORD *)(a1 + 244);
      *(_DWORD *)(W32GetUserSessionState(v37, v36) + 15052) = v35;
      *(_QWORD *)(v13 + 264) = *(_QWORD *)(a1 + 304);
      *(_DWORD *)(v13 + 272) = *(_DWORD *)(a1 + 312);
      *(_DWORD *)(v13 + 316) = *(_DWORD *)(v13 + 200);
      *(_OWORD *)(v13 + 276) = *(_OWORD *)(a1 + 162);
      *(_OWORD *)(v13 + 292) = *(_OWORD *)(a1 + 178);
      *(_QWORD *)(v13 + 308) = *(_QWORD *)(a1 + 194);
      v40 = W32GetUserSessionState(v39, v38);
      *(_OWORD *)(v40 + 51072) = *(_OWORD *)(a1 + 202);
      v41 = v40 + 51632;
      *(_WORD *)(v40 + 51088) = *(_WORD *)(a1 + 218);
      *(_OWORD *)(v40 + 51092) = *(_OWORD *)(a1 + 220);
      *(_DWORD *)(v40 + 51108) = *(_DWORD *)(a1 + 236);
      memset((void *)(v40 + 51632), 0, 0x40uLL);
      *(_OWORD *)v41 = *(_OWORD *)(a1 + 80);
      *(_OWORD *)(v41 + 16) = *(_OWORD *)(a1 + 96);
      *(_OWORD *)(v41 + 32) = *(_OWORD *)(a1 + 112);
      *(_OWORD *)(v41 + 48) = *(_OWORD *)(a1 + 128);
      v42 = wcschr((const wchar_t *)v41, 0x23u);
      if ( v42 )
      {
        *v42 = 0;
      }
      v43 = *(_DWORD *)(v13 + 176);
      *(_DWORD *)(v13 + 176) = *(_DWORD *)(a1 + 292);
      *(_DWORD *)(v8 + 64) = *(_DWORD *)(a1 + 292);
      LODWORD(v114) = v43;
      if ( *(_DWORD *)(a1 + 292) )
      {
        *(_QWORD *)(v8 + 68) = *(_QWORD *)(a1 + 296);
      }
      SetConnectedState(1LL, *(unsigned int *)(v13 + 328));
      if ( !(unsigned int)IsRemoteConnection(v45, v44, v46, v47)
        || (FastGetProfileIntW(0LL, 39LL, (const WCHAR *)L"CursorBlinkEnable", 0, &Value, 0), Value) )
      {
        v53 = W32GetUserSessionState(v49, v48);
        *(_DWORD *)(*(_QWORD *)(v53 + 21056) + 2236LL) |= 4u;
      }
      else
      {
        v50 = W32GetUserSessionState(v49, v48);
        *(_DWORD *)(*(_QWORD *)(v50 + 21056) + 2236LL) &= ~4u;
      }
      v54 = *(_QWORD *)(v13 + 480);
      if ( v54 || (v55 = *(void **)(v13 + 192)) == 0LL )
      {
        if ( *(_QWORD *)(v13 + 192)
          || (unsigned int)GreMultiUserInitSession(
                             v8,
                             *(_QWORD *)(v13 + 256),
                             *(_QWORD *)(v13 + 496),
                             *(_DWORD *)(v13 + 200),
                             *(_DWORD *)(v13 + 204),
                             v54,
                             *(_QWORD *)(v13 + 488),
                             v116,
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
        v31 = ObReferenceObjectByHandle(v55, 0, 0LL, 0, &Object, 0LL);
        if ( v31 < 0 )
        {
          goto LABEL_62;
        }
        v57 = (_FILE_OBJECT *)Object;
        *(_QWORD *)(v13 + 480) = Object;
        RelatedDeviceObject = IoGetRelatedDeviceObject(v57);
        v59 = *(void **)(v13 + 256);
        v60 = RelatedDeviceObject;
        Object = 0LL;
        v61 = ObReferenceObjectByHandle(v59, 0, 0LL, 0, &Object, 0LL);
        v56 = Object;
        v31 = v61;
        *(_QWORD *)(v13 + 488) = Object;
        if ( v61 < 0 )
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
                             (__int64)v56,
                             v116,
                             a3,
                             19,
                             (unsigned __int16 *)(v13 + 276)) )
        {
          if ( (unsigned int)IsRemoteConnection((__int64)v56, v54, v62, v63) )
          {
            v31 = GreDeviceIoControlImpl(v60, 0x381004u, 0LL, 0, 0LL, 0, (unsigned int *)&Object, 0, 1);
            if ( v31 < 0 )
            {
              goto LABEL_62;
            }
            v31 = GreDrvConnect((_QWORD *)v8, v54, v64, v65);
          }
          if ( v31 >= 0 )
          {
LABEL_40:
            v56 = *(void **)(v13 + 240);
            if ( v56 )
            {
              Object = 0LL;
              v31 = ObReferenceObjectByHandle(v56, 0, 0LL, 0, &Object, 0LL);
              *(_QWORD *)(v13 + 248) = Object;
              if ( v31 < 0 )
              {
                goto LABEL_62;
              }
            }
            if ( !*(_DWORD *)(v13 + 172)
              || (unsigned int)IsUtilitySession()
              || *(_DWORD *)(W32GetUserGdiSessionState(v56) + 32) )
            {
              LOBYTE(v83) = (unsigned int)IsRemoteConnection((__int64)v56, v54, v51, v52) == 0;
              GreDxgkSessionConnected(v83);
              v56 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
                || (v84 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v84 = 0;
              }
              v85 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v84 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
                v89 = W32GetUserSessionState(v88, v87);
                LODWORD(v112) = CurrentWin32kSessionId;
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v84,
                  v85,
                  *(void **)(v89 + 56728),
                  4u,
                  0xEu,
                  0xBu,
                  &WPP_ec5e2c53dfcc36548c6a0eb8ddc0ffc9_Traceguids,
                  v112);
                v43 = v114;
              }
              v31 = 0;
              goto LABEL_62;
            }
            if ( InitVideo((__int64)a4, v54) )
            {
              v68 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v67, v66) + 48) + 536LL);
              if ( (!v68 || v68() < 0 || (unsigned int)LW_BrushInit(v70, v69, v71, v72))
                && (InitLoadResources(0LL),
                    v114 = Win32AllocPoolZInitImpl(64LL, 0x40uLL, 1951101781LL),
                    SGRDPgptmrWD<_KTIMER *>::operator=(v73, &v114),
                    *(_QWORD *)(W32GetUserSessionState(v75, v74) + 56520)) )
              {
                v76 = W32GetUserSessionState(v56, v54);
                KeInitializeTimerEx(*(PKTIMER *)(v76 + 56520), SynchronizationTimer);
                LOBYTE(v81) = (unsigned int)IsRemoteConnection(v78, v77, v79, v80) == 0;
                GreDxgkSessionConnected(v81);
                *(_DWORD *)(W32GetUserGdiSessionState(v82) + 32) = 1;
              }
              else
              {
                v31 = -1073741801;
              }
              goto LABEL_62;
            }
            SetConnectedState(0LL, 0LL);
            goto LABEL_47;
          }
LABEL_62:
          v90 = W32GetUserSessionState(v56, v54);
          KeSetEvent(*(PRKEVENT *)(v90 + 55952), 1, 0);
          if ( v31 )
          {
            if ( v31 < 0 )
            {
              *(_DWORD *)(v13 + 176) = v43;
              *(_DWORD *)(v8 + 64) = v43;
              CleanupRemoteHandles((_QWORD *)v8, v91);
            }
          }
          else
          {
            if ( !*(_WORD *)(W32GetUserSessionState(v92, v91) + 56328) )
            {
              v95 = W32GetCurrentWin32kSessionId();
              RtlSetActiveConsoleId(v95);
            }
            v97 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v94, v93) + 48);
            v100 = *(int (**)(void))(v97 + 552);
            if ( v100 )
            {
              if ( v100() >= 0 )
              {
                v97 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v97, v96) + 48);
                v101 = *(void (**)(void))(v97 + 560);
                if ( v101 )
                {
                  v101();
                }
              }
            }
            if ( (unsigned int)IsRemoteConnection(v97, v96, v98, v99) )
            {
              v104 = *(_QWORD *)(v8 + 40);
              v105 = *(_WORD *)(v13 + 320);
              v106 = W32GetUserSessionState(v103, v102);
              DrvEscapeRemoteDrivers(*(_QWORD *)(*(_QWORD *)(v106 + 44480) + 16LL), v105, v104, 6u, 0LL, 0);
            }
            SetConnectCompletedState(1LL);
          }
          SetConsoleSwitchInProgress(0LL);
          DispBrokerAsyncSessionStateChanged(a4, v107);
          LOBYTE(v108) = 1;
          DxgkEngNotifyDisplayChange(v108, v109, v110, v111);
          return (unsigned int)v31;
        }
      }
LABEL_47:
      v31 = -1073741823;
      goto LABEL_62;
    }
  }
  return result;
}
