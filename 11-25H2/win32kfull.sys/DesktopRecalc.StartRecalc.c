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
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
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
  __int64 v10; // rdx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // r14
  __int64 v13; // rdx
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  bool v15; // al
  __int64 v16; // rax
  int v17; // esi
  char v18; // bl
  __int64 v19; // rax
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  bool v22; // al
  __int64 v23; // rax
  bool v24; // al
  char v25; // bl
  __int64 v26; // rax
  __int64 v27; // rdx
  volatile signed __int32 *v28; // rbx
  DesktopRecalcSettings *v29; // rcx
  char v30; // si
  char v31; // r12
  int v32; // r15d
  void *v33; // r9
  const char *v34; // rax
  unsigned int v35; // r13d
  unsigned int v36; // r12d
  __int64 v37; // rax
  unsigned int v38; // edi
  int v39; // esi
  int v40; // r15d
  __m128i *started; // rax
  struct tagTHREADINFO *v42; // rax
  unsigned int *v43; // rax
  int v44; // edi
  DesktopRecalcSettings *v45; // rcx
  int v46; // ebx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // [rsp+28h] [rbp-99h]
  __int64 v51; // [rsp+30h] [rbp-91h]
  __int64 v52; // [rsp+38h] [rbp-89h]
  __int64 v53; // [rsp+40h] [rbp-81h]
  char v54; // [rsp+68h] [rbp-59h]
  char v55; // [rsp+68h] [rbp-59h]
  char v56; // [rsp+68h] [rbp-59h]
  unsigned int v57; // [rsp+6Ch] [rbp-55h]
  char v58; // [rsp+70h] [rbp-51h]
  int v59; // [rsp+74h] [rbp-4Dh]
  int v60; // [rsp+78h] [rbp-49h]
  int v61; // [rsp+7Ch] [rbp-45h]
  unsigned int v62; // [rsp+80h] [rbp-41h]
  unsigned int v63; // [rsp+84h] [rbp-3Dh]
  unsigned int v64; // [rsp+88h] [rbp-39h]
  struct _GUID v65; // [rsp+90h] [rbp-31h]
  __int64 v66; // [rsp+A8h] [rbp-19h]
  struct _GUID v67; // [rsp+A8h] [rbp-19h]
  CMonitorTopology *Current; // [rsp+B8h] [rbp-9h] BYREF
  unsigned int v69[22]; // [rsp+C0h] [rbp-1h] BYREF
  char v71; // [rsp+128h] [rbp+67h]

  UserSessionState = W32GetUserSessionState(this, a2);
  v8 = *(CMonitorTopology **)(UserSessionState + 58760);
  if ( v8 )
  {
    v57 = *((_DWORD *)v8 + 3);
  }
  else
  {
    v57 = 0;
  }
  v59 = this != 0LL ? 2 : 0;
  IsDisconnectConnection = UserIsDisconnectConnection(v6, v5);
  LOBYTE(v11) = *(_BYTE *)(UserSessionState + 58757);
  v12 = 1;
  if ( IsDisconnectConnection )
  {
    if ( !(_BYTE)v11 )
    {
      *(_BYTE *)(UserSessionState + 58757) = 1;
      if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(UserSessionState + 58768) = 0;
        *(_BYTE *)(UserSessionState + 58772) = 0;
      }
      v14 = WPP_GLOBAL_Control;
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v71 = v15;
      v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v15 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        v17 = v57;
      }
      else
      {
        LOBYTE(v14) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v16 = W32GetUserSessionState(v14, v13);
        v17 = v57;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v71,
          v54,
          *(void **)(v16 + 56744),
          4u,
          7u,
          0xA2u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v57);
      }
      InputTraceLogging::DesktopRecalc::SessionDisconnectEvent(v17, 1);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v12 = 0;
    }
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v18,
        *(void **)(v19 + 56744),
        4u,
        7u,
        0xA3u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
    }
    return 0;
  }
  else
  {
    if ( (_BYTE)v11 )
    {
      *(_BYTE *)(UserSessionState + 58757) = 0;
      v21 = WPP_GLOBAL_Control;
      v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v55 = v22;
      v58 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v21) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v23 = W32GetUserSessionState(v21, v10);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v55,
          v58,
          *(void **)(v23 + 56744),
          4u,
          7u,
          0xA4u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v57);
      }
      InputTraceLogging::DesktopRecalc::SessionDisconnectEvent(v57, 0);
      if ( *(_BYTE *)(UserSessionState + 58756) )
      {
        v59 = 1;
        v11 = WPP_GLOBAL_Control;
        v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v56 = v24;
        v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v56,
            v25,
            *(void **)(v26 + 56744),
            4u,
            7u,
            0xA5u,
            (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
        }
      }
    }
    Current = CTopologyManager::GetCurrent((__int64)v11, v10);
    v28 = (volatile signed __int32 *)Current;
    if ( v8 )
    {
      v64 = *((_DWORD *)v8 + 1);
      v63 = CMonitorTopology::CompareToCurrent((__int64)v8, 0LL);
      CMonitorTopology::Release(v8);
    }
    else
    {
      v64 = 0;
      v63 = 0;
    }
    *(_QWORD *)(UserSessionState + 58760) = Current;
    _InterlockedAdd(v28, 1u);
    v29 = (DesktopRecalcSettings *)WPP_GLOBAL_Control;
    v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v30 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      v32 = v57;
    }
    else
    {
      v32 = v57;
      v33 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v27) + 56744);
      v34 = "for mode change";
      if ( !this )
      {
        v34 = "for SPI_SETWORKAREA";
      }
      WPP_RECORDER_AND_TRACE_SF_sdd(WPP_GLOBAL_Control->Logger, v30, v31, v33, v50, v51, v52, v53, v34);
    }
    v35 = 0;
    v62 = 0;
    v36 = 0;
    v61 = 0;
    v60 = 0;
    if ( this )
    {
      v37 = *((_QWORD *)this + 2);
      v66 = v37;
      if ( v37 )
      {
        v38 = 0;
        v39 = 0;
        v40 = 0;
        do
        {
          started = (__m128i *)DesktopRecalc::StartRecalcForDesktop(v69, v37, (__int64)Current, v59);
          v29 = (DesktopRecalcSettings *)started[1].m128i_u32[0];
          v36 += (unsigned int)v29;
          v35 += _mm_cvtsi128_si32(*started);
          v38 += HIDWORD(started->m128i_i64[0]);
          *(_DWORD *)&v65.Data2 = v38;
          v39 += _mm_cvtsi128_si32(_mm_srli_si128(*started, 8));
          v40 += _mm_srli_si128(*started, 8).m128i_i32[1];
          *(_QWORD *)v65.Data4 = __PAIR64__(v40, v39);
          v37 = *(_QWORD *)(v66 + 32);
          v66 = v37;
        }
        while ( v37 );
        v65.Data1 = v35;
        v60 = v40;
        v32 = v57;
        v67 = v65;
        v61 = v39;
        v62 = v38;
      }
      else
      {
        v67 = (struct _GUID)0LL;
      }
    }
    else
    {
      v42 = PtiCurrent();
      v43 = DesktopRecalc::StartRecalcForDesktop(v69, *((_QWORD *)v42 + 62), (__int64)Current, v59);
      v36 = v43[4];
      v61 = _mm_cvtsi128_si32(_mm_loadl_epi64((const __m128i *)(v43 + 2)));
      v60 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v43, 12));
      v62 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v43, 4));
      v67 = *(struct _GUID *)v43;
      v35 = _mm_cvtsi128_si32(*(__m128i *)v43);
    }
    v44 = DesktopRecalcSettings::RestoreStateSettingEnabled(v29);
    v46 = DesktopRecalcSettings::MinimizeSettingEnabled(v45);
    v49 = W32GetUserSessionState(v48, v47);
    TraceLoggingStartingRecalc(
      this == 0LL,
      v63,
      v64,
      ***(_DWORD ***)(v49 + 44480),
      v35,
      v62,
      v61,
      v60,
      v36,
      a2,
      v46,
      v44);
    InputTraceLogging::DesktopRecalc::StartDesktopRecalc(v32, this == 0LL, v35, v62, v61, v60, v36);
    if ( a3 )
    {
      *a3 = v67;
      a3[1].Data1 = v36;
    }
    if ( a4 )
    {
      *(_DWORD *)a4 = v63;
    }
    CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr(&Current);
    return 1;
  }
}
