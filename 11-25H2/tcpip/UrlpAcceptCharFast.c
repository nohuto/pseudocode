/*
 * XREFs of UrlpAcceptCharFast @ 0x14017406C
 * Callers:
 *     RtlCanonicalizeUrl @ 0x14025C4C8 (RtlCanonicalizeUrl.c)
 *     UrlpAcceptChar @ 0x14025C9F8 (UrlpAcceptChar.c)
 *     UrlpFeedAuthority @ 0x14025CC78 (UrlpFeedAuthority.c)
 *     UrlpFeedQueryAndFragment @ 0x14025D044 (UrlpFeedQueryAndFragment.c)
 *     UrlpFixupPostAcceptChar @ 0x14025D1B0 (UrlpFixupPostAcceptChar.c)
 *     UrlpTransferString @ 0x14025D780 (UrlpTransferString.c)
 * Callees:
 *     UrlpReAllocHelper @ 0x14025D5D8 (UrlpReAllocHelper.c)
 */

__int64 __fastcall UrlpAcceptCharFast(__int16 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_WORD *)(a2 + 48) != *(_WORD *)(a2 + 50) || (result = UrlpReAllocHelper(a2), (_BYTE)result) )
  {
    result = *(_QWORD *)(a2 + 40);
    *(_WORD *)(result + 2LL * (unsigned __int16)(*(_WORD *)(a2 + 48))++) = a1;
  }
  return result;
}
