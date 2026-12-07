/*
 * XREFs of ??_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompCustomPaintThumbnail@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDCompCustomPaintThumbnail *__fastcall CDCompCustomPaintThumbnail::`vector deleting destructor'(
        CDCompCustomPaintThumbnail *this,
        char a2)
{
  CDCompCustomPaintThumbnail::~CDCompCustomPaintThumbnail(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x260);
  }
  return this;
}
