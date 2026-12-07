/*
 * XREFs of ?RemoveRecalcProperty@CRecalcProp@@CAXPEAUtagWND@@@Z
 * Callers:
 *     ?s_OnWindowBecomingChild@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ??_GCRecalcProp@@AEAAPEAXI@Z
 *     InternalRemoveProp
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::RemoveRecalcProperty(struct tagWND *a1)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rdx
  char v3; // bp
  char v4; // si
  __int64 v5; // rbx
  __int64 UserSessionState; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  CRecalcProp *v9; // rbx

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v3 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v4 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v4 = 0;
  }
  if ( v3 || v4 )
  {
    v5 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56744),
      5u,
      7u,
      0x3Eu,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v5);
  }
  v7 = W32GetUserSessionState(a1, v2);
  v8 = InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v7 + 43450), 1u);
  v9 = (CRecalcProp *)v8;
  if ( v8 )
  {
    *(_QWORD *)(v8 + 16) = 0LL;
  }
  if ( *(_DWORD *)(v8 + 24) == 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2296);
  }
  *((_DWORD *)a1 + 95) &= ~0x80u;
  CRecalcProp::`scalar deleting destructor'(v9);
}
