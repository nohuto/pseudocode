/*
 * XREFs of NlsDestroyProcessCache @ 0x180115740
 * Callers:
 *     BaseNlsDllInitialize @ 0x1800EAC40 (BaseNlsDllInitialize.c)
 * Callees:
 *     <none>
 */

NTSTATUS NlsDestroyProcessCache()
{
  NTSTATUS result; // eax

  if ( gNlsProcessLocalCache )
  {
    NtClose(gNlsProcessLocalCache);
    gNlsProcessLocalCache = 0LL;
  }
  result = (int)Event;
  if ( Event )
  {
    result = NtClose(Event);
    Event = 0LL;
  }
  return result;
}
