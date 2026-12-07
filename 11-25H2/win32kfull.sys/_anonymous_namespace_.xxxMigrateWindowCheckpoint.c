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
  __int64 v24; // rdx
  const struct CMonitorTopology::MonitorData *v25; // rbx
  char v26; // si
  char v27; // di
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rdx
  struct tagRECT v31; // xmm0
  char v32; // bl
  char v33; // di
  __int64 v34; // rax
  char v36; // bl
  char v37; // di
  __int64 v38; // rax
  char v39; // bl
  char v40; // di
  __int64 v41; // rax
  char ArrangedOptions; // al
  __int64 v43; // [rsp+40h] [rbp-C0h]
  __int64 v44; // [rsp+48h] [rbp-B8h]
  __int64 v45; // [rsp+50h] [rbp-B0h]
  __int64 v46; // [rsp+58h] [rbp-A8h]
  char v47; // [rsp+70h] [rbp-90h]
  int v48; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v49; // [rsp+78h] [rbp-88h] BYREF
  struct tagRECT v50; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v51; // [rsp+90h] [rbp-70h]
  __int64 v52; // [rsp+98h] [rbp-68h]
  CMonitorTopology *v53; // [rsp+A0h] [rbp-60h]
  struct tagRECT v54; // [rsp+A8h] [rbp-58h] BYREF
  struct tagRECT v55; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT v56; // [rsp+D0h] [rbp-30h] BYREF
  struct tagRECT v57; // [rsp+E0h] [rbp-20h] BYREF

  v9 = a6;
  v11 = a5;
  v12 = 0;
  v52 = (__int64)a5;
  *(_QWORD *)&v50.left = a6;
  v53 = a4;
  v49 = a3;
  *(_QWORD *)&v54.left = a8;
  v51 = 0;
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v15 = *(_DWORD **)(a3 + 40);
    v16 = v15[10];
    v17 = v15[8];
    v18 = v15[9];
    v19 = v15[7];
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a5);
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v14,
      v47,
      *(void **)(UserSessionState + 56744),
      4u,
      4u,
      0x1Du,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v19,
      v17,
      v18,
      v16,
      v18 - v19,
      v16 - v17);
    v11 = (struct tagRECT *)v52;
    v9 = *(_QWORD *)&v50.left;
    a4 = v53;
    v12 = v51;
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
  v56 = v21;
  v50 = v21;
  v23 = CMonitorTopology::MonitorDataFromRect(v22, (const struct tagWND *)retstr, &v50);
  if ( v23 )
  {
    v56 = (struct tagRECT)*anonymous_namespace_::xxxNormalizeRect(
                             (__m128i *)&v50,
                             (const struct tagWND *)retstr,
                             (__m128i *)&v56,
                             v49,
                             (__int64)v23,
                             1);
    CHECKPOINT::SetNormalRect(this, (const struct tagWND *)retstr, &v56, 0);
  }
  if ( (*(_BYTE *)(*(_QWORD *)&retstr[2].right + 31LL) & 0x20) == 0 )
  {
    return 0LL;
  }
  if ( (*((_DWORD *)this + 4) & 8) == 0 )
  {
    return 0LL;
  }
  v55 = *(struct tagRECT *)((char *)this + 36);
  v50 = v55;
  v25 = CMonitorTopology::MonitorDataFromRect(a4, (const struct tagWND *)retstr, &v50);
  if ( !v25 )
  {
    return 0LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v26 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v27 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v27 = 0;
  }
  if ( v26 || v27 )
  {
    v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v26,
      v27,
      *(void **)(v28 + 56744),
      5u,
      4u,
      0x1Eu,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
  }
  v48 = 0;
  CMonitorTopology::MonitorData::LogicalWorkArea(v25, &v57, (const struct tagWND *)retstr);
  if ( (a7 & 1) != 0 )
  {
    v50 = v55;
    if ( CallShell::xxxMigrateWindowHandler(
           retstr,
           2,
           (__int64 *)v25 + 3,
           (__int64 *)&v57.left,
           *((_WORD *)v25 + 20),
           (struct tagWND *)&v50,
           v49,
           (__m128i *)&v55,
           &v48,
           *(int **)&v54.left) )
    {
      v12 = 1;
      switch ( v48 )
      {
        case 0:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v39 = 0;
          }
          v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v39,
              v40,
              *(void **)(v41 + 56744),
              4u,
              4u,
              0x21u,
              (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
          }
          *((_DWORD *)this + 4) &= 0xFFFFFFF5;
          return 1LL;
        case 1:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v36 = 0;
          }
          v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v36,
              v37,
              *(void **)(v38 + 56744),
              4u,
              4u,
              0x20u,
              (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
          }
          *((_DWORD *)this + 4) = *((_DWORD *)this + 4) & 0xFFFFFFF5 | 2;
          return 1LL;
        case 3:
          PhysicalToLogicalDPIRect(
            (__int64)&v55,
            (__int64)&v55,
            *(unsigned int *)(*(_QWORD *)&retstr[2].right + 288LL),
            (__int64)&v49);
          v31 = *WindowMargins::ExtendRect(
                   &v54,
                   retstr,
                   (const struct tagWND *)&v55,
                   (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v49 + 40) + 60LL));
          *((_DWORD *)this + 4) |= 8u;
          v55 = v31;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v32 = 0;
          }
          v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
            LODWORD(v46) = v55.bottom;
            LODWORD(v45) = v55.right;
            LODWORD(v44) = v55.top;
            LODWORD(v43) = v55.left;
            WPP_RECORDER_AND_TRACE_SF_dddd(
              WPP_GLOBAL_Control->Logger,
              v32,
              v33,
              *(void **)(v34 + 56744),
              4u,
              4u,
              0x1Fu,
              (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
              v43,
              v44,
              v45,
              v46);
          }
          CHECKPOINT::SetRestoreToArrangeRect(this, (const struct tagWND *)retstr, &v55);
          return 1LL;
      }
    }
  }
  ArrangedOptions = anonymous_namespace_::GetArrangedOptions((struct tagWND *)&v55, retstr, v25);
  v55 = (struct tagRECT)*anonymous_namespace_::xxxNormalizeRect(
                           (__m128i *)&v54,
                           (const struct tagWND *)retstr,
                           (__m128i *)&v55,
                           v49,
                           (__int64)v25,
                           ArrangedOptions | 1u);
  CHECKPOINT::SetRestoreToArrangeRect(this, (const struct tagWND *)retstr, &v55);
  return v12;
}
