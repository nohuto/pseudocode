/*
 * XREFs of IpsLbDeregisterChangeNotification @ 0x1401B34DC
 * Callers:
 *     IpsLbCleanup @ 0x1401B34B0 (IpsLbCleanup.c)
 *     IpsLbRegisterChangeNotification @ 0x1401B3D1C (IpsLbRegisterChangeNotification.c)
 * Callees:
 *     <none>
 */

__int64 IpsLbDeregisterChangeNotification()
{
  __int64 result; // rax

  if ( qword_14022ED78 )
    result = NsiDeregisterChangeNotification(&NPI_MS_IPV4_MODULEID, 7LL);
  if ( qword_14022ED80 )
    return NsiDeregisterChangeNotification(&NPI_MS_IPV6_MODULEID, 7LL);
  return result;
}
