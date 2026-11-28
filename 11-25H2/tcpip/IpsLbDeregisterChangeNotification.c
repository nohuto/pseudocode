/*
 * XREFs of IpsLbDeregisterChangeNotification @ 0x1401B31FC
 * Callers:
 *     IpsLbCleanup @ 0x1401B31D0 (IpsLbCleanup.c)
 *     IpsLbRegisterChangeNotification @ 0x1401B3A3C (IpsLbRegisterChangeNotification.c)
 * Callees:
 *     <none>
 */

__int64 IpsLbDeregisterChangeNotification()
{
  __int64 result; // rax

  if ( qword_14022EC98 )
    result = NsiDeregisterChangeNotification(&NPI_MS_IPV4_MODULEID, 7LL);
  if ( qword_14022ECA0 )
    return NsiDeregisterChangeNotification(&NPI_MS_IPV6_MODULEID, 7LL);
  return result;
}
