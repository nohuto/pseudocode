/*
 * XREFs of ?LockTree@CManipulationManager@@SAXPEAVCVisualTree@@_N@Z
 * Callers:
 *     ?OnHoverContact@CManipulationContext@@QEAAJPEAVCInteraction@@IW4InputType@@@Z
 *     ?OnNewContact@CManipulationManager@@IEAAJPEAVCInteraction@@IW4InputType@@_N22@Z
 * Callees:
 *     ?AcquireShared@CTreeLock@@QEAAXXZ
 *     ?ReleaseShared@CTreeLock@@QEAAXXZ
 */

void __fastcall CManipulationManager::LockTree(struct CVisualTree *a1, char a2)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = (RTL_SRWLOCK *)(*((_QWORD *)a1 + 3) + 5736LL);
  if ( a2 )
  {
    CTreeLock::AcquireShared(v2);
  }
  else
  {
    CTreeLock::ReleaseShared(v2);
  }
}
