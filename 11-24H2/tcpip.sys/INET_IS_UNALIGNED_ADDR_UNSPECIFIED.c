/*
 * XREFs of INET_IS_UNALIGNED_ADDR_UNSPECIFIED
 * Callers:
 *     TcpValidateReceive
 * Callees:
 *     <none>
 */

BOOLEAN INET_IS_UNALIGNED_ADDR_UNSPECIFIED(ADDRESS_FAMILY af, const void *a)
{
  if ( af != 23 )
  {
    return *(_DWORD *)a == 0;
  }
  return !*(_WORD *)a
      && !*((_WORD *)a + 1)
      && !*((_WORD *)a + 2)
      && !*((_WORD *)a + 3)
      && !*((_WORD *)a + 4)
      && !*((_WORD *)a + 5)
      && !*((_WORD *)a + 6)
      && !*((_WORD *)a + 7);
}
