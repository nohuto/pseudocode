/*
 * XREFs of ??1CDrawGeometryInstruction@@EEAA@XZ
 * Callers:
 *     ??_ECDrawGeometryInstruction@@EEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataInstruction@@UEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CDrawGeometryInstruction::~CDrawGeometryInstruction(CDrawGeometryInstruction *this)
{
  CBaseObject *v2; // rcx
  CBaseObject *v3; // rcx

  *(_QWORD *)this = &CDrawGeometryInstruction::`vftable';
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
  CRenderDataInstruction::~CRenderDataInstruction(this);
}
