/*
 * XREFs of rimObsDeliverToNonExclusiveObservers
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 *     rimProcessInput
 * Callees:
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     rimObsDeliverInputToObserver
 *     rimObsIsObserverTarget_0
 *     rimObsIsRegisteredObserverAllowed
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall rimObsDeliverToNonExclusiveObservers(struct RIMDEV *a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  int v25; // ebp
  WPP_TRACE_CONTROL_BLOCK *v26; // rcx
  char v27; // di
  char v28; // si
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  char v32; // di
  char v33; // si
  __int64 v34; // rax
  char v35; // bl
  char v36; // di
  __int64 v37; // rax
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-60h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 64));
  v7 = W32GetUserSessionState(v6, v5);
  RIMLockExclusive((PULONG_PTR)(v7 + 48));
  v10 = *(_QWORD **)(W32GetUserSessionState(v9, v8) + 144);
  if ( v10 != (_QWORD *)(W32GetUserSessionState(v12, v11) + 144) )
  {
    do
    {
      v19 = v10 - 2;
      if ( (unsigned int)rimObsIsObserverTarget_0((_DWORD *)v10 - 4, (__int64)a1) )
      {
        if ( (unsigned int)rimObsIsRegisteredObserverAllowed(v21) )
        {
          v24 = *((_DWORD *)v19 + 30);
          v25 = 0;
          memset(&ApcState, 0, sizeof(ApcState));
          if ( (v24 & 1) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 959);
          }
          v26 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v27 = 0;
          }
          v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v27,
              v28,
              *(void **)(v29 + 56728),
              4u,
              1u,
              0x33u,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
          if ( v19[4] != PsGetCurrentProcess(v26, v20, v22, v23) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v32 = 0;
            }
            v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v32,
                v33,
                *(void **)(v34 + 56728),
                4u,
                1u,
                0x34u,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
            KeStackAttachProcess((PRKPROCESS)v19[4], &ApcState);
            v25 = 1;
          }
          rimObsDeliverInputToObserver(a1, (struct RawInputManagerInputObserverObject *)(v10 - 2), v31);
          if ( v25 )
          {
            KeUnstackDetachProcess(&ApcState);
          }
        }
        else
        {
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v35 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v35 = 0;
          }
          v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v35,
              v36,
              *(void **)(v37 + 56728),
              3u,
              1u,
              0x35u,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
        }
      }
      v10 = (_QWORD *)*v10;
    }
    while ( v10 != (_QWORD *)(W32GetUserSessionState(v21, v20) + 144) );
  }
  v15 = W32GetUserSessionState(v14, v13);
  RIMUnlockExclusive((unsigned __int64 *)(v15 + 48));
  v18 = W32GetUserSessionState(v17, v16);
  RIMUnlockExclusive((unsigned __int64 *)(v18 + 64));
}
