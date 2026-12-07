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
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  _QWORD *v24; // rbx
  __int64 v25; // rdx
  WPP_TRACE_CONTROL_BLOCK *v26; // rcx
  __int64 v27; // r8
  int v28; // eax
  int v29; // ebp
  char v30; // di
  char v31; // si
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  char v35; // di
  char v36; // si
  __int64 v37; // rax
  char v38; // bl
  char v39; // di
  __int64 v40; // rax
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-60h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 64));
  v8 = W32GetUserSessionState(v6, v5, v7);
  RIMLockExclusive((PULONG_PTR)(v8 + 48));
  v12 = *(_QWORD **)(W32GetUserSessionState(v10, v9, v11) + 144);
  if ( v12 != (_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 144) )
  {
    do
    {
      v24 = v12 - 2;
      if ( (unsigned int)rimObsIsObserverTarget_0((_DWORD *)v12 - 4, (__int64)a1) )
      {
        if ( (unsigned int)rimObsIsRegisteredObserverAllowed((__int64)v26) )
        {
          v28 = *((_DWORD *)v24 + 30);
          v29 = 0;
          memset(&ApcState, 0, sizeof(ApcState));
          if ( (v28 & 1) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 959);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v30 = 0;
          }
          v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v27);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v30,
              v31,
              *(void **)(v32 + 56728),
              4u,
              1u,
              0x33u,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
          if ( v24[4] != PsGetCurrentProcess() )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v35 = 0;
            }
            v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v33, v34);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v35,
                v36,
                *(void **)(v37 + 56728),
                4u,
                1u,
                0x34u,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
            KeStackAttachProcess((PRKPROCESS)v24[4], &ApcState);
            v29 = 1;
          }
          rimObsDeliverInputToObserver(a1, (struct RawInputManagerInputObserverObject *)(v12 - 2), v34);
          if ( v29 )
          {
            KeUnstackDetachProcess(&ApcState);
          }
        }
        else
        {
          v26 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v38 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v38 = 0;
          }
          v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v27);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v38,
              v39,
              *(void **)(v40 + 56728),
              3u,
              1u,
              0x35u,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
        }
      }
      v12 = (_QWORD *)*v12;
    }
    while ( v12 != (_QWORD *)(W32GetUserSessionState(v26, v25, v27) + 144) );
  }
  v19 = W32GetUserSessionState(v17, v16, v18);
  RIMUnlockExclusive((unsigned __int64 *)(v19 + 48));
  v23 = W32GetUserSessionState(v21, v20, v22);
  RIMUnlockExclusive((unsigned __int64 *)(v23 + 64));
}
