/*
 * XREFs of ??_EDesktopThumbnailFromVisual@@UEAAPEAXI@Z @ 0x1801C5850
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18007EC30 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

DesktopThumbnailFromVisual *__fastcall DesktopThumbnailFromVisual::`vector deleting destructor'(
        DesktopThumbnailFromVisual *this,
        char a2)
{
  *((_DWORD *)this + 147) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x258);
  return this;
}
