/*
 * XREFs of ??1CQoSReport@@QEAA@XZ
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CQoSReport::~CQoSReport(CQoSReport **this)
{
  if ( this[1] != (CQoSReport *)(this + 1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 478);
  }
  if ( this[3] != (CQoSReport *)(this + 3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 479);
  }
}
