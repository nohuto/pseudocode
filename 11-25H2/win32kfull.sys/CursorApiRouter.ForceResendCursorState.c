/*
 * XREFs of ?ForceResendCursorState@CursorApiRouter@@QEAAXXZ
 * Callers:
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     EditionActivateMitInput
 * Callees:
 *     ?ForceSetCurrentCursorShape@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     ?UpdateDwmCursorDesktopVisibility@CursorApiRouter@@AEAAX_N@Z
 *     DwmAsyncChangeCursorSynchronization
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetPointer
 */

void __fastcall CursorApiRouter::ForceResendCursorState(CursorApiRouter *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  void *v5; // rax
  unsigned __int8 v6; // di

  if ( *((_DWORD *)this + 10) == 1 )
  {
    InputTraceLogging::Cursor::Api::ForceSetCurrentCursorShape(*((_BYTE *)this + 17));
    SetPointer(*((_BYTE *)this + 17) == 0);
    v2 = *((_DWORD *)this + 3);
    v5 = (void *)ReferenceDwmApiPort(v4, v3);
    if ( (int)DwmAsyncChangeCursorSynchronization(v5, v2) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 424);
    }
    CursorApiRouter::UpdateDwmCursorDesktopVisibility(this, 1);
  }
  else
  {
    v6 = 0;
    if ( *((_BYTE *)this + 17) || *((_BYTE *)this + 16) )
    {
      v6 = 1;
    }
    InputTraceLogging::Cursor::Api::ForceSetCurrentCursorShape(v6);
    SetPointer(v6 ^ 1u);
  }
}
