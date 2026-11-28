/*
 * XREFs of IppFindEchoRequest @ 0x1400D3A5C
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1400D1AD0 (Ipv6SetAllEchoRequestParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400D1BD8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1400D2994 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x1400D38F0 (Ipv4SetAllEchoRequestParameters.c)
 *     Ipv4GetAllEchoRequestParameters @ 0x1401931F0 (Ipv4GetAllEchoRequestParameters.c)
 *     Ipv6GetAllEchoRequestParameters @ 0x140197C30 (Ipv6GetAllEchoRequestParameters.c)
 * Callees:
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

_QWORD *__fastcall IppFindEchoRequest(__int64 a1, __int64 a2, _DWORD *a3)
{
  _QWORD *v4; // rsi
  _QWORD *i; // rbx

  v4 = (_QWORD *)(a1 + 16LL * ((*a3 ^ a3[2]) % 7u));
  for ( i = (_QWORD *)*v4; ; i = (_QWORD *)*i )
  {
    if ( i == v4 )
      return 0LL;
    if ( !memcmp(a3, i + 9, 0x20uLL) )
      break;
  }
  return i - 2;
}
