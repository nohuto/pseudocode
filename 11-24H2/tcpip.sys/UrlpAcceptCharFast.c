/*
 * XREFs of UrlpAcceptCharFast
 * Callers:
 *     RtlCanonicalizeUrl
 *     UrlpAcceptChar
 *     UrlpFeedAuthority
 *     UrlpFeedQueryAndFragment
 *     UrlpFixupPostAcceptChar
 *     UrlpTransferString
 * Callees:
 *     UrlpReAllocHelper
 */

char __fastcall UrlpAcceptCharFast(__int16 a1, __int64 a2)
{
  __int64 v4; // rax

  if ( *(_WORD *)(a2 + 48) != *(_WORD *)(a2 + 50) || (LOBYTE(v4) = UrlpReAllocHelper(a2), (_BYTE)v4) )
  {
    v4 = *(_QWORD *)(a2 + 40);
    *(_WORD *)(v4 + 2LL * (unsigned __int16)(*(_WORD *)(a2 + 48))++) = a1;
  }
  return v4;
}
