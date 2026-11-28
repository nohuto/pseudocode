/*
 * XREFs of UdpDequeueTimestamp @ 0x14012F5C0
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x14007F3B0 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpDequeueTimestamp(void **a1, int a2, _QWORD *a3)
{
  void **i; // rcx
  void ***v5; // rax
  void **v6; // rdx

  for ( i = (void **)*a1; ; i = (void **)*i )
  {
    if ( i == a1 )
      return 3221225635LL;
    v5 = (void ***)*i;
    if ( *((_DWORD *)i + 6) == a2 )
      break;
  }
  if ( v5[1] != i || (v6 = (void **)i[1], *v6 != i) )
    __fastfail(3u);
  *v6 = v5;
  v5[1] = v6;
  --*((_WORD *)a1 + 8);
  if ( a3 )
    *a3 = i[2];
  ExFreePoolWithTag(i, 0);
  return 0LL;
}
