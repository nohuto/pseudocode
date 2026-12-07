/*
 * XREFs of ?DT_AdjustBreakForSurrogatesAndVariationSelectors@@YAHPEBGHH@Z
 * Callers:
 *     ?NeedsEndEllipsis@@YAHPEAUHDC__@@PEBGPEAHPEAUDRAWTEXTDATA@@I3H@Z
 * Callees:
 *     ?DT_GetLongChar@@YAKPEBGHH@Z
 */

__int64 __fastcall DT_AdjustBreakForSurrogatesAndVariationSelectors(const unsigned __int16 *a1, int a2, int a3)
{
  int v4; // ebx
  unsigned int LongChar; // eax
  int v8; // edx
  unsigned int v9; // eax

  v4 = a2;
  if ( !a2 )
  {
    return 0LL;
  }
  LongChar = DT_GetLongChar(a1, a2 - 1, a3);
  if ( LongChar >= 0x10000 )
  {
    if ( v4 <= 1 )
    {
      ++v4;
    }
    else
    {
      v4 = v8;
    }
LABEL_9:
    if ( LongChar - 917760 > 0xEF )
    {
      goto LABEL_10;
    }
    return (unsigned int)v4;
  }
  if ( LongChar < 0xFE00 )
  {
LABEL_10:
    if ( v4 < a3 )
    {
      v9 = DT_GetLongChar(a1, v4, a3);
      if ( v9 - 65024 <= 0xF || v9 - 917760 <= 0xEF )
      {
        v4 += 2 - (v9 < 0x10000);
      }
    }
    return (unsigned int)v4;
  }
  if ( LongChar > 0xFE0F )
  {
    goto LABEL_9;
  }
  return (unsigned int)v4;
}
