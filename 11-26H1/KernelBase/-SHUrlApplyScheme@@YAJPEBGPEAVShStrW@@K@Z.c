/*
 * XREFs of ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18010F7D4
 * Callers:
 *     UrlApplySchemeW @ 0x18010F710 (UrlApplySchemeW.c)
 *     UrlApplySchemeA @ 0x180138980 (UrlApplySchemeA.c)
 * Callees:
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x18001C440 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18002D114 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180127E70 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18012BD54 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 */

__int64 __fastcall SHUrlApplyScheme(wint_t *a1, unsigned __int16 **a2, int a3)
{
  unsigned int v6; // ebx
  __int16 *v7; // r9
  unsigned int i; // r8d
  __int16 v9; // cx
  int v10; // r8d
  __int64 v11; // r9
  wint_t *DosPath; // rax

  v6 = 1;
  if ( (a3 & 8) == 0 )
  {
    v7 = (__int16 *)a1;
    for ( i = 0; ; i = v10 + 1 )
    {
      v9 = *v7;
      if ( !*v7 )
        break;
      if ( v9 == 58 )
      {
        if ( i > 1 && a1 )
          return v6;
        break;
      }
      if ( !IsValidSchemeCharW(v9) )
        break;
      v7 = (__int16 *)(v11 + 2);
    }
  }
  if ( (a3 & 2) == 0 || (v6 = UrlGuessScheme(a1, (struct ShStrW *)a2)) != 0 )
  {
    if ( (a3 & 4) != 0 )
    {
      DosPath = FindDosPath(a1);
      if ( DosPath && (int)SHUrlCreateFromPath(DosPath, a2, 0) >= 0 )
        return 0;
      if ( !v6 )
        return v6;
    }
    if ( (a3 & 1) != 0 || !a3 )
      return (unsigned int)UrlApplyDefaultScheme(a1, (struct ShStrW *)a2);
  }
  return v6;
}
