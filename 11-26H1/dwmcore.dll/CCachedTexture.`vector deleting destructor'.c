/*
 * XREFs of ??_ECCachedTexture@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCachedTexture@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCachedTexture *__fastcall CCachedTexture::`vector deleting destructor'(CCachedTexture *this, char a2)
{
  CCachedTexture::~CCachedTexture(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
