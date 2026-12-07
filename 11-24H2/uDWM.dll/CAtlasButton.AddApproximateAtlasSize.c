/*
 * XREFs of ?AddApproximateAtlasSize@CAtlasButton@@MEAAXPEAI@Z
 * Callers:
 *     ?Validate@CAtlasedImage@@QEAAJXZ
 * Callees:
 *     ?AddApproximateAtlasSize@CAtlasedImage@@MEAAXPEAI@Z
 *     ?AddNineGridAtlasSize@CAtlasedImage@@MEAAXAEBU_MARGINS@@PEAI@Z
 */

void __fastcall CAtlasButton::AddApproximateAtlasSize(const struct _MARGINS **this, unsigned int *a2)
{
  const struct _MARGINS *v4; // rdx

  CAtlasedImage::AddApproximateAtlasSize((CAtlasedImage *)this, a2);
  v4 = this[16];
  if ( v4 )
  {
    CAtlasedImage::AddNineGridAtlasSize((CAtlasedImage *)this, v4 + 2, a2);
  }
}
