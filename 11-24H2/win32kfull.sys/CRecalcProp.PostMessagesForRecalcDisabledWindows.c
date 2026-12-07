/*
 * XREFs of ?PostMessagesForRecalcDisabledWindows@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@@Z
 * Callers:
 *     ?s_OnRecalcReenabled@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?xxxEndApplyWindowActionOld@CRecalcProp@@QEAAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     ?Compare@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@PEBV1@W4CompareType@1@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     GetPrimaryMonitorRectForWindow
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

void __fastcall CRecalcProp::PostMessagesForRecalcDisabledWindows(
        CRecalcProp *this,
        struct tagWND *a2,
        const struct CMonitorTopology *a3)
{
  int v4; // eax
  int v5; // r12d
  char v6; // bp
  const char *v7; // r13
  char v8; // r14
  char v9; // r15
  int v10; // ebx
  __int64 v11; // rdi
  void *v12; // r9
  const char *v13; // rax
  __m128i v14; // xmm6
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  char v17; // r14
  int v18; // ebx
  __int64 v19; // rdi
  __int64 v20; // rax
  __m128i v21; // [rsp+50h] [rbp-48h] BYREF

  v4 = CMonitorTopology::Compare(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL), (__int64)a3, 0);
  v5 = v4 & 0x10;
  v6 = 1;
  v7 = "has";
  if ( (v4 & 0xFFFFFFEF) != 0 )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = *((_DWORD *)a2 + 95);
      v11 = *(_QWORD *)a2;
      v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      v13 = "has";
      if ( (v10 & 0x10) == 0 )
      {
        v13 = "had";
      }
      WPP_RECORDER_AND_TRACE_SF_qs(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        v12,
        4u,
        7u,
        0x96u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v11,
        v13);
    }
    v14 = *GetPrimaryMonitorRectForWindow(&v21, a2);
    UserSessionState = W32GetUserSessionState(v15);
    PostEventMessageEx(
      *((struct tagTHREADINFO **)a2 + 2),
      *(struct tagQ **)(*((_QWORD *)a2 + 2) + 472LL),
      9u,
      a2,
      0x7Eu,
      *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 6996LL),
      ((unsigned __int16)(_mm_cvtsi128_si32(_mm_srli_si128(v14, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v14, 4))) << 16) | (unsigned __int16)(_mm_cvtsi128_si32(_mm_srli_si128(v14, 8)) - _mm_cvtsi128_si32(v14)),
      0LL);
  }
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v6 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = *((_DWORD *)a2 + 95);
      v19 = *(_QWORD *)a2;
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control);
      if ( (v18 & 0x10) == 0 )
      {
        v7 = "had";
      }
      WPP_RECORDER_AND_TRACE_SF_qs(
        WPP_GLOBAL_Control->Logger,
        v6,
        v17,
        *(void **)(v20 + 56744),
        4u,
        7u,
        0x97u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v19,
        v7);
    }
    PostEventMessageEx(
      *((struct tagTHREADINFO **)a2 + 2),
      *(struct tagQ **)(*((_QWORD *)a2 + 2) + 472LL),
      9u,
      a2,
      0x1Au,
      0x2FuLL,
      0LL,
      0LL);
  }
}
