/*
 * XREFs of ??0CRapidHpdInfo@@AEAA@PEAVCMonitorTopology@@AEBU_GUID@@@Z
 * Callers:
 *     ?ProcessModeChange@CRapidHpdInfo@@SA?AW4ProcessModeChangeResult@1@W4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

CRapidHpdInfo *__fastcall CRapidHpdInfo::CRapidHpdInfo(
        CRapidHpdInfo *this,
        struct CMonitorTopology *a2,
        const struct _GUID *a3)
{
  char v4; // di
  __int128 v5; // xmm0
  char v6; // si
  int v7; // ebx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax

  v4 = 1;
  *(_QWORD *)this = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_QWORD *)this + 1) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  v5 = (__int128)*a3;
  *((_QWORD *)this + 5) = a2;
  *(_OWORD *)((char *)this + 24) = v5;
  _InterlockedAdd((volatile signed __int32 *)a2, 1u);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v7 = *(_DWORD *)(W32GetUserSessionState(WPP_GLOBAL_Control) + 58728);
    UserSessionState = W32GetUserSessionState(v8);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v4,
      v6,
      *(void **)(UserSessionState + 56744),
      4u,
      7u,
      0xBu,
      &WPP_56cf1673bd6e3ee14f9e40aa230460df_Traceguids,
      v7);
  }
  return this;
}
