/*
 * XREFs of ?EndKeyboardEventProcessingByInputService@KeyboardInputTelemetry@@SAXPEAUtagQMSG@@_N@Z
 * Callers:
 *     HandleDeferredInput
 * Callees:
 *     ?_UpdateTelemetryBuffer@KeyboardInputTelemetry@@AEAAX_NK@Z
 *     ?GetKeyboardInputLatency@KeyboardInputTelemetry@@CAK_K@Z
 *     ?LogHanging@KeyboardInputTelemetry@@CAXPEAUtagTHREADINFO@@_K@Z
 */

void __fastcall KeyboardInputTelemetry::EndKeyboardEventProcessingByInputService(struct tagQMSG *a1, __int64 a2)
{
  char v2; // bl
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v5; // rcx
  KeyboardInputTelemetry *v6; // rsi
  unsigned int ThreadId; // eax
  __int64 v8; // rcx
  unsigned __int8 v9; // bl
  unsigned int KeyboardInputLatency; // eax
  __int64 v11; // r9

  v2 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 13);
  v6 = (KeyboardInputTelemetry *)(UserSessionState + 15536);
  if ( v2 )
  {
    KeyboardInputTelemetry::LogHanging(v5, *((_QWORD *)a1 + 19));
  }
  else
  {
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v5);
    v8 = *((_QWORD *)a1 + 20);
    if ( v8 )
    {
      if ( *((_DWORD *)v6 + 47) == ThreadId )
      {
        v9 = ((*((_DWORD *)a1 + 6) - 257) & 0xFFFFFFFB) == 0;
        KeyboardInputLatency = KeyboardInputTelemetry::GetKeyboardInputLatency(v8);
        KeyboardInputTelemetry::_UpdateTelemetryBuffer(v6, v9, KeyboardInputLatency, v11);
      }
    }
  }
}
