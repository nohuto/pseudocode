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
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 (*v16)(void); // rax
  __int64 result; // rax
  __int64 v18; // r9
  char v19; // si
  __int64 UserSessionState; // rax
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  int v33; // esi
  int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // ebx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rbx
  wchar_t *v44; // rax
  int v45; // ebx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rax
  __int64 v56; // rdx
  void *v57; // rcx
  void *v58; // rcx
  _FILE_OBJECT *v59; // rcx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  void *v61; // rcx
  _DEVICE_OBJECT *v62; // r14
  NTSTATUS v63; // eax
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r9
  int (*v72)(void); // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // r9
  __int64 v85; // rcx
  __int64 v86; // rcx
  __int64 v87; // rcx
  char v88; // si
  char v89; // r14
  int CurrentWin32kSessionId; // ebx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // r8
  __int64 v100; // r9
  unsigned int v101; // eax
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // r8
  __int64 v105; // r9
  int (*v106)(void); // rax
  void (*v107)(void); // rax
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rbx
  unsigned __int16 v111; // di
  __int64 v112; // rax
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // rdx
  __int64 v116; // r8
  __int64 v117; // r9
  unsigned __int16 *v118; // [rsp+40h] [rbp-30h]
  PVOID Object; // [rsp+60h] [rbp-10h] BYREF
  __int64 v120; // [rsp+68h] [rbp-8h] BYREF
  ULONG Value; // [rsp+B0h] [rbp+40h] BYREF
  int v122; // [rsp+B8h] [rbp+48h]

  v122 = a2;
  v4 = 0;
  Value = 0;
  v8 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 2856LL;
  v13 = W32GetUserSessionState(v10, v9) + 56008;
  if ( *(_DWORD *)a1 )
  {
    v16 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11, v14, v15) + 48) + 520LL);
    if ( !v16 )
    {
      return 3221225659LL;
    }
    result = v16();
    if ( (int)result >= 0 )
    {
      return xxxRemoteConsoleShadowStart(a1, (__int64)a3, (__int64)a4, v18);
    }
    return result;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 )
  {
    v4 = WPP_GLOBAL_Control->Level >= 4u;
  }
  v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v4,
      v19,
      *(void **)(UserSessionState + 56728),
      4u,
      0xEu,
      0xAu,
      &WPP_ec5e2c53dfcc36548c6a0eb8ddc0ffc9_Traceguids,
      a3);
  }
  HYDRA_HINT(8LL, v11);
  v22 = *(_QWORD *)(W32GetUserGdiSessionState(v21) + 40);
  if ( PsGetCurrentProcess(v24, v23, v25, v26) != v22 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v28, v27, v29);
  }
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v28) + 36) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v31, v30, v32);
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
    v33 = result;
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
      v34 = *(_DWORD *)(a1 + 240);
      *(_DWORD *)(W32GetUserSessionState(v36, v35) + 17296) = v34;
      v37 = *(_DWORD *)(a1 + 244);
      *(_DWORD *)(W32GetUserSessionState(v39, v38) + 15052) = v37;
      *(_QWORD *)(v13 + 264) = *(_QWORD *)(a1 + 304);
      *(_DWORD *)(v13 + 272) = *(_DWORD *)(a1 + 312);
      *(_DWORD *)(v13 + 316) = *(_DWORD *)(v13 + 200);
      *(_OWORD *)(v13 + 276) = *(_OWORD *)(a1 + 162);
      *(_OWORD *)(v13 + 292) = *(_OWORD *)(a1 + 178);
      *(_QWORD *)(v13 + 308) = *(_QWORD *)(a1 + 194);
      v42 = W32GetUserSessionState(v41, v40);
      *(_OWORD *)(v42 + 51072) = *(_OWORD *)(a1 + 202);
      v43 = v42 + 51632;
      *(_WORD *)(v42 + 51088) = *(_WORD *)(a1 + 218);
      *(_OWORD *)(v42 + 51092) = *(_OWORD *)(a1 + 220);
      *(_DWORD *)(v42 + 51108) = *(_DWORD *)(a1 + 236);
      memset((void *)(v42 + 51632), 0, 0x40uLL);
      *(_OWORD *)v43 = *(_OWORD *)(a1 + 80);
      *(_OWORD *)(v43 + 16) = *(_OWORD *)(a1 + 96);
      *(_OWORD *)(v43 + 32) = *(_OWORD *)(a1 + 112);
      *(_OWORD *)(v43 + 48) = *(_OWORD *)(a1 + 128);
      v44 = wcschr((const wchar_t *)v43, 0x23u);
      if ( v44 )
      {
        *v44 = 0;
      }
      v45 = *(_DWORD *)(v13 + 176);
      *(_DWORD *)(v13 + 176) = *(_DWORD *)(a1 + 292);
      *(_DWORD *)(v8 + 64) = *(_DWORD *)(a1 + 292);
      LODWORD(v120) = v45;
      if ( *(_DWORD *)(a1 + 292) )
      {
        *(_QWORD *)(v8 + 68) = *(_QWORD *)(a1 + 296);
      }
      SetConnectedState(1LL, *(unsigned int *)(v13 + 328));
      if ( !(unsigned int)IsRemoteConnection(v47, v46, v48, v49)
        || (FastGetProfileIntW(0LL, 39LL, (const WCHAR *)L"CursorBlinkEnable", 0, &Value, 0), Value) )
      {
        v55 = W32GetUserSessionState(v51, v50);
        *(_DWORD *)(*(_QWORD *)(v55 + 21056) + 2236LL) |= 4u;
      }
      else
      {
        v52 = W32GetUserSessionState(v51, v50);
        *(_DWORD *)(*(_QWORD *)(v52 + 21056) + 2236LL) &= ~4u;
      }
      v56 = *(_QWORD *)(v13 + 480);
      if ( v56 || (v57 = *(void **)(v13 + 192)) == 0LL )
      {
        if ( *(_QWORD *)(v13 + 192)
          || (unsigned int)GreMultiUserInitSession(
                             v8,
                             *(_QWORD *)(v13 + 256),
                             *(_QWORD *)(v13 + 496),
                             *(_DWORD *)(v13 + 200),
                             *(_DWORD *)(v13 + 204),
                             v56,
                             *(_QWORD *)(v13 + 488),
                             v122,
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
        v33 = ObReferenceObjectByHandle(v57, 0, 0LL, 0, &Object, 0LL);
        if ( v33 < 0 )
        {
          goto LABEL_62;
        }
        v59 = (_FILE_OBJECT *)Object;
        *(_QWORD *)(v13 + 480) = Object;
        RelatedDeviceObject = IoGetRelatedDeviceObject(v59);
        v61 = *(void **)(v13 + 256);
        v62 = RelatedDeviceObject;
        Object = 0LL;
        v63 = ObReferenceObjectByHandle(v61, 0, 0LL, 0, &Object, 0LL);
        v58 = Object;
        v33 = v63;
        *(_QWORD *)(v13 + 488) = Object;
        if ( v63 < 0 )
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
                             (__int64)v58,
                             v122,
                             a3,
                             19,
                             (unsigned __int16 *)(v13 + 276)) )
        {
          if ( (unsigned int)IsRemoteConnection((__int64)v58, v56, v64, v65) )
          {
            v33 = GreDeviceIoControlImpl(v62, 0x381004u, 0LL, 0, 0LL, 0, (unsigned int *)&Object, 0, 1);
            if ( v33 < 0 )
            {
              goto LABEL_62;
            }
            v33 = GreDrvConnect((_QWORD *)v8, v56, v66, v67);
          }
          if ( v33 >= 0 )
          {
LABEL_40:
            v58 = *(void **)(v13 + 240);
            if ( v58 )
            {
              Object = 0LL;
              v33 = ObReferenceObjectByHandle(v58, 0, 0LL, 0, &Object, 0LL);
              *(_QWORD *)(v13 + 248) = Object;
              if ( v33 < 0 )
              {
                goto LABEL_62;
              }
            }
            if ( !*(_DWORD *)(v13 + 172)
              || (unsigned int)IsUtilitySession()
              || *(_DWORD *)(W32GetUserGdiSessionState(v58) + 32) )
            {
              LOBYTE(v87) = (unsigned int)IsRemoteConnection((__int64)v58, v56, v53, v54) == 0;
              GreDxgkSessionConnected(v87);
              v58 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
                || (v88 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v88 = 0;
              }
              v89 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v88 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
                v93 = W32GetUserSessionState(v92, v91);
                LODWORD(v118) = CurrentWin32kSessionId;
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v88,
                  v89,
                  *(void **)(v93 + 56728),
                  4u,
                  0xEu,
                  0xBu,
                  &WPP_ec5e2c53dfcc36548c6a0eb8ddc0ffc9_Traceguids,
                  v118);
                v45 = v120;
              }
              v33 = 0;
              goto LABEL_62;
            }
            if ( InitVideo((__int64)a4, v56) )
            {
              v72 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v69, v68, v70, v71) + 48) + 536LL);
              if ( (!v72 || v72() < 0 || (unsigned int)LW_BrushInit(v74, v73, v75, v76))
                && (InitLoadResources(0LL),
                    v120 = Win32AllocPoolZInitImpl(64LL, 0x40uLL, 1951101781LL),
                    SGRDPgptmrWD<_KTIMER *>::operator=(v77, &v120),
                    *(_QWORD *)(W32GetUserSessionState(v79, v78) + 56520)) )
              {
                v80 = W32GetUserSessionState(v58, v56);
                KeInitializeTimerEx(*(PKTIMER *)(v80 + 56520), SynchronizationTimer);
                LOBYTE(v85) = (unsigned int)IsRemoteConnection(v82, v81, v83, v84) == 0;
                GreDxgkSessionConnected(v85);
                *(_DWORD *)(W32GetUserGdiSessionState(v86) + 32) = 1;
              }
              else
              {
                v33 = -1073741801;
              }
              goto LABEL_62;
            }
            SetConnectedState(0LL, 0LL);
            goto LABEL_47;
          }
LABEL_62:
          v94 = W32GetUserSessionState(v58, v56);
          KeSetEvent(*(PRKEVENT *)(v94 + 55952), 1, 0);
          if ( v33 )
          {
            if ( v33 < 0 )
            {
              *(_DWORD *)(v13 + 176) = v45;
              *(_DWORD *)(v8 + 64) = v45;
              CleanupRemoteHandles((_QWORD *)v8, v95);
            }
          }
          else
          {
            if ( !*(_WORD *)(W32GetUserSessionState(v96, v95) + 56328) )
            {
              v101 = W32GetCurrentWin32kSessionId();
              RtlSetActiveConsoleId(v101);
            }
            v103 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v98, v97, v99, v100) + 48);
            v106 = *(int (**)(void))(v103 + 552);
            if ( v106 )
            {
              if ( v106() >= 0 )
              {
                v103 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v103, v102, v104, v105) + 48);
                v107 = *(void (**)(void))(v103 + 560);
                if ( v107 )
                {
                  v107();
                }
              }
            }
            if ( (unsigned int)IsRemoteConnection(v103, v102, v104, v105) )
            {
              v110 = *(_QWORD *)(v8 + 40);
              v111 = *(_WORD *)(v13 + 320);
              v112 = W32GetUserSessionState(v109, v108);
              DrvEscapeRemoteDrivers(*(_QWORD *)(*(_QWORD *)(v112 + 44480) + 16LL), v111, v110, 6u, 0LL, 0);
            }
            SetConnectCompletedState(1LL);
          }
          SetConsoleSwitchInProgress(0LL);
          DispBrokerAsyncSessionStateChanged(a4, v113);
          LOBYTE(v114) = 1;
          DxgkEngNotifyDisplayChange(v114, v115, v116, v117);
          return (unsigned int)v33;
        }
      }
LABEL_47:
      v33 = -1073741823;
      goto LABEL_62;
    }
  }
  return result;
}
