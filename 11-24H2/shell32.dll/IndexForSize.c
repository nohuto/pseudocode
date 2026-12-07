/*
 * XREFs of ?IndexForSize@@YAKKH@Z
 * Callers:
 *     ?_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z
 *     ?Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IndexForSize(unsigned int a1)
{
  if ( a1 == 16 )
  {
    return 0LL;
  }
  if ( a1 <= 0x20 )
  {
    return 1LL;
  }
  if ( a1 <= 0x30 )
  {
    return 2LL;
  }
  return (unsigned int)(a1 > 0x60) + 3;
}
