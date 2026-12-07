/*
 * XREFs of ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 * Callers:
 *     ?BeginApplyWindowActionOld@CRecalcProp@@QEAA_NPEAUtagWND@@I@Z
 *     ?ConvertToInterceptWindow@WindowActions@@YAXPEAUtagWND@@@Z
 *     ?EndApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@PEBVCMonitorTopology@@_N@Z
 *     ?OnApplyWindowActionReRunRequest@CRecalcProp@@QEAA_NPEAUtagWND@@@Z
 *     ?s_OnRecalcReenabled@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?s_OnWindowUncloak@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?SetStateAfterProcessing@CRecalcProp@@AEAAXPEAVCMonitorTopology@@@Z
 *     ?StartRecalcForDesktop@DesktopRecalc@@YA?AURecalcSignalCounts@1@PEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?xxxEndApplyWindowActionOld@CRecalcProp@@QEAAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qds
 */

int __fastcall CRecalcProp::SignalRecalcWork(__int64 a1, int a2)
{
  unsigned int *v2; // rax
  __int64 v3; // rbx
  unsigned __int64 v4; // r13
  __int64 v5; // r14
  char v6; // si
  char v7; // r12
  char v8; // r15
  const char *v9; // rbp
  unsigned __int8 ThreadId; // al
  __int64 *v11; // rcx
  char v12; // di
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 UserSessionState; // rax
  char v16; // r12
  char v17; // di
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  char v22; // bp
  char v23; // di
  unsigned int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  char v28; // di
  unsigned int v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  unsigned __int64 v34; // [rsp+28h] [rbp-60h]
  struct tagINPUT_MESSAGE_SOURCE *v35; // [rsp+38h] [rbp-50h]
  __int64 v36; // [rsp+40h] [rbp-48h]
  struct tagWND *v38; // [rsp+90h] [rbp+8h]

  v2 = *(unsigned int **)(a1 + 16);
  v3 = a1;
  v4 = a2;
  v5 = *((_QWORD *)v2 + 2);
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (LODWORD(v2) = WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v2 & 0x40) == 0)
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    if ( a2 )
    {
      v9 = "thread";
      if ( a2 != 1 )
      {
        v9 = "UNKNOWN";
      }
    }
    else
    {
      v9 = "window";
    }
    ThreadId = (unsigned __int8)PsGetThreadId(*(PETHREAD *)v5);
    v11 = *(__int64 **)(v3 + 16);
    v12 = ThreadId;
    v13 = *v11;
    UserSessionState = W32GetUserSessionState(v11, v14);
    LODWORD(v2) = WPP_RECORDER_AND_TRACE_SF_qds(
                    WPP_GLOBAL_Control->Logger,
                    v7,
                    v8,
                    *(void **)(UserSessionState + 56744),
                    5u,
                    v34,
                    0x41u,
                    (__int64)v35,
                    v13,
                    v12,
                    v9);
    v3 = a1;
  }
  v38 = 0LL;
  v16 = 0;
  if ( (_DWORD)v4 )
  {
    if ( (unsigned int)(v4 - 1) <= 1 )
    {
      if ( _bittest64((const signed __int64 *)(v5 + 1376), 0x26u) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (LODWORD(v2) = WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v2 & 0x40) == 0)
          || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v17 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v6 = 0;
        }
        if ( v17 || v6 )
        {
          v18 = (unsigned int)PsGetThreadId(*(PETHREAD *)v5);
          v21 = W32GetUserSessionState(v20, v19);
          LODWORD(v36) = v18;
          LODWORD(v2) = WPP_RECORDER_AND_TRACE_SF_D(
                          WPP_GLOBAL_Control->Logger,
                          v17,
                          v6,
                          *(void **)(v21 + 56744),
                          5u,
                          7u,
                          0x42u,
                          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
                          v36);
        }
        return (int)v2;
      }
      v16 = 1;
    }
  }
  else
  {
    v38 = *(struct tagWND **)(v3 + 16);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v22 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v23 = 0;
  }
  if ( v22 || v23 )
  {
    v24 = (unsigned int)PsGetThreadId(*(PETHREAD *)v5);
    v27 = W32GetUserSessionState(v26, v25);
    LODWORD(v36) = v24;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v22,
      v23,
      *(void **)(v27 + 56744),
      5u,
      7u,
      0x43u,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v36);
  }
  LODWORD(v2) = PostEventMessageEx((struct tagTHREADINFO *)v5, *(struct tagQ **)(v5 + 472), 0x16u, v38, 0, v4, 0LL, 0LL);
  if ( (_DWORD)v2 )
  {
    if ( v16 )
    {
      LODWORD(v2) = 0;
      *(_QWORD *)(v5 + 1376) |= 0x4000000000uLL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    v2 = &WPP_RECORDER_INITIALIZED;
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v29 = (unsigned int)PsGetThreadId(*(PETHREAD *)v5);
      v32 = W32GetUserSessionState(v31, v30);
      LODWORD(v36) = v29;
      LODWORD(v2) = WPP_RECORDER_AND_TRACE_SF_D(
                      WPP_GLOBAL_Control->Logger,
                      v6,
                      v28,
                      *(void **)(v32 + 56744),
                      2u,
                      7u,
                      0x44u,
                      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
                      v36);
    }
  }
  return (int)v2;
}
