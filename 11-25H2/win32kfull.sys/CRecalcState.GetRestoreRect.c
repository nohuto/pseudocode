/*
 * XREFs of ?GetRestoreRect@CRecalcState@@SA?AUtagRECT@@PEBUtagWND@@@Z
 * Callers:
 *     ??0CRecalcState@@AEAA@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?SetAnchorPosition@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?SetLastMoveRect@CRecalcProp@@AEAAXXZ
 *     ?ShouldMigrateFromAnchor@CRecalcProp@@AEAA_NXZ
 *     ?UpdateActionForAnchor@CRecalcProp@@AEAAXPEAVCWindowAction@AdvancedWindowPos@@PEAPEBUMonitorData@CMonitorTopology@@PEAW4Result@CRecalcContext@@PEAVCRecalcState@@W4ProcessingReason@@_N@Z
 * Callees:
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     GetNormalRect
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct tagRECT *__fastcall CRecalcState::GetRestoreRect(struct tagRECT *__return_ptr retstr, const struct tagWND *a2)
{
  __int64 v4; // rdx
  struct tagRECT v5; // xmm0
  char v6; // bp
  char v7; // r14
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  struct tagRECT *result; // rax
  struct tagRECT v11; // [rsp+50h] [rbp-18h] BYREF

  if ( !(unsigned int)AdvancedWindowPos::GetWindowState(a2) )
  {
LABEL_12:
    v5 = *(struct tagRECT *)(*((_QWORD *)a2 + 5) + 88LL);
    goto LABEL_13;
  }
  v11 = 0LL;
  if ( !(unsigned int)GetNormalRect(a2, &v11) )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = *(_QWORD *)a2;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 56744),
        2u,
        7u,
        0xBu,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v8);
    }
    goto LABEL_12;
  }
  v5 = v11;
LABEL_13:
  result = retstr;
  *retstr = v5;
  return result;
}
