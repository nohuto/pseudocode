/*
 * XREFs of ??1CPushTransformInstruction@@EEAA@XZ
 * Callers:
 *     ??_GCPushTransformInstruction@@EEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataInstruction@@UEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CPushTransformInstruction::~CPushTransformInstruction(CPushTransformInstruction *this)
{
  CBaseObject *v2; // rcx

  *(_QWORD *)this = &CPushTransformInstruction::`vftable';
  v2 = (CBaseObject *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CBaseObject::Release(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
  CRenderDataInstruction::~CRenderDataInstruction(this);
}
