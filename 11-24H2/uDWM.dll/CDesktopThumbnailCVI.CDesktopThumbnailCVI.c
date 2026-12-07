/*
 * XREFs of ??0CDesktopThumbnailCVI@@IEAA@XZ
 * Callers:
 *     ?Create@CDCompDesktopThumbnailCVI@@SAJPEAPEAV1@@Z
 *     ?Create@CPerMonitorDesktopThumbnail@@SAJPEAPEAV1@@Z
 *     ?Create@CVirtualDesktopThumbnailCVI@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 */

CDesktopThumbnailCVI *__fastcall CDesktopThumbnailCVI::CDesktopThumbnailCVI(CDesktopThumbnailCVI *this)
{
  CDesktopThumbnailCVI *v1; // rcx

  CBaseObject::CBaseObject(this);
  *((_QWORD *)v1 + 3) = 0LL;
  *(_QWORD *)v1 = &CDesktopThumbnailCVI::`vftable';
  return v1;
}
