/*
 * XREFs of ??_ECD3DVidMemOnlyTexture@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CD3DTexture@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CD3DVidMemOnlyTexture *__fastcall CD3DVidMemOnlyTexture::`vector deleting destructor'(
        CD3DVidMemOnlyTexture *this,
        char a2)
{
  *(_QWORD *)this = &CD3DVidMemOnlyTexture::`vftable';
  CD3DTexture::~CD3DTexture(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
