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
  __int64 v9; // rcx
  char v10; // bl
  char v11; // si
  __int64 UserSessionState; // rax
  __int64 v13; // rax
  __int64 v14; // rdi
  int v15; // ecx
  int v16; // r15d
  char v17; // bl
  char v18; // si
  __int64 v19; // rax
  char v20; // bl
  char v21; // si
  __int64 v22; // rax
  char v23; // bl
  char v24; // si
  __int64 v25; // rax
  int v26; // eax
  char v27; // bl
  char v28; // si
  __int64 v29; // rax
  WPP_TRACE_CONTROL_BLOCK *v30; // rcx
  char v31; // bl
  char v32; // di
  char v33; // r12
  void *v34; // r9
  const char *v35; // rax
  unsigned int v36; // r12d
  unsigned __int8 started; // al
  __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // edi
  char v41; // si
  __int64 v42; // rax
  unsigned int Data1; // ebx
  unsigned int v44; // esi
  int v45; // r14d
  unsigned __int8 v46; // [rsp+78h] [rbp-31h]
  unsigned int v47; // [rsp+7Ch] [rbp-2Dh] BYREF
  __int64 v48; // [rsp+80h] [rbp-29h]
  _BYTE v49[8]; // [rsp+88h] [rbp-21h] BYREF
  __int64 v50; // [rsp+90h] [rbp-19h]
  struct _GUID v51; // [rsp+98h] [rbp-11h] BYREF
  struct _GUID v52; // [rsp+A8h] [rbp-1h] BYREF
  unsigned int v53; // [rsp+B8h] [rbp+Fh]

  v50 = 0LL;
  v5 = (char)this;
  v49[0] = 0;
  v7 = a3;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v49);
  if ( !(unsigned int)UserIsConsoleConnection() )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 56744),
        3u,
        7u,
        0xBCu,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
    }
    goto LABEL_86;
  }
  v13 = W32GetUserSessionState(v9);
  v48 = v13;
  v14 = v13;
  v15 = *(_DWORD *)(v13 + 58768);
  if ( !v5 )
  {
    if ( !v15 )
    {
      v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(v25 + 56744),
          3u,
          7u,
          0xBFu,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
        v7 = a3;
      }
      v26 = -3;
LABEL_49:
      if ( a2 )
      {
        *a2 = v26;
      }
      if ( v7 )
      {
        *v7 = v26;
      }
      v14 = v48;
      if ( a4 )
      {
        *a4 = 0;
      }
      goto LABEL_84;
    }
    v47 = v15 - 1;
    *(_DWORD *)(v13 + 58768) = v15 - 1;
    if ( v15 - 1 > 0 )
    {
      v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v29 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          *(void **)(v29 + 56744),
          3u,
          7u,
          0xC0u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v47);
        v7 = a3;
      }
      v26 = -2;
      goto LABEL_49;
    }
    v46 = *(_BYTE *)(v13 + 58772);
    *(_BYTE *)(v13 + 58772) = 0;
    v30 = WPP_GLOBAL_Control;
    v31 = 1;
    v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v34 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      v35 = "yes";
      if ( !v46 )
      {
        v35 = "no";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        v34,
        4u,
        7u,
        0xC1u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v35);
    }
    v52.Data1 = 0;
    v36 = 0;
    *(_DWORD *)&v52.Data2 = 0;
    started = 0;
    *(_DWORD *)v52.Data4 = 0;
    *(_DWORD *)&v52.Data4[4] = 0;
    v53 = 0;
    v47 = 0;
    if ( v46 )
    {
      v38 = W32GetUserSessionState(v30);
      started = DesktopRecalc::StartRecalc(
                  *(DesktopRecalc **)(*(_QWORD *)(v38 + 20328) + 40LL),
                  0LL,
                  &v52,
                  (struct DesktopRecalc::RecalcSignalCounts *)&v47);
      if ( !started )
      {
        v40 = 3;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v39 = WPP_GLOBAL_Control->Flags[0], (v39 & 0x40) == 0)
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v31 = 0;
        }
        v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v42 = W32GetUserSessionState(v39);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v31,
            v41,
            *(void **)(v42 + 56744),
            3u,
            7u,
            0xC2u,
            (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
          started = 0;
        }
        v36 = v47;
        goto LABEL_77;
      }
      v36 = v47;
    }
    v40 = v36 != 0;
LABEL_77:
    Data1 = v52.Data1;
    v44 = *(_DWORD *)&v52.Data2;
    v45 = started;
    InputTraceLogging::DesktopRecalc::RapidHpdExit(v46, started, v36, v52.Data1, *(unsigned int *)&v52.Data2);
    v51 = 0LL;
    TraceLoggingRapidHpdComplete(
      v40,
      0,
      0,
      0,
      0,
      &v51,
      v36,
      Data1,
      v44,
      *(unsigned int *)v52.Data4,
      *(unsigned int *)&v52.Data4[4],
      v53,
      v45);
    if ( a2 )
    {
      *a2 = v40;
    }
    if ( a3 )
    {
      *a3 = v36;
    }
    if ( a4 )
    {
      *a4 = v45;
    }
    goto LABEL_83;
  }
  v16 = v15 + 1;
  *(_DWORD *)(v13 + 58768) = v15 + 1;
  if ( !v15 )
  {
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 56744),
        4u,
        7u,
        0xBDu,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
    }
    InputTraceLogging::DesktopRecalc::RapidHpdEnter();
    goto LABEL_84;
  }
  v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v20,
      v21,
      *(void **)(v22 + 56744),
      3u,
      7u,
      0xBEu,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v16);
  }
LABEL_83:
  v14 = v48;
LABEL_84:
  if ( a5 )
  {
    *a5 = *(_DWORD *)(v14 + 58768);
  }
LABEL_86:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v49);
}
