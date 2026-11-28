/*
 * XREFs of ??_ECSolidColorThumbnail@@UEAAPEAXI@Z @ 0x1801C4CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18007EC40 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSolidColorThumbnail *__fastcall CSolidColorThumbnail::`vector deleting destructor'(
        CSolidColorThumbnail *this,
        char a2)
{
  *((_DWORD *)this + 147) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x250);
  return this;
}
