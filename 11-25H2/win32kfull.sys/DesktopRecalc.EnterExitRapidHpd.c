/*
 * XREFs of ?EnterExitRapidHpd@DesktopRecalc@@YAX_NPEAI1PEAH1@Z
 * Callers:
 *     EditionRecalcControl
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?RapidHpdEnter@DesktopRecalc@InputTraceLogging@@SAXXZ
 *     ?RapidHpdExit@DesktopRecalc@InputTraceLogging@@SAXHHIII@Z
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 *     ?TraceLoggingRapidHpdComplete@@YAXIIIIIU_GUID@@IIIIIIH@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall DesktopRecalc::EnterExitRapidHpd(
        DesktopRecalc *this,
        int *a2,
        unsigned int *a3,
        unsigned int *a4,
        int *a5)
{
  char v5; // bl
  unsigned int *v7; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // bl
  char v12; // si
  __int64 UserSessionState; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdi
  int v17; // ecx
  int v18; // r15d
  char v19; // bl
  char v20; // si
  __int64 v21; // rax
  char v22; // bl
  char v23; // si
  __int64 v24; // rax
  char v25; // bl
  char v26; // si
  __int64 v27; // rax
  int v28; // eax
  char v29; // bl
  char v30; // si
  __int64 v31; // rax
  WPP_TRACE_CONTROL_BLOCK *v32; // rcx
  char v33; // bl
  char v34; // di
  char v35; // r12
  void *v36; // r9
  const char *v37; // rax
  unsigned int v38; // r12d
  unsigned __int8 started; // al
  __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // edi
  char v43; // si
  __int64 v44; // rax
  unsigned int Data1; // ebx
  unsigned int v46; // esi
  int v47; // r14d
  unsigned __int8 v48; // [rsp+78h] [rbp-31h]
  unsigned int v49; // [rsp+7Ch] [rbp-2Dh] BYREF
  __int64 v50; // [rsp+80h] [rbp-29h]
  _BYTE v51[8]; // [rsp+88h] [rbp-21h] BYREF
  __int64 v52; // [rsp+90h] [rbp-19h]
  struct _GUID v53; // [rsp+98h] [rbp-11h] BYREF
  struct _GUID v54; // [rsp+A8h] [rbp-1h] BYREF
  unsigned int v55; // [rsp+B8h] [rbp+Fh]

  v52 = 0LL;
  v5 = (char)this;
  v51[0] = 0;
  v7 = a3;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v51);
  if ( !(unsigned int)UserIsConsoleConnection() )
  {
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 56744),
        3u,
        7u,
        0xBCu,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
    }
    goto LABEL_86;
  }
  v14 = W32GetUserSessionState(v10, v9);
  v50 = v14;
  v16 = v14;
  v17 = *(_DWORD *)(v14 + 58768);
  if ( !v5 )
  {
    if ( !v17 )
    {
      v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          *(void **)(v27 + 56744),
          3u,
          7u,
          0xBFu,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
        v7 = a3;
      }
      v28 = -3;
LABEL_49:
      if ( a2 )
      {
        *a2 = v28;
      }
      if ( v7 )
      {
        *v7 = v28;
      }
      v16 = v50;
      if ( a4 )
      {
        *a4 = 0;
      }
      goto LABEL_84;
    }
    v49 = v17 - 1;
    *(_DWORD *)(v14 + 58768) = v17 - 1;
    if ( v17 - 1 > 0 )
    {
      v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          *(void **)(v31 + 56744),
          3u,
          7u,
          0xC0u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v49);
        v7 = a3;
      }
      v28 = -2;
      goto LABEL_49;
    }
    v48 = *(_BYTE *)(v14 + 58772);
    *(_BYTE *)(v14 + 58772) = 0;
    v32 = WPP_GLOBAL_Control;
    v33 = 1;
    v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v15) + 56744);
      v37 = "yes";
      if ( !v48 )
      {
        v37 = "no";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        v36,
        4u,
        7u,
        0xC1u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v37);
    }
    v54.Data1 = 0;
    v38 = 0;
    *(_DWORD *)&v54.Data2 = 0;
    started = 0;
    *(_DWORD *)v54.Data4 = 0;
    *(_DWORD *)&v54.Data4[4] = 0;
    v55 = 0;
    v49 = 0;
    if ( v48 )
    {
      v40 = W32GetUserSessionState(v32, v15);
      started = DesktopRecalc::StartRecalc(
                  *(DesktopRecalc **)(*(_QWORD *)(v40 + 20328) + 40LL),
                  0LL,
                  &v54,
                  (struct DesktopRecalc::RecalcSignalCounts *)&v49);
      if ( !started )
      {
        v42 = 3;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v41 = WPP_GLOBAL_Control->Flags[0], (v41 & 0x40) == 0)
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v33 = 0;
        }
        v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v44 = W32GetUserSessionState(v41, WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v33,
            v43,
            *(void **)(v44 + 56744),
            3u,
            7u,
            0xC2u,
            (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
          started = 0;
        }
        v38 = v49;
        goto LABEL_77;
      }
      v38 = v49;
    }
    v42 = v38 != 0;
LABEL_77:
    Data1 = v54.Data1;
    v46 = *(_DWORD *)&v54.Data2;
    v47 = started;
    InputTraceLogging::DesktopRecalc::RapidHpdExit(v48, started, v38, v54.Data1, *(unsigned int *)&v54.Data2);
    v53 = 0LL;
    TraceLoggingRapidHpdComplete(
      v42,
      0,
      0,
      0,
      0,
      &v53,
      v38,
      Data1,
      v46,
      *(unsigned int *)v54.Data4,
      *(unsigned int *)&v54.Data4[4],
      v55,
      v47);
    if ( a2 )
    {
      *a2 = v42;
    }
    if ( a3 )
    {
      *a3 = v38;
    }
    if ( a4 )
    {
      *a4 = v47;
    }
    goto LABEL_83;
  }
  v18 = v17 + 1;
  *(_DWORD *)(v14 + 58768) = v17 + 1;
  if ( !v17 )
  {
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 56744),
        4u,
        7u,
        0xBDu,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
    }
    InputTraceLogging::DesktopRecalc::RapidHpdEnter();
    goto LABEL_84;
  }
  v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v22,
      v23,
      *(void **)(v24 + 56744),
      3u,
      7u,
      0xBEu,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v18);
  }
LABEL_83:
  v16 = v50;
LABEL_84:
  if ( a5 )
  {
    *a5 = *(_DWORD *)(v16 + 58768);
  }
LABEL_86:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v51);
}
