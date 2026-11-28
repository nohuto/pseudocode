/*
 * XREFs of IppFindProxyNeighbor @ 0x14000CFFC
 * Callers:
 *     IpSetAllProxyNeighborParameters @ 0x140183CB0 (IpSetAllProxyNeighborParameters.c)
 *     IppCreateProxyNeighbor @ 0x140183E58 (IppCreateProxyNeighbor.c)
 *     IppGetExactProxyNeighbor @ 0x140183F70 (IppGetExactProxyNeighbor.c)
 * Callees:
 *     HasPrefix @ 0x14000E5C0 (HasPrefix.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

__int64 **__fastcall IppFindProxyNeighbor(__int64 **a1, const void *a2, char a3)
{
  __int64 **v3; // rdi
  __int64 **i; // rbx
  const void *v8; // rdx

  v3 = a1 + 71;
  for ( i = (__int64 **)a1[71]; ; i = (__int64 **)*i )
  {
    if ( i == v3 )
      return 0LL;
    v8 = i + 3;
    if ( a3 )
      break;
    if ( (unsigned __int8)HasPrefix(a2, v8, *((unsigned __int8 *)i + 16)) )
      return i;
LABEL_5:
    ;
  }
  if ( memcmp(a2, v8, *(unsigned __int16 *)(*(_QWORD *)((*a1)[5] + 16) + 6LL)) )
    goto LABEL_5;
  return i;
}
