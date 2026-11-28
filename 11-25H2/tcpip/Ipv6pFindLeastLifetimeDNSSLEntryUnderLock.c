/*
 * XREFs of Ipv6pFindLeastLifetimeDNSSLEntryUnderLock @ 0x140195638
 * Callers:
 *     Ipv6pUpdateDNSSL @ 0x14009DC20 (Ipv6pUpdateDNSSL.c)
 * Callees:
 *     IppRemainingLifetime @ 0x14004BB90 (IppRemainingLifetime.c)
 */

__int64 *__fastcall Ipv6pFindLeastLifetimeDNSSLEntryUnderLock(__int64 a1, _QWORD *a2, unsigned int a3, int a4)
{
  __int64 *v4; // rdi
  __int64 *v5; // r11
  __int64 *v6; // r10
  unsigned int v7; // ebx
  __int64 v10; // rcx
  unsigned int v11; // eax

  v4 = (__int64 *)(a1 + 344);
  v5 = 0LL;
  v6 = *(__int64 **)(a1 + 344);
  v7 = -1;
  while ( v6 != v4 )
  {
    v10 = v6[6] - *a2;
    if ( !v10 )
      v10 = v6[7] - a2[1];
    if ( !v10 )
    {
      v11 = IppRemainingLifetime(a4, *((_DWORD *)v6 + 5), *((_DWORD *)v6 + 4));
      if ( v11 != -1 && v11 < a3 && v11 <= v7 )
      {
        v5 = v6;
        v7 = v11;
      }
    }
    v6 = (__int64 *)*v6;
  }
  return v5;
}
