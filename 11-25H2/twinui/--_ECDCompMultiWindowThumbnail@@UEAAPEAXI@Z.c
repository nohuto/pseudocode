/*
 * XREFs of ??_ECDCompMultiWindowThumbnail@@UEAAPEAXI@Z @ 0x1801C4E40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDCompMultiWindowThumbnail@@UEAA@XZ @ 0x1801C4B30 (--1CDCompMultiWindowThumbnail@@UEAA@XZ.c)
 */

CDCompMultiWindowThumbnail *__fastcall CDCompMultiWindowThumbnail::`vector deleting destructor'(
        CDCompMultiWindowThumbnail *this,
        char a2)
{
  CDCompMultiWindowThumbnail::~CDCompMultiWindowThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x278);
  return this;
}
