/*
 * XREFs of ??_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z @ 0x1801C5750
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDCompCustomPaintThumbnail@@UEAA@XZ @ 0x1801C541C (--1CDCompCustomPaintThumbnail@@UEAA@XZ.c)
 */

CDCompCustomPaintThumbnail *__fastcall CDCompCustomPaintThumbnail::`vector deleting destructor'(
        CDCompCustomPaintThumbnail *this,
        char a2)
{
  CDCompCustomPaintThumbnail::~CDCompCustomPaintThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x260);
  return this;
}
