/*
 * XREFs of _anonymous_namespace_::GetArrangedOptions
 * Callers:
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall anonymous_namespace_::GetArrangedOptions(
        struct tagWND *a1,
        struct tagRECT *a2,
        CMonitorTopology::MonitorData *this)
{
  struct tagRECT v5; // xmm6
  __int64 v6; // rdx
  unsigned int v7; // edi
  char v8; // bl
  char v9; // si
  __int64 UserSessionState; // rax
  char v11; // bp
  char v12; // si
  __int64 v13; // rax
  char v14; // bp
  char v15; // si
  __int64 v16; // rax
  char v17; // si
  __int64 v18; // rax
  struct tagRECT v20; // [rsp+40h] [rbp-48h] BYREF
  struct tagRECT v21; // [rsp+50h] [rbp-38h] BYREF

  v5 = *WindowMargins::ReduceRect(
          (WindowMargins *)&v21,
          a2,
          a1,
          (const struct tagRECT *)*((unsigned __int16 *)this + 20));
  v21 = v5;
  CMonitorTopology::MonitorData::LogicalWorkArea(this, &v20, (const struct tagWND *)a2);
  v7 = 0;
  v8 = 1;
  if ( _mm_cvtsi128_si32((__m128i)v5) == v20.left )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v9 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LOBYTE(v7) = 1;
    }
    if ( v9 || (_BYTE)v7 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v7,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0x19u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    v7 = 2;
  }
  if ( v21.right == v20.right )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v12 = 0;
    }
    if ( v11 || v12 )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v13 + 56744),
        5u,
        4u,
        0x1Au,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    v7 |= 8u;
  }
  if ( v21.top == v20.top )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v15 = 0;
    }
    if ( v14 || v15 )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v16 + 56744),
        5u,
        4u,
        0x1Bu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    v7 |= 4u;
  }
  if ( v21.bottom == v20.bottom )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v17 || v8 )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v8,
        *(void **)(v18 + 56744),
        5u,
        4u,
        0x1Cu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    v7 |= 0x10u;
  }
  return v7;
}
