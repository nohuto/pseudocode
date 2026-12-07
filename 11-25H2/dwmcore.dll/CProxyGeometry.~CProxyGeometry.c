/*
 * XREFs of ??1CProxyGeometry@@MEAA@XZ
 * Callers:
 *     ??_GCProxyGeometry@@MEAAPEAXI@Z
 * Callees:
 *     ??1CGeometry@@MEAA@XZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CProxyGeometry::~CProxyGeometry(CProxyGeometry *this)
{
  struct CResource *v1; // rdx

  v1 = (struct CResource *)*((_QWORD *)this + 17);
  *(_QWORD *)this = &CProxyGeometry::`vftable';
  CResource::UnRegisterNotifierInternal(this, v1);
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 18));
  CGeometry::~CGeometry((struct CResource **)this);
}
