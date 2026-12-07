/*
 * XREFs of ?ConsumerDwmApplyUpdates@FlipManagerObject@@QEAAJPEAU_LIST_ENTRY@@PEAVCCompositionFrame@@@Z
 * Callers:
 *     ?ReleaseFlipManagerTokensToFrame@CTokenManager@@IEAA_NPEAVCCompositionFrame@@@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ConsumerDwmApplyUpdates@CFlipManager@@QEAAXPEAU_LIST_ENTRY@@PEAVCCompositionFrame@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall FlipManagerObject::ConsumerDwmApplyUpdates(
        PVOID Object,
        struct _LIST_ENTRY *a2,
        struct CFlipPresentUpdate **a3)
{
  int v6; // ebx

  v6 = CPushLock::AcquireLockExclusive((PULONG_PTR)Object + 5);
  if ( v6 >= 0 )
  {
    ObReferenceObjectByPointer(Object, 3u, g_pDxgkCompositionObjectType, 0);
    CFlipManager::ConsumerDwmApplyUpdates((CFlipManager::PresentHistory **)Object + 4, a2, a3);
    CPushLock::ReleaseLock((PULONG_PTR)Object + 5);
    ObfDereferenceObject(Object);
  }
  return (unsigned int)v6;
}
