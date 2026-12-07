/*
 * XREFs of ?ForceResendCursorState@CursorApiRouter@@QEAAXXZ
 * Callers:
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     EditionActivateMitInput
 * Callees:
 *     ?ForceSetCurrentCursorShape@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     ?UpdateDwmCursorDesktopVisibility@CursorApiRouter@@AEAAXXZ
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
  __int64 v6; // rdx
  unsigned __int8 v7; // di

  if ( *((_DWORD *)this + 10) == 1 )
  {
    InputTraceLogging::Cursor::Api::ForceSetCurrentCursorShape(*((_BYTE *)this + 17));
    SetPointer(*((_BYTE *)this + 17) == 0);
    v2 = *((_DWORD *)this + 3);
    v5 = (void *)ReferenceDwmApiPort(v4, v3);
    if ( (int)DwmAsyncChangeCursorSynchronization(v5, v2) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 399);
    }
    *((_BYTE *)this + 18) = 1;
    CursorApiRouter::UpdateDwmCursorDesktopVisibility(this, v6);
  }
  else
  {
    v7 = 0;
    if ( *((_BYTE *)this + 17) || *((_BYTE *)this + 16) )
    {
      v7 = 1;
    }
    InputTraceLogging::Cursor::Api::ForceSetCurrentCursorShape(v7);
    SetPointer(v7 ^ 1u);
  }
}
