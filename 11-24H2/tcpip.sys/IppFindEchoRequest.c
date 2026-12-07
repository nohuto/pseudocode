/*
 * XREFs of IppFindEchoRequest
 * Callers:
 *     Ipv4GetAllEchoRequestParameters
 *     Ipv4SetAllEchoRequestParameters
 *     Ipv4SetEchoRequestCreate
 *     Ipv6GetAllEchoRequestParameters
 *     Ipv6SetAllEchoRequestParameters
 *     Ipv6SetEchoRequestCreate
 * Callees:
 *     memcmp
 */

_QWORD *__fastcall IppFindEchoRequest(__int64 a1, __int64 a2, _DWORD *a3)
{
  _QWORD *v4; // rsi
  _QWORD *i; // rbx

  v4 = (_QWORD *)(a1 + 16LL * ((*a3 ^ a3[2]) % 7u));
  for ( i = (_QWORD *)*v4; ; i = (_QWORD *)*i )
  {
    if ( i == v4 )
    {
      return 0LL;
    }
    if ( !memcmp(a3, i + 9, 0x20uLL) )
    {
      break;
    }
  }
  return i - 2;
}
