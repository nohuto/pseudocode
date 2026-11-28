/*
 * XREFs of IpsLbCleanup @ 0x1401B31D0
 * Callers:
 *     IpsLbStartup @ 0x1401B3AF4 (IpsLbStartup.c)
 * Callees:
 *     IpsLbDeregisterChangeNotification @ 0x1401B31FC (IpsLbDeregisterChangeNotification.c)
 *     IpsLbStopNmrClient @ 0x1402600A4 (IpsLbStopNmrClient.c)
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
