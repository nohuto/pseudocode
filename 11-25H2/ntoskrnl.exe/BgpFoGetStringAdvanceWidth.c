/*
 * XREFs of BgpFoGetStringAdvanceWidth
 * Callers:
 *     BcpDisplayCriticalString
 *     BcpDisplayCriticalStringCentered
 *     BgpFwDisplayBugCheckScreenModernized
 * Callees:
 *     BgpRasGetGlyphAdvanceWidth
 */

__int64 __fastcall BgpFoGetStringAdvanceWidth(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int16 v6; // ax
  __int64 v8; // r9
  unsigned __int16 v9; // bx
  int GlyphAdvanceWidth; // eax
  int v12; // [rsp+68h] [rbp+20h] BYREF
  int v13; // [rsp+6Ch] [rbp+24h]

  v13 = HIDWORD(a4);
  v12 = 0;
  v6 = *(_WORD *)a2 & 0xFFFE;
  *a3 = 0;
  v8 = 0LL;
  v9 = 0;
  if ( v6 )
  {
    do
    {
      GlyphAdvanceWidth = BgpRasGetGlyphAdvanceWidth(
                            a1,
                            *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v9),
                            &v12,
                            v8,
                            (__int128 *)&BcpWorkspace);
      v8 = (unsigned int)GlyphAdvanceWidth;
      if ( GlyphAdvanceWidth < 0 )
      {
        break;
      }
      ++v9;
      *a3 += v12;
    }
    while ( v9 < (unsigned __int16)(*(_WORD *)a2 >> 1) );
  }
  return (unsigned int)v8;
}
