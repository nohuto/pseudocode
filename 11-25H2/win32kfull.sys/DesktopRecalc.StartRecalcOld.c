/*
 * XREFs of ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 * Callers:
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?OnRapidHpdTimeout@DesktopRecalc@@YAXPEAVCMonitorTopology@@AEBU_GUID@@@Z
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?LogComparisonToCurrent@CMonitorTopology@@QEBAXXZ
 *     ?MinimizeSettingEnabled@DesktopRecalcSettings@@YA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?RestoreStateSettingEnabled@DesktopRecalcSettings@@YA_NXZ
 *     ?SessionDisconnectEvent@DesktopRecalc@InputTraceLogging@@SAXIH@Z
 *     ?StartDesktopRecalc@DesktopRecalc@InputTraceLogging@@SAXIW4InputTracing_DesktopRecalcInitReason@@IIIII@Z
 *     ?StartRecalcForDesktop@DesktopRecalc@@YA?AURecalcSignalCounts@1@PEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?TraceLoggingStartingRecalc@@YAXHIIIIIIIIPEBU_GUID@@HH@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_sd
 */

void __fastcall DesktopRecalc::StartRecalcOld(
        DesktopRecalc *this,
        struct tagWINDOWSTATION *a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  struct tagWINDOWSTATION *v4; // rbp
  int v5; // r12d
  __int64 UserSessionState; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  int IsDisconnectConnection; // eax
  __int64 v10; // rdx
  char v11; // di
  int v12; // r13d
  char v13; // bp
  __int64 v14; // rax
  char v15; // si
  __int64 v16; // rax
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  bool v18; // al
  __int64 v19; // rax
  __int64 v20; // rdx
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  bool v22; // al
  __int64 v23; // rax
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  bool v25; // al
  __int64 v26; // rax
  DesktopRecalcSettings *v27; // rcx
  char v28; // si
  void *v29; // r9
  const char *v30; // rax
  int v31; // r13d
  unsigned int v32; // r14d
  unsigned int v33; // r15d
  __int64 v34; // rsi
  int v35; // ebx
  unsigned int v36; // edi
  __m128i *started; // rax
  struct tagTHREADINFO *v38; // rax
  __m128i *v39; // rax
  int v40; // edi
  DesktopRecalcSettings *v41; // rcx
  int v42; // ebx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // [rsp+20h] [rbp-A8h]
  __int64 v47; // [rsp+28h] [rbp-A0h]
  __int64 v48; // [rsp+30h] [rbp-98h]
  __int64 v49; // [rsp+38h] [rbp-90h]
  char v50; // [rsp+60h] [rbp-68h]
  char v51; // [rsp+60h] [rbp-68h]
  char v52; // [rsp+61h] [rbp-67h]
  char v53; // [rsp+61h] [rbp-67h]
  unsigned int v54; // [rsp+64h] [rbp-64h]
  int v55; // [rsp+64h] [rbp-64h]
  unsigned int v56; // [rsp+68h] [rbp-60h]
  unsigned int v57[22]; // [rsp+70h] [rbp-58h] BYREF
  char v59; // [rsp+D0h] [rbp+8h]
  char v61; // [rsp+E8h] [rbp+20h]
  char v62; // [rsp+E8h] [rbp+20h]
  char v63; // [rsp+E8h] [rbp+20h]
  unsigned int v64; // [rsp+E8h] [rbp+20h]

  v50 = 0;
  v4 = a2;
  v5 = this != 0LL ? 2 : 0;
  UserSessionState = W32GetUserSessionState(this, a2);
  IsDisconnectConnection = UserIsDisconnectConnection(v8, v7);
  v10 = *(_QWORD *)(UserSessionState + 58720);
  v11 = 1;
  if ( IsDisconnectConnection )
  {
    if ( !v10 )
    {
      *(_QWORD *)(UserSessionState + 58720) = v4;
      _InterlockedAdd((volatile signed __int32 *)v4, 1u);
      v12 = *(_DWORD *)(*(_QWORD *)(UserSessionState + 58720) + 12LL);
      v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v13,
          v59,
          *(void **)(v14 + 56744),
          4u,
          7u,
          0xA7u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v12);
      }
      InputTraceLogging::DesktopRecalc::SessionDisconnectEvent(v12, 1);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v11 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v15,
        *(void **)(v16 + 56744),
        4u,
        7u,
        0xA8u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
    }
  }
  else
  {
    if ( v10 )
    {
      v54 = *(_DWORD *)(v10 + 12);
      v17 = WPP_GLOBAL_Control;
      v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v61 = v18;
      v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v17) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v19 = W32GetUserSessionState(v17, v10);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v61,
          v51,
          *(void **)(v19 + 56744),
          4u,
          7u,
          0xA9u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v54);
      }
      InputTraceLogging::DesktopRecalc::SessionDisconnectEvent(v54, 0);
      v4 = *(struct tagWINDOWSTATION **)(UserSessionState + 58720);
      *(_QWORD *)(UserSessionState + 58720) = 0LL;
      v50 = 1;
      if ( *(_BYTE *)(UserSessionState + 58756) )
      {
        v5 = 1;
        v21 = WPP_GLOBAL_Control;
        v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v62 = v22;
        v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v21) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v23 = W32GetUserSessionState(v21, v20);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v62,
            v52,
            *(void **)(v23 + 56744),
            4u,
            7u,
            0xAAu,
            (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
        }
      }
      else
      {
        v24 = WPP_GLOBAL_Control;
        v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v63 = v25;
        v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v24) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v26 = W32GetUserSessionState(v24, v20);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v63,
            v53,
            *(void **)(v26 + 56744),
            4u,
            7u,
            0xABu,
            (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
        }
      }
    }
    CMonitorTopology::LogComparisonToCurrent(v4);
    v56 = CMonitorTopology::CompareToCurrent((__int64)v4, 0LL);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v27 = (DesktopRecalcSettings *)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v27 & 0x40) == 0)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v11 = 0;
    }
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v29 = *(void **)(W32GetUserSessionState(v27, WPP_GLOBAL_Control) + 56744);
      v30 = "for mode change";
      if ( !this )
      {
        v30 = "for SPI_SETWORKAREA";
      }
      WPP_RECORDER_AND_TRACE_SF_sd(WPP_GLOBAL_Control->Logger, v11, v28, v29, v46, v47, v48, v49, v30);
    }
    v31 = 0;
    v55 = 0;
    v32 = 0;
    v64 = 0;
    v33 = 0;
    if ( this )
    {
      v34 = *((_QWORD *)this + 2);
      if ( v34 )
      {
        v35 = 0;
        v36 = 0;
        do
        {
          started = (__m128i *)DesktopRecalc::StartRecalcForDesktop(v57, v34, (__int64)v4, v5);
          v34 = *(_QWORD *)(v34 + 32);
          v27 = (DesktopRecalcSettings *)started[1].m128i_u32[0];
          v36 += (unsigned int)v27;
          v32 += _mm_cvtsi128_si32(*started);
          v33 += HIDWORD(started->m128i_i64[0]);
          v31 += _mm_cvtsi128_si32(_mm_srli_si128(*started, 8));
          v35 += _mm_srli_si128(*started, 8).m128i_i32[1];
        }
        while ( v34 );
        v64 = v36;
        v55 = v35;
      }
    }
    else
    {
      v38 = PtiCurrent();
      v39 = (__m128i *)DesktopRecalc::StartRecalcForDesktop(v57, *((_QWORD *)v38 + 62), (__int64)v4, v5);
      v64 = v39[1].m128i_u32[0];
      v32 = _mm_cvtsi128_si32(*v39);
      v55 = _mm_cvtsi128_si32(_mm_srli_si128(*v39, 12));
      v33 = _mm_cvtsi128_si32(_mm_srli_si128(*v39, 4));
      v31 = _mm_cvtsi128_si32(_mm_srli_si128(*v39, 8));
    }
    v40 = DesktopRecalcSettings::RestoreStateSettingEnabled(v27);
    v42 = DesktopRecalcSettings::MinimizeSettingEnabled(v41);
    v45 = W32GetUserSessionState(v44, v43);
    TraceLoggingStartingRecalc(
      this == 0LL,
      v56,
      *((_DWORD *)v4 + 1),
      ***(_DWORD ***)(v45 + 44480),
      v32,
      v33,
      v31,
      v55,
      v64,
      a3,
      v42,
      v40);
    InputTraceLogging::DesktopRecalc::StartDesktopRecalc(*((_DWORD *)v4 + 3), this == 0LL, v32, v33, v31, v55, v64);
    if ( v50 )
    {
      CMonitorTopology::Release(v4);
    }
  }
}
