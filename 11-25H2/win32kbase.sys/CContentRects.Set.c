/*
 * XREFs of ?Set@CContentRects@@AEAA_NIPEBUtagRECT@@@Z
 * Callers:
 *     ?SetContentRects@CContentRects@@SA_NIPEBUtagRECT@@@Z
 * Callees:
 *     memmove
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

bool __fastcall CContentRects::Set(CContentRects *this, __int64 a2, const struct tagRECT *a3)
{
  __int64 v4; // rdi
  char v6; // bl
  char v7; // bp
  __int64 UserSessionState; // rax
  bool result; // al

  v4 = (unsigned int)a2;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(this, a2);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56728),
      4u,
      2u,
      0xAu,
      &WPP_4d552ac7fe0e36d399e48fd58d7f07e5_Traceguids,
      v4);
  }
  memmove((char *)this + 16, a3, 16 * v4);
  result = 1;
  *((_DWORD *)this + 20) = v4;
  return result;
}
