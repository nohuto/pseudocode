/*
 * XREFs of ??1CSolidRectangleInstruction@@EEAA@XZ
 * Callers:
 *     ??_ECSolidRectangleInstruction@@EEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataInstruction@@UEAA@XZ
 */

void __fastcall CSolidRectangleInstruction::~CSolidRectangleInstruction(CSolidRectangleInstruction *this)
{
  *(_QWORD *)this = &CSolidRectangleInstruction::`vftable';
  CRenderDataInstruction::~CRenderDataInstruction(this);
}
