/*
 * XREFs of IppFindEchoRequestForReply @ 0x1400D1584
 * Callers:
 *     Icmpv4pHandleEchoReplyAndError @ 0x1400D112C (Icmpv4pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x14011F914 (Icmpv6pHandleEchoReplyAndError.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IppFindEchoRequestForReply(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v6; // edx
  __int64 **v7; // r9
  __int64 *i; // r8

  v6 = 0;
LABEL_2:
  if ( v6 >= 7 )
    return 0LL;
  v7 = (__int64 **)(a1 + 16LL * v6);
  for ( i = *v7; ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)v7 )
    {
      ++v6;
      goto LABEL_2;
    }
    if ( i[5] == a3 && *((_DWORD *)i + 12) == a4 && (*((_DWORD *)i + 13) & 1) == 0 )
      break;
  }
  return i - 2;
}
