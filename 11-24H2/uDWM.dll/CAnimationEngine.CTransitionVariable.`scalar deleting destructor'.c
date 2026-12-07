/*
 * XREFs of ??_GCTransitionVariable@CAnimationEngine@@QEAAPEAXI@Z
 * Callers:
 *     ??1CTransitionVisual@CAnimationEngine@@QEAA@XZ
 *     ?Initialize@CTransitionVisual@CAnimationEngine@@QEAAJXZ
 * Callees:
 *     ??1CTransitionVariable@CAnimationEngine@@QEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

CAnimationEngine::CTransitionVariable *__fastcall CAnimationEngine::CTransitionVariable::`scalar deleting destructor'(
        CAnimationEngine::CTransitionVariable *this)
{
  const struct std::nothrow_t *v2; // rdx

  CAnimationEngine::CTransitionVariable::~CTransitionVariable(this);
  CDisplayBlackCurtainAnimatedVisual::operator delete(this, v2);
  return this;
}
