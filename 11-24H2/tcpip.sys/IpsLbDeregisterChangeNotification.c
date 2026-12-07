/*
 * XREFs of IpsLbDeregisterChangeNotification
 * Callers:
 *     IpsLbCleanup
 *     IpsLbRegisterChangeNotification
 * Callees:
 *     <none>
 */

__int64 IpsLbDeregisterChangeNotification()
{
  __int64 result; // rax

  if ( qword_14022ED78 )
  {
    result = NsiDeregisterChangeNotification((__int64)&NPI_MS_IPV4_MODULEID, 7LL);
  }
  if ( qword_14022ED80 )
  {
    return NsiDeregisterChangeNotification((__int64)&NPI_MS_IPV6_MODULEID, 7LL);
  }
  return result;
}
