/*
 * XREFs of ?OnBecomingMinMaximized@WindowMargins@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     _IsTopLevelWindow
 *     WindowMargins::_anonymous_namespace_::GetWindowMargins
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

void __fastcall WindowMargins::OnBecomingMinMaximized(WindowMargins *this, struct tagWND *a2)
{
  struct WindowMargins::CWindowMarginProp *v3; // rax
  char v4; // r14
  char v5; // bp
  __int64 v6; // rdi
  char v7; // bl
  void *v8; // r9
  const char *v9; // rax

  if ( IsTopLevelWindow((__int64)this) )
  {
    v3 = WindowMargins::CWindowMarginProp::GetOrCreate(this);
    if ( v3 )
    {
      if ( !*((_BYTE *)v3 + 24) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
          || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v4 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v5 = 0;
        }
        if ( v4 || v5 )
        {
          v6 = *(_QWORD *)this;
          v7 = *(_BYTE *)(*((_QWORD *)this + 5) + 31LL);
          v8 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
          v9 = "Maximized";
          if ( (v7 & 1) == 0 )
          {
            v9 = "Minimized";
          }
          WPP_RECORDER_AND_TRACE_SF_qs(
            WPP_GLOBAL_Control->Logger,
            v4,
            v5,
            v8,
            5u,
            0x15u,
            0x1Eu,
            (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
            v6,
            v9);
        }
        WindowMargins::_anonymous_namespace_::GetWindowMargins(this, 0);
      }
    }
  }
}
