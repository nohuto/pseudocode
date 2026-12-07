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
  __int64 v3; // rdx
  struct WindowMargins::CWindowMarginProp *v4; // rax
  __int64 v5; // rdx
  char v6; // r14
  char v7; // bp
  __int64 v8; // rdi
  char v9; // bl
  void *v10; // r9
  const char *v11; // rax

  if ( IsTopLevelWindow((__int64)this) )
  {
    v4 = WindowMargins::CWindowMarginProp::GetOrCreate(this, v3);
    if ( v4 )
    {
      if ( !*((_BYTE *)v4 + 24) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
          || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v6 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v7 = 0;
        }
        if ( v6 || v7 )
        {
          v8 = *(_QWORD *)this;
          v9 = *(_BYTE *)(*((_QWORD *)this + 5) + 31LL);
          v10 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v5) + 56744);
          v11 = "Maximized";
          if ( (v9 & 1) == 0 )
          {
            v11 = "Minimized";
          }
          WPP_RECORDER_AND_TRACE_SF_qs(
            WPP_GLOBAL_Control->Logger,
            v6,
            v7,
            v10,
            5u,
            0x15u,
            0x1Eu,
            (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
            v8,
            v11);
        }
        WindowMargins::_anonymous_namespace_::GetWindowMargins(this, 0);
      }
    }
  }
}
