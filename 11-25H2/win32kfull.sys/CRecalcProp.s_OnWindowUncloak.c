/*
 * XREFs of ?s_OnWindowUncloak@CRecalcProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::s_OnWindowUncloak(struct tagWND *a1, __int64 a2)
{
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  char v6; // si
  char v7; // bp
  char v8; // r15
  __int64 v9; // rbx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  char v12; // bp
  __int64 v13; // rbx
  __int64 v14; // rax

  RecalcProperty = CRecalcProp::GetRecalcProperty(a1, a2);
  v5 = (__int64)RecalcProperty;
  if ( RecalcProperty && *((_DWORD *)RecalcProperty + 6) == 2 )
  {
    v6 = 1;
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 56744),
        4u,
        7u,
        0x60u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v9);
    }
    if ( !CRecalcState::ShouldDeferRecalc(*(_QWORD *)(v5 + 32), (__int64)a1, 2) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v6 = 0;
      }
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v13 = *(_QWORD *)a1;
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v6,
          v12,
          *(void **)(v14 + 56744),
          4u,
          7u,
          0x61u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v13);
      }
      CRecalcProp::SignalRecalcWork(v5, 0);
    }
  }
}
