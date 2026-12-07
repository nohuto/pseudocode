/*
 * XREFs of ??1BufferedMouseInputList@CMouseProcessor@@QEAA@XZ
 * Callers:
 *     ??1CMouseProcessor@@QEAA@XZ
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::BufferedMouseInputList::~BufferedMouseInputList(
        CMouseProcessor::BufferedMouseInputList **this)
{
  if ( this[1] != (CMouseProcessor::BufferedMouseInputList *)(this + 1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8332);
  }
}
