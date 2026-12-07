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
  unsigned int v6; // edi
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax
  char v10; // bp
  char v11; // si
  __int64 v12; // rax
  char v13; // bp
  char v14; // si
  __int64 v15; // rax
  char v16; // si
  __int64 v17; // rax
  struct tagRECT v19; // [rsp+40h] [rbp-48h] BYREF
  struct tagRECT v20; // [rsp+50h] [rbp-38h] BYREF

  v5 = *WindowMargins::ReduceRect(
          (WindowMargins *)&v20,
          a2,
          a1,
          (const struct tagRECT *)*((unsigned __int16 *)this + 20));
  v20 = v5;
  CMonitorTopology::MonitorData::LogicalWorkArea(this, &v19, (const struct tagWND *)a2);
  v6 = 0;
  v7 = 1;
  if ( _mm_cvtsi128_si32((__m128i)v5) == v19.left )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v8 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LOBYTE(v6) = 1;
    }
    if ( v8 || (_BYTE)v6 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v6,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0x19u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    v6 = 2;
  }
  if ( v20.right == v19.right )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v10 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v11 = 0;
    }
    if ( v10 || v11 )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v12 + 56744),
        5u,
        4u,
        0x1Au,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    v6 |= 8u;
  }
  if ( v20.top == v19.top )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v14 = 0;
    }
    if ( v13 || v14 )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 56744),
        5u,
        4u,
        0x1Bu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    v6 |= 4u;
  }
  if ( v20.bottom == v19.bottom )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = 0;
    }
    if ( v16 || v7 )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v7,
        *(void **)(v17 + 56744),
        5u,
        4u,
        0x1Cu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    v6 |= 0x10u;
  }
  return v6;
}
