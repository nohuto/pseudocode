/*
 * XREFs of ??1CDrawVisualTreeInstruction@@EEAA@XZ
 * Callers:
 *     ??_ECDrawVisualTreeInstruction@@EEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataInstruction@@UEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CDrawVisualTreeInstruction::~CDrawVisualTreeInstruction(CDrawVisualTreeInstruction *this)
{
  CBaseObject *v2; // rcx

  *(_QWORD *)this = &CDrawVisualTreeInstruction::`vftable';
  v2 = (CBaseObject *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CBaseObject::Release(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
  CRenderDataInstruction::~CRenderDataInstruction(this);
}
