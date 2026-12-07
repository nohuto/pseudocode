/*
 * XREFs of ?FreePositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 * Callers:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 * Callees:
 *     ??3SHELLPOSREQUEST@ShellWindowPos@@SAXPEAX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall ShellWindowPos::FreePositionEvent(void **this, struct tagQMSG *a2)
{
  if ( *((_DWORD *)this + 8) < 2u )
  {
    ShellWindowPos::SHELLPOSREQUEST::operator delete(this[5]);
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1364);
  }
}
