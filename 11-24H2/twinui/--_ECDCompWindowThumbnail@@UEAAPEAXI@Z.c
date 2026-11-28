/*
 * XREFs of ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x1800A2100
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompWindowThumbnail@@UEAA@XZ @ 0x1800A213C (--1CDCompWindowThumbnail@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDCompWindowThumbnail *__fastcall CDCompWindowThumbnail::`vector deleting destructor'(
        CDCompWindowThumbnail *this,
        char a2)
{
  CDCompWindowThumbnail::~CDCompWindowThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x280);
  return this;
}
