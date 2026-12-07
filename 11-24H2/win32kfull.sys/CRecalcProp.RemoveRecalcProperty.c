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
  char v2; // bp
  char v3; // si
  __int64 v4; // rbx
  __int64 UserSessionState; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  CRecalcProp *v8; // rbx

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v2 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v3 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v3 = 0;
  }
  if ( v2 || v3 )
  {
    v4 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(a1);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 56744),
      5u,
      7u,
      0x3Eu,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v4);
  }
  v6 = W32GetUserSessionState(a1);
  v7 = InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v6 + 43450), 1u);
  v8 = (CRecalcProp *)v7;
  if ( v7 )
  {
    *(_QWORD *)(v7 + 16) = 0LL;
  }
  if ( *(_DWORD *)(v7 + 24) == 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2296);
  }
  *((_DWORD *)a1 + 95) &= ~0x80u;
  CRecalcProp::`scalar deleting destructor'(v8);
}
