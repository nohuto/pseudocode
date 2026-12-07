/*
 * XREFs of ?PostRecalcMessages@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@1@Z
 * Callers:
 *     ?EndApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@PEBVCMonitorTopology@@_N@Z
 *     ?s_OnRecalcReenabled@CRecalcProp@@SAXPEAUtagWND@@@Z
 * Callees:
 *     ?Compare@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@PEBV1@W4CompareType@1@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     CalculateLogicalMonitorRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::PostRecalcMessages(
        CRecalcProp *this,
        struct tagWND *a2,
        const struct CMonitorTopology *a3,
        const struct CMonitorTopology *a4)
{
  char v4; // r15
  int v7; // eax
  char v8; // di
  bool v9; // si
  char v10; // bp
  unsigned __int64 v11; // rdx
  __m128i *v12; // rax
  struct tagQ **v13; // r13
  __int64 v14; // rcx
  __int64 v15; // rbx
  char v16; // r14
  __int64 UserSessionState; // rax
  char v18; // r14
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  char v22; // r14
  char v23; // bp
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rdx
  char v27; // si
  __int64 v28; // rbx
  __int64 v29; // rax
  __m128i v30[4]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v31; // [rsp+A0h] [rbp+8h]
  __int64 v32; // [rsp+A8h] [rbp+10h]

  v4 = 0;
  if ( !a4 )
  {
    v8 = 1;
    v9 = 1;
    goto LABEL_5;
  }
  v7 = CMonitorTopology::Compare((__int64)a4, (__int64)a3, 0);
  v8 = 1;
  v9 = (v7 & 0x10) != 0;
  if ( (v7 & 0xFFFFFFEF) != 0 )
  {
LABEL_5:
    v10 = 1;
    v12 = CalculateLogicalMonitorRect(
            v30,
            (__m128i *)((char *)a3 + 72 * *((unsigned int *)a3 + 2) + 24),
            *((_WORD *)a3 + 36 * *((unsigned int *)a3 + 2) + 28),
            (*(_DWORD *)(*((_QWORD *)a2 + 5) + 288LL) >> 8) & 0x1FF,
            *((_WORD *)a3 + 36 * *((unsigned int *)a3 + 2) + 40));
    v11 = (unsigned __int16)(v12->m128i_i64[1] - v12->m128i_i64[0]) | (unsigned __int64)(int)((HIDWORD(v12->m128i_i64[1]) << 16)
                                                                                            - (HIDWORD(v12->m128i_i64[0]) << 16));
    goto LABEL_6;
  }
  v10 = 0;
  v11 = 0LL;
LABEL_6:
  v13 = (struct tagQ **)*((_QWORD *)a2 + 2);
  v14 = *(_QWORD *)a2;
  v31 = v11;
  v32 = *(_QWORD *)a2;
  v15 = *((_QWORD *)v13[59] + 6);
  while ( v15 )
  {
    if ( !v9 && !v10 )
    {
      return;
    }
    if ( *(_DWORD *)(v15 + 96) == 9 && *(_QWORD *)(v15 + 16) == v14 )
    {
      if ( v10 && *(_DWORD *)(v15 + 24) == 126 )
      {
        *(_QWORD *)(v15 + 40) = v11;
        v10 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          v4 = 1;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v16 = 0;
        }
        if ( v4 || v16 )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v4,
            v16,
            *(void **)(UserSessionState + 56744),
            5u,
            7u,
            0x92u,
            (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
        }
        v4 = 0;
      }
      if ( v9 && *(_DWORD *)(v15 + 24) == 26 && *(_QWORD *)(v15 + 32) == 47LL )
      {
        v9 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          v4 = 1;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v18 = 0;
        }
        if ( v4 || v18 )
        {
          v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v4,
            v18,
            *(void **)(v19 + 56744),
            5u,
            7u,
            0x93u,
            (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
        }
        v4 = 0;
      }
      v14 = v32;
    }
    v15 = *(_QWORD *)(v15 + 8);
    v11 = v31;
  }
  if ( v10 )
  {
    v20 = W32GetUserSessionState(v14, v11);
    PostEventMessageEx(
      (struct tagTHREADINFO *)v13,
      v13[59],
      9u,
      a2,
      0x7Eu,
      *(unsigned __int16 *)(*(_QWORD *)(v20 + 21056) + 6996LL),
      v31,
      0LL);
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
      v24 = *(_QWORD *)a2;
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v25 + 56744),
        5u,
        7u,
        0x94u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v24);
    }
  }
  if ( v9 )
  {
    PostEventMessageEx((struct tagTHREADINFO *)v13, v13[59], 9u, a2, 0x1Au, 0x2FuLL, 0LL, 0LL);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v27 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v27 || v8 )
    {
      v28 = *(_QWORD *)a2;
      v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v27,
        v8,
        *(void **)(v29 + 56744),
        5u,
        7u,
        0x95u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v28);
    }
  }
}
