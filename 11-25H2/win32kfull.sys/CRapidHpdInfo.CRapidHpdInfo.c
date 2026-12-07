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
  char v5; // di
  __int64 v6; // rdx
  __int128 v7; // xmm0
  char v8; // si
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax

  v5 = 1;
  *(_QWORD *)this = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  *((_DWORD *)this + 4) = 0;
  v6 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  *((_DWORD *)this + 5) = 0;
  *((_QWORD *)this + 1) = v6;
  v7 = (__int128)*a3;
  *((_QWORD *)this + 5) = a2;
  *(_OWORD *)((char *)this + 24) = v7;
  _InterlockedAdd((volatile signed __int32 *)a2, 1u);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = *(_DWORD *)(W32GetUserSessionState(WPP_GLOBAL_Control, v6) + 58728);
    UserSessionState = W32GetUserSessionState(v11, v10);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v5,
      v8,
      *(void **)(UserSessionState + 56744),
      4u,
      7u,
      0xBu,
      &WPP_56cf1673bd6e3ee14f9e40aa230460df_Traceguids,
      v9);
  }
  return this;
}
