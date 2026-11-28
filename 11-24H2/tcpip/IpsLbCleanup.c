/*
 * XREFs of IpsLbCleanup @ 0x1401B34B0
 * Callers:
 *     IpsLbStartup @ 0x1401B3DD4 (IpsLbStartup.c)
 * Callees:
 *     IpsLbDeregisterChangeNotification @ 0x1401B34DC (IpsLbDeregisterChangeNotification.c)
 *     IpsLbStopNmrClient @ 0x1402600A4 (IpsLbStopNmrClient.c)
 */

__int64 IpsLbCleanup()
{
  __int64 result; // rax

  if ( byte_14022ED98 )
  {
    IpsLbStopNmrClient();
    result = IpsLbDeregisterChangeNotification();
    byte_14022ED98 = 0;
  }
  return result;
}
