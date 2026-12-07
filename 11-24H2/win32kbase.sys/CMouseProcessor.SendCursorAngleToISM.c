/*
 * XREFs of ?SendCursorAngleToISM@CMouseProcessor@@QEBAXXZ
 * Callers:
 *     NtSetShellCursorState
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendOrientationChanged
 */

void __fastcall CMouseProcessor::SendCursorAngleToISM(CMouseProcessor *this)
{
  __int64 v1; // rdx

  v1 = (unsigned int)(*((_DWORD *)this + 882) - 1);
  if ( *((_DWORD *)this + 882) != 1 )
  {
    v1 = (unsigned int)(*((_DWORD *)this + 882) - 2);
    if ( *((_DWORD *)this + 882) != 2 )
    {
      v1 = (unsigned int)(*((_DWORD *)this + 882) - 3);
      if ( (unsigned int)v1 >= 2 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6008);
      }
    }
  }
  SendOrientationChanged((__int64)this, v1);
}
