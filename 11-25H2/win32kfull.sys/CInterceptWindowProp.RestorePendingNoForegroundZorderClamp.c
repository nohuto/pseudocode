/*
 * XREFs of ?RestorePendingNoForegroundZorderClamp@CInterceptWindowProp@@SA_NPEAUtagWND@@@Z
 * Callers:
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

char __fastcall CInterceptWindowProp::RestorePendingNoForegroundZorderClamp(struct tagWND *a1)
{
  struct CInterceptWindowProp *v2; // rax
  __int64 v3; // rdx
  int v4; // ebp
  char v5; // si
  char v6; // di
  __int64 v7; // rbx
  __int64 UserSessionState; // rax

  v2 = CInterceptWindowProp::GetOrCreate(a1);
  if ( !v2 )
  {
    return 0;
  }
  v3 = *((unsigned int *)v2 + 23);
  if ( !(_DWORD)v3 )
  {
    return 0;
  }
  v4 = v3 - 1;
  *((_DWORD *)v2 + 23) = v3 - 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    v7 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x15u,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      v7,
      v4);
  }
  return 1;
}
