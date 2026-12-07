/*
 * XREFs of ??_ECMappedTexture@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMappedTexture@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMappedTexture *__fastcall CMappedTexture::`vector deleting destructor'(CMappedTexture *this, char a2)
{
  CMappedTexture::~CMappedTexture(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
