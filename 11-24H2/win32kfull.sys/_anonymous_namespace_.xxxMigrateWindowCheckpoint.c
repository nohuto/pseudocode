/*
 * XREFs of _anonymous_namespace_::xxxMigrateWindowCheckpoint
 * Callers:
 *     ?xxxMigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 * Callees:
 *     ?ExtendRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?SetRestoreToArrangeRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetArrangedOptions
 *     _anonymous_namespace_::xxxNormalizeRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 */

__int64 __fastcall anonymous_namespace_::xxxMigrateWindowCheckpoint(
        struct tagRECT *retstr,
        CHECKPOINT *this,
        __int64 a3,
        CMonitorTopology *a4,
        struct tagRECT *a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  __int64 v9; // r9
  struct tagRECT *v11; // rdx
  unsigned int v12; // r14d
  char v14; // r12
  _DWORD *v15; // rax
  int v16; // edi
  int v17; // r14d
  int v18; // ebx
  int v19; // esi
  __int64 UserSessionState; // rax
  struct tagRECT v21; // xmm0
  CMonitorTopology *v22; // rcx
  const struct CMonitorTopology::MonitorData *v23; // rax
  const struct CMonitorTopology::MonitorData *v24; // rbx
  char v25; // si
  char v26; // di
  __int64 v27; // rax
  struct tagRECT v28; // xmm0
  char v29; // bl
  char v30; // di
  __int64 v31; // rax
  char v33; // bl
  char v34; // di
  __int64 v35; // rax
  char v36; // bl
  char v37; // di
  __int64 v38; // rax
  char ArrangedOptions; // al
  __int64 v40; // [rsp+40h] [rbp-C0h]
  __int64 v41; // [rsp+48h] [rbp-B8h]
  __int64 v42; // [rsp+50h] [rbp-B0h]
  __int64 v43; // [rsp+58h] [rbp-A8h]
  char v44; // [rsp+70h] [rbp-90h]
  int v45; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v46; // [rsp+78h] [rbp-88h] BYREF
  struct tagRECT v47; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v48; // [rsp+90h] [rbp-70h]
  __int64 v49; // [rsp+98h] [rbp-68h]
  CMonitorTopology *v50; // [rsp+A0h] [rbp-60h]
  struct tagRECT v51; // [rsp+A8h] [rbp-58h] BYREF
  struct tagRECT v52; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT v53; // [rsp+D0h] [rbp-30h] BYREF
  struct tagRECT v54; // [rsp+E0h] [rbp-20h] BYREF

  v9 = a6;
  v11 = a5;
  v12 = 0;
  v49 = (__int64)a5;
  *(_QWORD *)&v47.left = a6;
  v50 = a4;
  v46 = a3;
  *(_QWORD *)&v51.left = a8;
  v48 = 0;
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v15 = *(_DWORD **)(a3 + 40);
    v16 = v15[10];
    v17 = v15[8];
    v18 = v15[9];
    v19 = v15[7];
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v14,
      v44,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0x1Du,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      v19,
      v17,
      v18,
      v16,
      v18 - v19,
      v16 - v17);
    v11 = (struct tagRECT *)v49;
    v9 = *(_QWORD *)&v47.left;
    a4 = v50;
    v12 = v48;
  }
  *((_DWORD *)this + 4) &= ~0x10u;
  if ( v11 )
  {
    v21 = *v11;
    v22 = (CMonitorTopology *)v9;
  }
  else
  {
    v21 = *(struct tagRECT *)((char *)this + 20);
    v22 = a4;
  }
  v53 = v21;
  v47 = v21;
  v23 = CMonitorTopology::MonitorDataFromRect(v22, (const struct tagWND *)retstr, &v47);
  if ( v23 )
  {
    v53 = (struct tagRECT)*anonymous_namespace_::xxxNormalizeRect(
                             (__m128i *)&v47,
                             (const struct tagWND *)retstr,
                             (__m128i *)&v53,
                             v46,
                             (__int64)v23,
                             1);
    CHECKPOINT::SetNormalRect(this, (const struct tagWND *)retstr, &v53, 0);
  }
  if ( (*(_BYTE *)(*(_QWORD *)&retstr[2].right + 31LL) & 0x20) == 0 )
  {
    return 0LL;
  }
  if ( (*((_DWORD *)this + 4) & 8) == 0 )
  {
    return 0LL;
  }
  v52 = *(struct tagRECT *)((char *)this + 36);
  v47 = v52;
  v24 = CMonitorTopology::MonitorDataFromRect(a4, (const struct tagWND *)retstr, &v47);
  if ( !v24 )
  {
    return 0LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v25 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v26 = 0;
  }
  if ( v25 || v26 )
  {
    v27 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v25,
      v26,
      *(void **)(v27 + 56744),
      5u,
      4u,
      0x1Eu,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
  }
  v45 = 0;
  CMonitorTopology::MonitorData::LogicalWorkArea(v24, &v54, (const struct tagWND *)retstr);
  if ( (a7 & 1) != 0 )
  {
    v47 = v52;
    if ( CallShell::xxxMigrateWindowHandler(
           retstr,
           2,
           (__int64 *)v24 + 3,
           (__int64 *)&v54.left,
           *((_WORD *)v24 + 20),
           (struct tagWND *)&v47,
           v46,
           (__m128i *)&v52,
           &v45,
           *(int **)&v51.left) )
    {
      v12 = 1;
      switch ( v45 )
      {
        case 0:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v36 = 0;
          }
          v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v38 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v36,
              v37,
              *(void **)(v38 + 56744),
              4u,
              4u,
              0x21u,
              (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
          }
          *((_DWORD *)this + 4) &= 0xFFFFFFF5;
          return 1LL;
        case 1:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v33 = 0;
          }
          v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v35 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v33,
              v34,
              *(void **)(v35 + 56744),
              4u,
              4u,
              0x20u,
              (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
          }
          *((_DWORD *)this + 4) = *((_DWORD *)this + 4) & 0xFFFFFFF5 | 2;
          return 1LL;
        case 3:
          PhysicalToLogicalDPIRect(
            (__int64)&v52,
            (__int64)&v52,
            *(unsigned int *)(*(_QWORD *)&retstr[2].right + 288LL),
            (__int64)&v46);
          v28 = *WindowMargins::ExtendRect(
                   &v51,
                   retstr,
                   (const struct tagWND *)&v52,
                   (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v46 + 40) + 60LL));
          *((_DWORD *)this + 4) |= 8u;
          v52 = v28;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v29 = 0;
          }
          v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v31 = W32GetUserSessionState(WPP_GLOBAL_Control);
            LODWORD(v43) = v52.bottom;
            LODWORD(v42) = v52.right;
            LODWORD(v41) = v52.top;
            LODWORD(v40) = v52.left;
            WPP_RECORDER_AND_TRACE_SF_dddd(
              WPP_GLOBAL_Control->Logger,
              v29,
              v30,
              *(void **)(v31 + 56744),
              4u,
              4u,
              0x1Fu,
              (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
              v40,
              v41,
              v42,
              v43);
          }
          CHECKPOINT::SetRestoreToArrangeRect(this, (const struct tagWND *)retstr, &v52);
          return 1LL;
      }
    }
  }
  ArrangedOptions = anonymous_namespace_::GetArrangedOptions((struct tagWND *)&v52, retstr, v24);
  v52 = (struct tagRECT)*anonymous_namespace_::xxxNormalizeRect(
                           (__m128i *)&v51,
                           (const struct tagWND *)retstr,
                           (__m128i *)&v52,
                           v46,
                           (__int64)v24,
                           ArrangedOptions | 1u);
  CHECKPOINT::SetRestoreToArrangeRect(this, (const struct tagWND *)retstr, &v52);
  return v12;
}
