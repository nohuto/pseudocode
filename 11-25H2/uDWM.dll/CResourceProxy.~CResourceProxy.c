/*
 * XREFs of ??1CResourceProxy@@MEAA@XZ
 * Callers:
 *     ??1CImageLegacyMilBrushProxy@@MEAA@XZ
 *     ??1CVisualProxy@@UEAA@XZ
 *     ??_ECBaseTransformProxy@@UEAAPEAXI@Z
 *     ??_ECRotateTransformProxy@@UEAAPEAXI@Z
 *     ??_GCVisualProxy@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CResourceProxy::~CResourceProxy(CResourceProxy *this)
{
  CBaseObject *v2; // rcx

  *(_QWORD *)this = &CTransform3dGroupProxy::`vftable';
  v2 = (CBaseObject *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  CBaseObject::~CBaseObject(this);
}
