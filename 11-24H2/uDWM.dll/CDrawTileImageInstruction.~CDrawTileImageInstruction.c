/*
 * XREFs of ??1CDrawTileImageInstruction@@EEAA@XZ
 * Callers:
 *     ??_GCDrawTileImageInstruction@@EEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataInstruction@@UEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CDrawTileImageInstruction::~CDrawTileImageInstruction(CDrawTileImageInstruction *this)
{
  CBaseObject *v2; // rcx

  *(_QWORD *)this = &CDrawTileImageInstruction::`vftable';
  v2 = (CBaseObject *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    CBaseObject::Release(v2);
    *((_QWORD *)this + 6) = 0LL;
  }
  CRenderDataInstruction::~CRenderDataInstruction(this);
}
