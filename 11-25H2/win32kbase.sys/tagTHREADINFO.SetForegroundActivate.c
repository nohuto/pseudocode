/*
 * XREFs of ?SetForegroundActivate@tagTHREADINFO@@QEAAXW4AllowForegroundActivateReason@@@Z
 * Callers:
 *     xxxCreateThreadInfo
 * Callees:
 *     ?GetTID@tagTHREADINFO@@QEBAKXZ
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

int __fastcall tagTHREADINFO::SetForegroundActivate(__int64 a1, int a2)
{
  char v4; // si
  _UNKNOWN **v5; // rax
  char v6; // r14
  unsigned int TID; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax

  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = &WPP_RECORDER_INITIALIZED;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    TID = (unsigned int)tagTHREADINFO::GetTID((PETHREAD *)a1);
    UserSessionState = W32GetUserSessionState(v9, v8);
    LODWORD(v5) = WPP_RECORDER_AND_TRACE_SF_DD(
                    WPP_GLOBAL_Control->Logger,
                    v4,
                    v6,
                    *(void **)(UserSessionState + 56728),
                    4u,
                    0xDu,
                    0xAu,
                    (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids,
                    a2,
                    TID);
  }
  if ( (a2 & 0x20) != 0 )
  {
    LODWORD(v5) = SharedUserData.TickCount.LowPart;
    *(_DWORD *)(a1 + 1808) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  *(_DWORD *)(a1 + 1804) |= a2;
  return (int)v5;
}
