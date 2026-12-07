/*
 * XREFs of ??_GCTransitionVisual@CAnimationEngine@@QEAAPEAXI@Z
 * Callers:
 *     ??1CTransitionVisualSet@CAnimationEngine@@UEAA@XZ
 *     ?Initialize@CTransitionVisualSet@CAnimationEngine@@QEAAJPEAPEAUIAnimatedVisual@@I@Z
 * Callees:
 *     ??1CTransitionVisual@CAnimationEngine@@QEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

CAnimationEngine::CTransitionVisual *__fastcall CAnimationEngine::CTransitionVisual::`scalar deleting destructor'(
        CAnimationEngine::CTransitionVisual *this)
{
  const struct std::nothrow_t *v2; // rdx

  CAnimationEngine::CTransitionVisual::~CTransitionVisual(this);
  CDisplayBlackCurtainAnimatedVisual::operator delete(this, v2);
  return this;
}
