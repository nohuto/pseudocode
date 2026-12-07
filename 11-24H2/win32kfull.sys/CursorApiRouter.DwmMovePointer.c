/*
 * XREFs of ?DwmMovePointer@CursorApiRouter@@AEAAXHHKW4CursorMoveMode@1@PEAX_K@Z
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     DwmAsyncUpdateCursorPosition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CursorApiRouter::DwmMovePointer(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        int a5,
        unsigned int a6,
        __int64 a7)
{
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  void *v12; // rax
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = __PAIR64__(a3, a2);
  v7 = a4 & 1;
  if ( a5 == 1 || !(unsigned __int8)IsKSTThread() )
  {
    SendPositionChanged((__int64)&v13, v7);
  }
  else
  {
    InvokeMouseCursorPositionCallout(a6, v13, v7, a7);
  }
  if ( *(int *)(a1 + 12) >= 1 )
  {
    v11 = v13;
    v12 = (void *)ReferenceDwmApiPort(v10, v9);
    if ( (int)DwmAsyncUpdateCursorPosition(v12, v11) < 0 )
    {
      a5 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 791);
    }
  }
}
