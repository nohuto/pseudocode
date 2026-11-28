/*
 * XREFs of ??_GCDCompTaskGroupThumbnail_Legacy@@UEAAPEAXI@Z @ 0x1801C4D70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDCompMultiWindowThumbnail@@UEAA@XZ @ 0x1801C4B30 (--1CDCompMultiWindowThumbnail@@UEAA@XZ.c)
 */

CDCompTaskGroupThumbnail_Legacy *__fastcall CDCompTaskGroupThumbnail_Legacy::`scalar deleting destructor'(
        CDCompTaskGroupThumbnail_Legacy *this,
        char a2)
{
  *((_DWORD *)this + 161) = -1073741823;
  CDCompMultiWindowThumbnail::~CDCompMultiWindowThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x288);
  return this;
}
