/*
 * XREFs of ?SetLastMoveRect@CRecalcProp@@AEAAXXZ
 * Callers:
 *     ?EndApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@PEBVCMonitorTopology@@_N@Z
 *     ?SetStateAfterProcessing@CRecalcProp@@AEAAXPEAVCMonitorTopology@@@Z
 *     ?xxxEndApplyWindowActionOld@CRecalcProp@@QEAAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     ?GetRestoreRect@CRecalcState@@SA?AUtagRECT@@PEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qdddddd
 */

void __fastcall CRecalcProp::SetLastMoveRect(CRecalcProp *this)
{
  char v1; // r15
  char v2; // r12
  __int64 UserSessionState; // rax
  __int64 v4; // [rsp+20h] [rbp-88h]
  struct tagRECT v5; // [rsp+80h] [rbp-28h] BYREF

  *(struct tagRECT *)((char *)this + 88) = *CRecalcState::GetRestoreRect(&v5, *((const struct tagWND **)this + 2));
  v1 = 1;
  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v1 = 0;
  }
  if ( v2 || v1 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qdddddd(
      WPP_GLOBAL_Control->Logger,
      v2,
      v1,
      *(void **)(UserSessionState + 56744),
      v4,
      7u,
      0x79u,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
  }
}
