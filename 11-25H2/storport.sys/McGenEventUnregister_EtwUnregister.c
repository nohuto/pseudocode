/*
 * XREFs of McGenEventUnregister_EtwUnregister
 * Callers:
 *     RaDeleteDriver
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventUnregister_EtwUnregister()
{
  NTSTATUS result; // eax

  if ( !StorPortEventProvider_Context )
  {
    return 0;
  }
  result = EtwUnregister(StorPortEventProvider_Context);
  StorPortEventProvider_Context = 0LL;
  return result;
}
