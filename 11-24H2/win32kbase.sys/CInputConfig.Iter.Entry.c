/*
 * XREFs of ?Entry@Iter@CInputConfig@@QEAAPEAU_LIST_ENTRY@@XZ
 * Callers:
 *     ?_ConfigureInputSpace@CInputConfig@@AEAAJPEAUCInputSpace@@@Z
 *     ?zzzCleanupInputSpaces@CInputConfig@@QEAAXPEBUtagPROCESSINFO@@@Z
 * Callees:
 *     ?LockExclusivelyHeld@CInputConfig@@SA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct _LIST_ENTRY *__fastcall CInputConfig::Iter::Entry(CInputConfig::Iter *this, __int64 a2)
{
  if ( !CInputConfig::LockExclusivelyHeld((__int64)this, a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 397);
  }
  return (struct _LIST_ENTRY *)*((_QWORD *)this + 2);
}
