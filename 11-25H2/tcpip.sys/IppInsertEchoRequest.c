/*
 * XREFs of IppInsertEchoRequest
 * Callers:
 *     Icmpv4pHandleEchoReplyAndError
 *     Icmpv6pHandleEchoReplyAndError
 *     Ipv4SendEchoRequestComplete
 *     Ipv4SetEchoRequestCreate
 *     Ipv6SendEchoRequestComplete
 *     Ipv6SetEchoRequestCreate
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppInsertEchoRequest(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *result; // rax
  __int64 *v4; // rdx
  __int64 v5; // rcx

  result = (_QWORD *)(a3 + 16);
  v4 = (__int64 *)(a1 + 16LL * ((*(_DWORD *)(a3 + 88) ^ *(_DWORD *)(a3 + 96)) % 7u));
  v5 = *v4;
  if ( *(__int64 **)(*v4 + 8) != v4 )
  {
    __fastfail(3u);
  }
  *result = v5;
  *(_QWORD *)(a3 + 24) = v4;
  *(_QWORD *)(v5 + 8) = result;
  *v4 = (__int64)result;
  *(_DWORD *)(a3 + 68) |= 8u;
  return result;
}
