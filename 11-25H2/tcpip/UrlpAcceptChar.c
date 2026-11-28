/*
 * XREFs of UrlpAcceptChar @ 0x14025C9F8
 * Callers:
 *     UrlpFeedAuthority @ 0x14025CC78 (UrlpFeedAuthority.c)
 *     UrlpFeedPath @ 0x14025CEDC (UrlpFeedPath.c)
 *     UrlpFeedQueryAndFragment @ 0x14025D044 (UrlpFeedQueryAndFragment.c)
 *     UrlpTransferString @ 0x14025D780 (UrlpTransferString.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x14017406C (UrlpAcceptCharFast.c)
 *     UrlpAcceptCharFastAndSlashAware @ 0x1401740B4 (UrlpAcceptCharFastAndSlashAware.c)
 *     UrlpHexToWord @ 0x140174110 (UrlpHexToWord.c)
 *     UrlpIsSafeType @ 0x140174140 (UrlpIsSafeType.c)
 */

char __fastcall UrlpAcceptChar(unsigned __int16 a1, __int64 a2)
{
  __int16 v4; // cx
  __int16 v5; // r8
  int v6; // eax
  int v7; // eax
  unsigned __int16 v8; // cx
  __int16 v9; // cx
  __int16 v10; // ax
  __int16 v11; // r8

  if ( *(_DWORD *)(a2 + 28) != 1 )
  {
    if ( *(_DWORD *)(a2 + 28) == 2 )
    {
      if ( a1 != 47 && a1 != 92 )
      {
        if ( (v5 = 37, a1 <= 0xFFu) && !UrlpIsSafeType(a1, 9u) || a1 == v5 && (*(_DWORD *)(a2 + 24) & 8) != 0 )
        {
          UrlpAcceptCharFast(v5, a2);
          UrlpAcceptCharFast(g_HexCharacters[(unsigned __int8)a1 >> 4], a2);
          v4 = g_HexCharacters[a1 & 0xF];
          goto LABEL_13;
        }
      }
    }
    else if ( *(_DWORD *)(a2 + 28) == 3 && a1 == 32 )
    {
      UrlpAcceptCharFast(37, a2);
      UrlpAcceptCharFast(50, a2);
      v4 = 48;
LABEL_13:
      LOBYTE(v6) = UrlpAcceptCharFast(v4, a2);
      return v6;
    }
LABEL_19:
    LOBYTE(v6) = UrlpAcceptCharFastAndSlashAware(a1, a2);
    return v6;
  }
  v7 = *(_DWORD *)(a2 + 24);
  if ( (v7 & 0x100) == 0 )
  {
    if ( a1 == 37 )
    {
      v6 = v7 | 0x100;
      *(_DWORD *)(a2 + 24) = v6;
      *(_WORD *)(a2 + 32) = 0;
      return v6;
    }
    goto LABEL_19;
  }
  LOBYTE(v6) = UrlpIsSafeType(a1, 2u);
  if ( !(_BYTE)v6 )
  {
    UrlpAcceptCharFast(37, a2);
    v8 = *(_WORD *)(a2 + 32);
    if ( v8 )
      UrlpAcceptCharFastAndSlashAware(v8, a2);
    *(_DWORD *)(a2 + 24) &= ~0x100u;
    goto LABEL_19;
  }
  v9 = *(_WORD *)(a2 + 32);
  if ( v9 )
  {
    UrlpHexToWord(v9);
    v10 = UrlpHexToWord(a1);
    LOBYTE(v6) = UrlpAcceptCharFast(v10 + v11, a2);
    *(_DWORD *)(a2 + 24) &= ~0x100u;
  }
  else
  {
    *(_WORD *)(a2 + 32) = a1;
  }
  return v6;
}
