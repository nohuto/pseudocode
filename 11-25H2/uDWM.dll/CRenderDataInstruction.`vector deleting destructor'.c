/*
 * XREFs of ??_ECRenderDataInstruction@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRenderDataInstruction@@UEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

CRenderDataInstruction *__fastcall CRenderDataInstruction::`vector deleting destructor'(
        CRenderDataInstruction *this,
        char a2)
{
  const struct std::nothrow_t *v4; // rdx

  CRenderDataInstruction::~CRenderDataInstruction(this);
  if ( (a2 & 1) != 0 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(this, v4);
  }
  return this;
}
