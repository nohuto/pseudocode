/*
 * XREFs of ??1CDrawBitmapInstruction@@EEAA@XZ
 * Callers:
 *     ??_ECDrawBitmapInstruction@@EEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataInstruction@@UEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CDrawBitmapInstruction::~CDrawBitmapInstruction(CDrawBitmapInstruction *this)
{
  CBaseObject *v2; // rcx

  *(_QWORD *)this = &CDrawBitmapInstruction::`vftable';
  v2 = (CBaseObject *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CBaseObject::Release(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
  CRenderDataInstruction::~CRenderDataInstruction(this);
}
