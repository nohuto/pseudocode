/*
 * XREFs of ?ResetTimer@CRapidHpdInfo@@AEAAXXZ
 * Callers:
 *     ?ProcessModeChange@CRapidHpdInfo@@SA?AW4ProcessModeChangeResult@1@W4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CRapidHpdInfo::ResetTimer(CRapidHpdInfo *this)
{
  char v1; // bl
  char v2; // di
  __int64 UserSessionState; // rax

  v1 = 1;
  ++*((_DWORD *)this + 4);
  *(_QWORD *)this = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v1 = 0;
  }
  v2 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v1 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      v2,
      *(void **)(UserSessionState + 56744),
      4u,
      7u,
      0xDu,
      &WPP_56cf1673bd6e3ee14f9e40aa230460df_Traceguids);
  }
}
