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
  __int64 UserSessionState; // rax
  char v15; // r12
  char v16; // di
  unsigned int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rax
  char v20; // bp
  char v21; // di
  unsigned int v22; // ebx
  __int64 v23; // rcx
  __int64 v24; // rax
  char v25; // di
  unsigned int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned __int64 v30; // [rsp+28h] [rbp-60h]
  struct tagINPUT_MESSAGE_SOURCE *v31; // [rsp+38h] [rbp-50h]
  __int64 v32; // [rsp+40h] [rbp-48h]
  struct tagWND *v34; // [rsp+90h] [rbp+8h]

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
    UserSessionState = W32GetUserSessionState(v11);
    LODWORD(v2) = WPP_RECORDER_AND_TRACE_SF_qds(
                    WPP_GLOBAL_Control->Logger,
                    v7,
                    v8,
                    *(void **)(UserSessionState + 56744),
                    5u,
                    v30,
                    0x41u,
                    (__int64)v31,
                    v13,
                    v12,
                    v9);
    v3 = a1;
  }
  v34 = 0LL;
  v15 = 0;
  if ( (_DWORD)v4 )
  {
    if ( (unsigned int)(v4 - 1) <= 1 )
    {
      if ( _bittest64((const signed __int64 *)(v5 + 1376), 0x26u) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (LODWORD(v2) = WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v2 & 0x40) == 0)
          || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v16 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v6 = 0;
        }
        if ( v16 || v6 )
        {
          v17 = (unsigned int)PsGetThreadId(*(PETHREAD *)v5);
          v19 = W32GetUserSessionState(v18);
          LODWORD(v32) = v17;
          LODWORD(v2) = WPP_RECORDER_AND_TRACE_SF_D(
                          WPP_GLOBAL_Control->Logger,
                          v16,
                          v6,
                          *(void **)(v19 + 56744),
                          5u,
                          7u,
                          0x42u,
                          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
                          v32);
        }
        return (int)v2;
      }
      v15 = 1;
    }
  }
  else
  {
    v34 = *(struct tagWND **)(v3 + 16);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v20 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v21 = 0;
  }
  if ( v20 || v21 )
  {
    v22 = (unsigned int)PsGetThreadId(*(PETHREAD *)v5);
    v24 = W32GetUserSessionState(v23);
    LODWORD(v32) = v22;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v20,
      v21,
      *(void **)(v24 + 56744),
      5u,
      7u,
      0x43u,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v32);
  }
  LODWORD(v2) = PostEventMessageEx((struct tagTHREADINFO *)v5, *(struct tagQ **)(v5 + 472), 0x16u, v34, 0, v4, 0LL, 0LL);
  if ( (_DWORD)v2 )
  {
    if ( v15 )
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
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = (unsigned int)PsGetThreadId(*(PETHREAD *)v5);
      v28 = W32GetUserSessionState(v27);
      LODWORD(v32) = v26;
      LODWORD(v2) = WPP_RECORDER_AND_TRACE_SF_D(
                      WPP_GLOBAL_Control->Logger,
                      v6,
                      v25,
                      *(void **)(v28 + 56744),
                      2u,
                      7u,
                      0x44u,
                      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
                      v32);
    }
  }
  return (int)v2;
}
