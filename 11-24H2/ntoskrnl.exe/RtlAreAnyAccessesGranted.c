/*
 * XREFs of RtlAreAnyAccessesGranted
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN RtlAreAnyAccessesGranted(ACCESS_MASK GrantedAccess, ACCESS_MASK DesiredAccess)
{
  return (GrantedAccess & DesiredAccess) != 0;
}
