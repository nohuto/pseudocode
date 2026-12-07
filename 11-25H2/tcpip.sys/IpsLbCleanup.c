/*
 * XREFs of IpsLbCleanup
 * Callers:
 *     IpsLbStartup
 * Callees:
 *     IpsLbDeregisterChangeNotification
 *     IpsLbStopNmrClient
 */

__int64 IpsLbCleanup()
{
  __int64 result; // rax

  if ( byte_14022ECB8 )
  {
    IpsLbStopNmrClient();
    result = IpsLbDeregisterChangeNotification();
    byte_14022ECB8 = 0;
  }
  return result;
}
