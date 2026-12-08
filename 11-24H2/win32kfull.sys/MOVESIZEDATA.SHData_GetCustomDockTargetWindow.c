/*
 * XREFs of ?SHData_GetCustomDockTargetWindow@MOVESIZEDATA@@QEBAPEAUtagWND@@XZ
 * Callers:
 *     ?SHData_SetCustomDockTargetWindow@MOVESIZEDATA@@QEAA_NPEBUtagWND@@@Z
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 *     _anonymous_namespace_::ResolveWindowManagementTargetWindow
 * Callees:
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

struct tagWND *__fastcall MOVESIZEDATA::SHData_GetCustomDockTargetWindow(MOVESIZEDATA *this, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // rcx
  struct tagWND *v6; // rbp
  char v7; // di
  char v8; // si
  __int64 v9; // rbx
  __int64 UserSessionState; // rax

  v3 = *((_QWORD *)this + 48);
  if ( !v3 )
  {
    return 0LL;
  }
  LOBYTE(a2) = 1;
  v6 = (struct tagWND *)HMValidateHandleNoSecure(v3, a2);
  v7 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v5 = WPP_GLOBAL_Control->Flags[0];
    if ( (v5 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v7 = 1;
    }
  }
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = *((_QWORD *)this + 48);
    UserSessionState = W32GetUserSessionState(v5);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      4u,
      1u,
      0xFu,
      (GUID *)&WPP_da4b95f5f768306505a602976653c6e0_Traceguids,
      v9,
      v6);
  }
  return v6;
}
