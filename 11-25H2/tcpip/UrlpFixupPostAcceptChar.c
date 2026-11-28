/*
 * XREFs of UrlpFixupPostAcceptChar @ 0x14025D1B0
 * Callers:
 *     UrlpFeedAuthority @ 0x14025CC78 (UrlpFeedAuthority.c)
 *     UrlpFeedPath @ 0x14025CEDC (UrlpFeedPath.c)
 *     UrlpFeedQueryAndFragment @ 0x14025D044 (UrlpFeedQueryAndFragment.c)
 *     UrlpTransferString @ 0x14025D780 (UrlpTransferString.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x14017406C (UrlpAcceptCharFast.c)
 *     UrlpAcceptCharFastAndSlashAware @ 0x1401740B4 (UrlpAcceptCharFastAndSlashAware.c)
 */

__int64 __fastcall UrlpFixupPostAcceptChar(__int64 a1)
{
  __int64 result; // rax
  unsigned __int16 v3; // cx

  if ( (*(_DWORD *)(a1 + 24) & 0x100) != 0 )
  {
    result = UrlpAcceptCharFast(37, a1);
    v3 = *(_WORD *)(a1 + 32);
    if ( v3 )
      result = UrlpAcceptCharFastAndSlashAware(v3, a1);
    *(_DWORD *)(a1 + 24) &= ~0x100u;
  }
  return result;
}
