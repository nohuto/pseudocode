/*
 * XREFs of ?AddApproximateAtlasSize@CAtlasedImage@@MEAAXPEAI@Z
 * Callers:
 *     ?AddApproximateAtlasSize@CAtlasButton@@MEAAXPEAI@Z
 *     ?Validate@CAtlasedImage@@QEAAJXZ
 * Callees:
 *     ?AddNineGridAtlasSize@CAtlasedImage@@MEAAXAEBU_MARGINS@@PEAI@Z
 */

void __fastcall CAtlasedImage::AddApproximateAtlasSize(CAtlasedImage *this, unsigned int *a2)
{
  const struct _MARGINS *v3; // rdx

  v3 = (const struct _MARGINS *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    CAtlasedImage::AddNineGridAtlasSize(this, v3 + 2, a2);
  }
}
