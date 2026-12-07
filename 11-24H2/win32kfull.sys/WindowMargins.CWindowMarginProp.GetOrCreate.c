/*
 * XREFs of ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 * Callers:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?GetPhysicalFrameBounds@WindowMargins@@YA?AUtagRECT@@PEAUtagWND@@@Z
 *     ?OnBecomingMinMaximized@WindowMargins@@YAXPEAUtagWND@@@Z
 *     ?SetOverrideMargins@CWindowMarginProp@WindowMargins@@SAJPEAUtagWND@@AEBUFRAME_MARGIN@@@Z
 * Callees:
 *     ??$CreateWindowProp@VCWindowMarginProp@WindowMargins@@@CWindowProp@@SAJPEAPEAVCWindowMarginProp@WindowMargins@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     _GetProp
 *     _guard_dispatch_icall
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct WindowMargins::CWindowMarginProp *__fastcall WindowMargins::CWindowMarginProp::GetOrCreate(struct tagWND *a1)
{
  __int64 UserSessionState; // rax
  char v3; // di
  CWindowProp *v4; // rbx
  char v6; // si
  __int64 v7; // rbx
  __int64 v8; // rax
  CWindowProp *Prop; // [rsp+68h] [rbp+10h] BYREF

  UserSessionState = W32GetUserSessionState(a1);
  v3 = 1;
  Prop = (CWindowProp *)GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 43448), 1u);
  v4 = Prop;
  if ( !Prop )
  {
    if ( (int)CWindowProp::CreateWindowProp<WindowMargins::CWindowMarginProp>(&Prop) < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v3 = 0;
      }
      v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v7 = *(_QWORD *)a1;
        v8 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v3,
          v6,
          *(void **)(v8 + 56744),
          2u,
          0x15u,
          0xAu,
          (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
          v7);
      }
      return Prop;
    }
    else
    {
      v4 = Prop;
      if ( !(unsigned int)CWindowProp::SetProp(Prop, (__int64)a1) )
      {
        (**(void (__fastcall ***)(CWindowProp *))v4)(v4);
        return 0LL;
      }
    }
  }
  return v4;
}
