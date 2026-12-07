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

void __fastcall CursorApiRouter::HandleRoutingStateActionLegacy(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  void *v7; // rax

  if ( (_DWORD)a2 == 1 )
  {
    v4 = a1;
    InputTraceLogging::Cursor::Api::SetCursorSynchronizationMode(*(_DWORD *)(a1 + 12) >= 1, a2, a3, a4);
    LODWORD(v4) = *(_DWORD *)(v4 + 12);
    v7 = (void *)ReferenceDwmApiPort(v6, v5);
    if ( (int)DwmAsyncChangeCursorSynchronization(v7, v4) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 948);
    }
  }
}
