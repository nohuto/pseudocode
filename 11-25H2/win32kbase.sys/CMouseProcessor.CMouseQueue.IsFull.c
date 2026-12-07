/*
 * XREFs of ?IsFull@CMouseQueue@CMouseProcessor@@AEBA_NXZ
 * Callers:
 *     ?GetItemForWrite@CMouseQueue@CMouseProcessor@@QEAAPEAURawMouseEvent@2@W4GetItemPolicy@12@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

bool __fastcall CMouseProcessor::CMouseQueue::IsFull(CMouseProcessor::CMouseQueue *this)
{
  if ( *((_WORD *)this + 1729) > 0x10u )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7830);
  }
  return *((_WORD *)this + 1729) == 16;
}
