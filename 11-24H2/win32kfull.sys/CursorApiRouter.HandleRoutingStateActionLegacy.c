/*
 * XREFs of ?HandleRoutingStateActionLegacy@CursorApiRouter@@AEAAXW4RoutingStateActionNeeded@1@@Z
 * Callers:
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?RefreshRoutingStateLegacy@CursorApiRouter@@AEAAXXZ
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ?SetCursorSynchronizationMode@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     DwmAsyncChangeCursorSynchronization
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CursorApiRouter::HandleRoutingStateActionLegacy(__int64 a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  void *v5; // rax

  if ( a2 == 1 )
  {
    InputTraceLogging::Cursor::Api::SetCursorSynchronizationMode();
    LODWORD(a1) = *(_DWORD *)(a1 + 12);
    v5 = (void *)ReferenceDwmApiPort(v4, v3);
    if ( (int)DwmAsyncChangeCursorSynchronization(v5, a1) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 948);
    }
  }
}
