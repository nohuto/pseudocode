/*
 * XREFs of ??1CVisual@@MEAA@XZ
 * Callers:
 *     ??1CClientArea@@MEAA@XZ
 *     ??1CContainerVisual@@MEAA@XZ
 *     ??1CSpriteVisual@@UEAA@XZ
 *     ??_ECVisual@@MEAAPEAXI@Z
 *     ??_ECWindowTarget@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CVisual::~CVisual(CVisual *this)
{
  CBaseObject *v2; // rcx
  CBaseObject *v3; // rcx

  *(_QWORD *)this = &CVisual::`vftable';
  v2 = (CBaseObject *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CBaseObject::Release(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    CBaseObject::Release(v3);
    *((_QWORD *)this + 7) = 0LL;
  }
  CBaseObject::~CBaseObject(this);
}
