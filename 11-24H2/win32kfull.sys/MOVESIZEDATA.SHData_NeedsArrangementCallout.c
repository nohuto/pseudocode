/*
 * XREFs of ?SHData_NeedsArrangementCallout@MOVESIZEDATA@@QEBA_NW4THRESHOLD_MARGIN_DIRECTION@@AEBUtagPOINT@@@Z
 * Callers:
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callees:
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_ddsdddddd
 */

char __fastcall MOVESIZEDATA::SHData_NeedsArrangementCallout(__int64 a1, int a2, POINT *a3)
{
  int v3; // r10d
  __int64 v4; // r9
  BOOL v5; // eax
  int v6; // r11d
  char v8; // r12
  char v9; // r13
  __int64 UserSessionState; // rax
  char v11; // bl
  char v12; // di
  __int64 v13; // rax
  __int64 v14; // [rsp+20h] [rbp-98h]
  __int64 v15; // [rsp+28h] [rbp-90h]
  __int64 v16; // [rsp+30h] [rbp-88h]
  __int64 v17; // [rsp+38h] [rbp-80h]

  v3 = a2;
  v4 = a1;
  if ( *(_BYTE *)(a1 + 372) && (v5 = PtInRect((const RECT *)(a1 + 356), *a3), v6 != v5) )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_ddsdddddd(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 56744),
        v14,
        v15,
        v16,
        v17);
    }
  }
  else
  {
    if ( v3 != 4 || !*(_BYTE *)(v4 + 393) )
    {
      return 0;
    }
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v13 + 56744),
        4u,
        1u,
        0xEu,
        (GUID *)&WPP_da4b95f5f768306505a602976653c6e0_Traceguids);
    }
  }
  return 1;
}
