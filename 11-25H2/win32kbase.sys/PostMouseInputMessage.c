/*
 * XREFs of PostMouseInputMessage
 * Callers:
 *     NtMITPostMouseInputMessage
 * Callees:
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

bool __fastcall PostMouseInputMessage(__int64 a1, __int64 a2, void *a3, struct _mouseCursorEvent *a4)
{
  unsigned int v6; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 MouseProcessor; // rax
  bool v11; // zf
  int v12; // eax

  v6 = a2;
  if ( !IsInputThread(a1, a2, (__int64)a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1614);
  }
  MouseProcessor = anonymous_namespace_::GetMouseProcessor(v9, v8);
  if ( !MouseProcessor
    || (v11 = CMouseProcessor::PostMouseInputMessage(MouseProcessor, a1, v6, a3, a4) == 0, v12 = 0, v11) )
  {
    v12 = -1073741823;
  }
  return v12 != 0;
}
