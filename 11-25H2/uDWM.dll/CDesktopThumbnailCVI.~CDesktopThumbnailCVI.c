/*
 * XREFs of ??1CDesktopThumbnailCVI@@MEAA@XZ
 * Callers:
 *     ??1CPerMonitorDesktopThumbnail@@EEAA@XZ
 *     ??_ECVirtualDesktopThumbnailCVI@@UEAAPEAXI@Z
 *     ??_GCDCompDesktopThumbnailCVI@@UEAAPEAXI@Z
 *     ??_GCDesktopThumbnailCVI@@MEAAPEAXI@Z
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CDesktopThumbnailCVI::~CDesktopThumbnailCVI(CDesktopThumbnailCVI *this)
{
  CBaseObject *v2; // rcx
  CBaseObject *v3; // rcx

  *(_QWORD *)this = &CDesktopThumbnailCVI::`vftable';
  v2 = (CBaseObject *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  CBaseObject::~CBaseObject(this);
}
