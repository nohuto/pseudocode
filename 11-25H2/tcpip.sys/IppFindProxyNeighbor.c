/*
 * XREFs of IppFindProxyNeighbor
 * Callers:
 *     IppCreateProxyNeighbor
 *     IppGetExactProxyNeighbor
 *     IpSetAllProxyNeighborParameters
 * Callees:
 *     HasPrefix
 *     memcmp
 */

__int64 *__fastcall IppFindProxyNeighbor(__int64 *a1, char *a2, char a3)
{
  __int64 *v3; // rdi
  __int64 *i; // rbx
  char *v8; // rdx

  v3 = a1 + 71;
  for ( i = (__int64 *)a1[71]; ; i = (__int64 *)*i )
  {
    if ( i == v3 )
    {
      return 0LL;
    }
    v8 = (char *)(i + 3);
    if ( a3 )
    {
      break;
    }
    if ( HasPrefix(a2, v8, *((unsigned __int8 *)i + 16)) )
    {
      return i;
    }
LABEL_5:
    ;
  }
  if ( memcmp(a2, v8, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40) + 16LL) + 6LL)) )
  {
    goto LABEL_5;
  }
  return i;
}
