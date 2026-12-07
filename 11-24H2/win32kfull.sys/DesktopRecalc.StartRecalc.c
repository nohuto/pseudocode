/*
 * XREFs of ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 * Callers:
 *     ?EnterExitRapidHpd@DesktopRecalc@@YAX_NPEAI1PEAH1@Z
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?OnRapidHpdTimeout@DesktopRecalc@@YAXPEAVCMonitorTopology@@AEBU_GUID@@@Z
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callees:
 *     ??1CCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?MinimizeSettingEnabled@DesktopRecalcSettings@@YA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?RestoreStateSettingEnabled@DesktopRecalcSettings@@YA_NXZ
 *     ?SessionDisconnectEvent@DesktopRecalc@InputTraceLogging@@SAXIH@Z
 *     ?StartDesktopRecalc@DesktopRecalc@InputTraceLogging@@SAXIW4InputTracing_DesktopRecalcInitReason@@IIIII@Z
 *     ?StartRecalcForDesktop@DesktopRecalc@@YA?AURecalcSignalCounts@1@PEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?TraceLoggingStartingRecalc@@YAXHIIIIIIIIPEBU_GUID@@HH@Z
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_sdd
 */

char __fastcall DesktopRecalc::StartRecalc(
        DesktopRecalc *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        struct DesktopRecalc::RecalcSignalCounts *a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rsi
  CMonitorTopology *v8; // r13
  int IsDisconnectConnection; // eax
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // r14
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  bool v13; // al
  __int64 v14; // rax
  int v15; // esi
  char v16; // bl
  __int64 v17; // rax
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  bool v20; // al
  __int64 v21; // rax
  bool v22; // al
  char v23; // bl
  __int64 v24; // rax
  __int64 v25; // rdx
  volatile signed __int32 *v26; // rbx
  __int64 v27; // rcx
  char v28; // si
  char v29; // r12
  int v30; // r15d
  void *v31; // r9
  const char *v32; // rax
  unsigned int v33; // r13d
  unsigned int v34; // r12d
  __int64 v35; // rax
  unsigned int v36; // edi
  int v37; // esi
  int v38; // r15d
  __m128i *started; // rax
  struct tagTHREADINFO *v40; // rax
  unsigned int *v41; // rax
  int v42; // edi
  DesktopRecalcSettings *v43; // rcx
  int v44; // ebx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // [rsp+28h] [rbp-99h]
  __int64 v48; // [rsp+30h] [rbp-91h]
  __int64 v49; // [rsp+38h] [rbp-89h]
  __int64 v50; // [rsp+40h] [rbp-81h]
  char v51; // [rsp+68h] [rbp-59h]
  char v52; // [rsp+68h] [rbp-59h]
  char v53; // [rsp+68h] [rbp-59h]
  unsigned int v54; // [rsp+6Ch] [rbp-55h]
  char v55; // [rsp+70h] [rbp-51h]
  unsigned int v56; // [rsp+74h] [rbp-4Dh]
  int v57; // [rsp+78h] [rbp-49h]
  int v58; // [rsp+7Ch] [rbp-45h]
  unsigned int v59; // [rsp+80h] [rbp-41h]
  unsigned int v60; // [rsp+84h] [rbp-3Dh]
  unsigned int v61; // [rsp+88h] [rbp-39h]
  struct _GUID v62; // [rsp+90h] [rbp-31h]
  __int64 v63; // [rsp+A8h] [rbp-19h]
  struct _GUID v64; // [rsp+A8h] [rbp-19h]
  CMonitorTopology *Current; // [rsp+B8h] [rbp-9h] BYREF
  unsigned int v66[22]; // [rsp+C0h] [rbp-1h] BYREF
  char v68; // [rsp+128h] [rbp+67h]

  UserSessionState = W32GetUserSessionState(this);
  v8 = *(CMonitorTopology **)(UserSessionState + 58760);
  if ( v8 )
  {
    v54 = *((_DWORD *)v8 + 3);
  }
  else
  {
    v54 = 0;
  }
  v56 = this != 0LL ? 2 : 0;
  IsDisconnectConnection = UserIsDisconnectConnection(v6, v5);
  LOBYTE(v10) = *(_BYTE *)(UserSessionState + 58757);
  v11 = 1;
  if ( IsDisconnectConnection )
  {
    if ( !(_BYTE)v10 )
    {
      *(_BYTE *)(UserSessionState + 58757) = 1;
      if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(UserSessionState + 58768) = 0;
        *(_BYTE *)(UserSessionState + 58772) = 0;
      }
      v12 = WPP_GLOBAL_Control;
      v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v68 = v13;
      v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v13 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        v15 = v54;
      }
      else
      {
        LOBYTE(v12) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v14 = W32GetUserSessionState(v12);
        v15 = v54;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v68,
          v51,
          *(void **)(v14 + 56744),
          4u,
          7u,
          0xA2u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v54);
      }
      InputTraceLogging::DesktopRecalc::SessionDisconnectEvent(v15, 1);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v11 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v16,
        *(void **)(v17 + 56744),
        4u,
        7u,
        0xA3u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
    }
    return 0;
  }
  else
  {
    if ( (_BYTE)v10 )
    {
      *(_BYTE *)(UserSessionState + 58757) = 0;
      v19 = WPP_GLOBAL_Control;
      v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v52 = v20;
      v55 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v19) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v21 = W32GetUserSessionState(v19);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v52,
          v55,
          *(void **)(v21 + 56744),
          4u,
          7u,
          0xA4u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v54);
      }
      InputTraceLogging::DesktopRecalc::SessionDisconnectEvent(v54, 0);
      if ( *(_BYTE *)(UserSessionState + 58756) )
      {
        v56 = 1;
        v10 = WPP_GLOBAL_Control;
        v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v53 = v22;
        v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v24 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v53,
            v23,
            *(void **)(v24 + 56744),
            4u,
            7u,
            0xA5u,
            (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
        }
      }
    }
    Current = CTopologyManager::GetCurrent((__int64)v10);
    v26 = (volatile signed __int32 *)Current;
    if ( v8 )
    {
      v61 = *((_DWORD *)v8 + 1);
      v60 = CMonitorTopology::CompareToCurrent((__int64)v8, 0);
      CMonitorTopology::Release(v8);
    }
    else
    {
      v61 = 0;
      v60 = 0;
    }
    *(_QWORD *)(UserSessionState + 58760) = Current;
    _InterlockedAdd(v26, 1u);
    v27 = (__int64)WPP_GLOBAL_Control;
    v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v28 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      v30 = v54;
    }
    else
    {
      v30 = v54;
      v31 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      v32 = "for mode change";
      if ( !this )
      {
        v32 = "for SPI_SETWORKAREA";
      }
      WPP_RECORDER_AND_TRACE_SF_sdd(WPP_GLOBAL_Control->Logger, v28, v29, v31, v47, v48, v49, v50, v32);
    }
    v33 = 0;
    v59 = 0;
    v34 = 0;
    v58 = 0;
    v57 = 0;
    if ( this )
    {
      v35 = *((_QWORD *)this + 2);
      v63 = v35;
      if ( v35 )
      {
        v36 = 0;
        v37 = 0;
        v38 = 0;
        do
        {
          started = (__m128i *)DesktopRecalc::StartRecalcForDesktop(v66, v35, (__int64)Current, v56);
          v27 = started[1].m128i_u32[0];
          v34 += v27;
          v33 += _mm_cvtsi128_si32(*started);
          v36 += HIDWORD(started->m128i_i64[0]);
          *(_DWORD *)&v62.Data2 = v36;
          v37 += _mm_cvtsi128_si32(_mm_srli_si128(*started, 8));
          v38 += _mm_srli_si128(*started, 8).m128i_i32[1];
          *(_QWORD *)v62.Data4 = __PAIR64__(v38, v37);
          v35 = *(_QWORD *)(v63 + 32);
          v63 = v35;
        }
        while ( v35 );
        v62.Data1 = v33;
        v57 = v38;
        v30 = v54;
        v64 = v62;
        v58 = v37;
        v59 = v36;
      }
      else
      {
        v64 = (struct _GUID)0LL;
      }
    }
    else
    {
      v40 = PtiCurrent(v27, v25);
      v41 = DesktopRecalc::StartRecalcForDesktop(v66, *((_QWORD *)v40 + 62), (__int64)Current, v56);
      v34 = v41[4];
      v58 = _mm_cvtsi128_si32(_mm_loadl_epi64((const __m128i *)(v41 + 2)));
      v57 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v41, 12));
      v59 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v41, 4));
      v64 = *(struct _GUID *)v41;
      v33 = _mm_cvtsi128_si32(*(__m128i *)v41);
    }
    v42 = DesktopRecalcSettings::RestoreStateSettingEnabled((DesktopRecalcSettings *)v27);
    v44 = DesktopRecalcSettings::MinimizeSettingEnabled(v43);
    v46 = W32GetUserSessionState(v45);
    TraceLoggingStartingRecalc(
      this == 0LL,
      v60,
      v61,
      ***(_DWORD ***)(v46 + 44480),
      v33,
      v59,
      v58,
      v57,
      v34,
      a2,
      v44,
      v42);
    InputTraceLogging::DesktopRecalc::StartDesktopRecalc(v30, this == 0LL, v33, v59, v58, v57, v34);
    if ( a3 )
    {
      *a3 = v64;
      a3[1].Data1 = v34;
    }
    if ( a4 )
    {
      *(_DWORD *)a4 = v60;
    }
    CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr(&Current);
    return 1;
  }
}
