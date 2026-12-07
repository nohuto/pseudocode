/*
 * XREFs of SmpEventWrite
 * Callers:
 *     SmpLoadDataFromRegistry
 *     SmpNtSerializeBoot
 *     SmpProcessFileRenames
 * Callees:
 *     <none>
 */

void __fastcall SmpEventWrite(PCEVENT_DESCRIPTOR EventDescriptor)
{
  if ( SmpTraceHandle )
  {
    if ( EtwEventEnabled(SmpTraceHandle, EventDescriptor) )
    {
      EtwEventWrite(SmpTraceHandle, EventDescriptor, 0, 0LL);
    }
  }
}
