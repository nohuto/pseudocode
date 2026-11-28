/*
 * XREFs of UrlpFeedQueryAndFragment @ 0x14025D044
 * Callers:
 *     RtlCanonicalizeUrl @ 0x14025C4C8 (RtlCanonicalizeUrl.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x14017427C (UrlpAcceptCharFast.c)
 *     UrlpAcceptChar @ 0x14025C9F8 (UrlpAcceptChar.c)
 *     UrlpFixupPostAcceptChar @ 0x14025D1B0 (UrlpFixupPostAcceptChar.c)
 */

__int64 __fastcall UrlpFeedQueryAndFragment(__int64 a1)
{
  unsigned __int16 *v2; // rbx
  unsigned __int16 *v3; // rsi
  __int64 result; // rax

  *(_DWORD *)(a1 + 24) &= ~0x200u;
  v2 = *(unsigned __int16 **)(a1 + 8);
  v3 = *(unsigned __int16 **)(a1 + 16);
  if ( (*(_DWORD *)(a1 + 24) & 6) != 0 )
    *(_DWORD *)(a1 + 28) = 0;
  if ( *v2 != 63 )
    goto LABEL_17;
  UrlpAcceptCharFast(63, a1);
  while ( ++v2 != v3 && *v2 != 35 )
    UrlpAcceptChar(*v2, a1);
  UrlpFixupPostAcceptChar(a1);
  result = *(unsigned int *)(a1 + 4);
  if ( (int)result >= 0 )
  {
LABEL_17:
    if ( v2 == v3 )
      goto LABEL_14;
    UrlpAcceptCharFast(*v2, a1);
    while ( ++v2 != v3 )
      UrlpAcceptChar(*v2, a1);
    UrlpFixupPostAcceptChar(a1);
    result = *(unsigned int *)(a1 + 4);
    if ( (int)result >= 0 )
    {
LABEL_14:
      *(_QWORD *)(a1 + 8) = v2;
      return 0LL;
    }
  }
  return result;
}
