/*
 * XREFs of ??_ECTranscodedImage@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTranscodedImage@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTranscodedImage *__fastcall CTranscodedImage::`vector deleting destructor'(CTranscodedImage *this, char a2)
{
  CTranscodedImage::~CTranscodedImage(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xAA8);
  }
  return this;
}
