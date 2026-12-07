/*
 * XREFs of ?GetNextChildPointerId@CTouchProcessor@@AEAAGG@Z
 * Callers:
 *     ?CreateNode@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GKIG@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::GetNextChildPointerId(PERESOURCE *this, unsigned __int16 a2)
{
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8785);
  }
  if ( !a2 )
  {
    a2 = *((_WORD *)this + 48);
    if ( !a2 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8795);
    }
    if ( ++*((_WORD *)this + 48) < 0x4000u )
    {
      *((_WORD *)this + 48) = 0x4000;
    }
  }
  return a2;
}
