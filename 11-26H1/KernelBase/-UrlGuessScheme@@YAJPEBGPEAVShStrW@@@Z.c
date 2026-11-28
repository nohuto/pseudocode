/*
 * XREFs of ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180127E70
 * Callers:
 *     UrlIsW @ 0x18002BC70 (UrlIsW.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18010F7D4 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18001C300 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     StrCmpNICW @ 0x18002C030 (StrCmpNICW.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180031B90 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall UrlGuessScheme(const unsigned __int16 *a1, struct ShStrW *this)
{
  unsigned int v2; // esi
  unsigned int v5; // edi

  v2 = 0;
  v5 = 1;
  while ( v2 < 4 )
  {
    if ( *a1 == 47 && a1[1] == 47 )
      a1 += 2;
    if ( !StrCmpNICW(a1, (&off_1801AA450)[3 * v2], *((_DWORD *)&off_1801AA450 + 6 * v2 + 2))
      && a1[*((unsigned int *)&off_1801AA450 + 6 * v2 + 2)]
      && (int)ShStrW::SetSize(this, 0x104u) >= 0
      && (int)ShStrW::Append(this, (&off_1801AA450)[3 * v2 + 1], 0xFFFFFFFF) >= 0
      && (int)ShStrW::Append(this, L"://", 0xFFFFFFFF) >= 0 )
    {
      return (unsigned int)ShStrW::Append(this, a1, 0xFFFFFFFF);
    }
    ++v2;
  }
  return v5;
}
