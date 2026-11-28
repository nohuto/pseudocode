/*
 * XREFs of ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x18001BE70
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TrimAndStripInsignificantWhite(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rdx
  unsigned __int16 *v2; // r8
  unsigned __int16 *v3; // r9
  unsigned __int16 v4; // ax

  v1 = a1;
  if ( *a1 )
  {
    v2 = a1;
    v3 = 0LL;
    while ( *v1 <= 0x20u )
    {
      if ( !*++v1 )
        goto LABEL_8;
    }
    do
    {
      v4 = *v1;
      if ( ((*v1 - 9) & 0xFFFA) != 0 || v4 == 14 )
      {
        if ( v4 <= 0x20u )
        {
          if ( !v3 )
            v3 = v2;
        }
        else
        {
          v3 = 0LL;
        }
        *v2++ = v4;
      }
      ++v1;
    }
    while ( *v1 );
    if ( !v3 )
    {
LABEL_8:
      *v2 = 0;
      return;
    }
    *v3 = 0;
  }
}
