/*
 * XREFs of ?_EnsureInputSpace@CInputConfig@@AEAAXXZ
 * Callers:
 *     ?_ConfigureInputSpace@CInputConfig@@AEAAJPEAUCInputSpace@@@Z
 *     ?zzzCleanupInputSpaces@CInputConfig@@QEAAXPEBUtagPROCESSINFO@@@Z
 * Callees:
 *     ?_CreateLegacyInputSpace@CInputConfig@@AEAAJXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CInputConfig::_EnsureInputSpace(CInputConfig *this)
{
  if ( *(CInputConfig **)this == this )
  {
    if ( *((_BYTE *)this + 1504) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 803);
    }
    *((_BYTE *)this + 1504) = 1;
    CInputConfig::_CreateLegacyInputSpace(this);
  }
}
