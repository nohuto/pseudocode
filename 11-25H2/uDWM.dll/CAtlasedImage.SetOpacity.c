/*
 * XREFs of ?SetOpacity@CAtlasedImage@@QEAAXM@Z
 * Callers:
 *     ?RedrawVisual@CButton@@AEAAJXZ
 *     ?SetShadowOpacity@CTopLevelWindow@@QEAAXM@Z
 *     ?UpdateCrossfade@CButton@@AEAAXXZ
 * Callees:
 *     ?InternalSetOpacity@CAtlasedImage@@IEAAXH@Z
 *     floor
 */

void __fastcall CAtlasedImage::SetOpacity(CAtlasedImage *this, float a2)
{
  int v3; // edx
  unsigned __int8 v4; // al

  v3 = (int)floor((float)(a2 * 255.0) + 0.5);
  v4 = -1;
  if ( v3 <= 255 )
  {
    v4 = 0;
    if ( v3 >= 0 )
    {
      v4 = v3;
    }
  }
  CAtlasedImage::InternalSetOpacity(this, v4);
}
