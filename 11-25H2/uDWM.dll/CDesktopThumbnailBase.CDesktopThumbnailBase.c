/*
 * XREFs of ??0CDesktopThumbnailBase@@IEAA@XZ
 * Callers:
 *     ?Create@CDCompDesktopThumbnail@@SAJPEAPEAV1@@Z
 *     ?Create@CDesktopThumbnail@@KAJPEAPEAV1@@Z
 *     ?Create@CVirtualDesktopThumbnail@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??0CContainerVisual@@IEAA@XZ
 */

CDesktopThumbnailBase *__fastcall CDesktopThumbnailBase::CDesktopThumbnailBase(CDesktopThumbnailBase *this)
{
  CContainerVisual::CContainerVisual(this);
  *(_QWORD *)this = &CDesktopThumbnailBase::`vftable';
  DynArrayImpl<0>::DynArrayImpl<0>((__int64)this + 200, 0LL, 0);
  *((_QWORD *)this + 29) = -1LL;
  return this;
}
