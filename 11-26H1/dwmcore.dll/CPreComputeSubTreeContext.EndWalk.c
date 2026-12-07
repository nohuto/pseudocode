/*
 * XREFs of ?EndWalk@CPreComputeSubTreeContext@@AEAAXJ@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 * Callees:
 *     ?CleanupAfterWalking@CBspPreComputeHelper@@QEAAXXZ
 *     ?EndPreCompute@CVisualTree@@QEAAXJ@Z
 *     ?UnregisterGraphWalkRoot@CThreadContext@@SAXXZ
 */

void __fastcall CPreComputeSubTreeContext::EndWalk(CVisualTree **this, int a2)
{
  CVisualTree::EndPreCompute(this[41], a2);
  CBspPreComputeHelper::CleanupAfterWalking((CBspPreComputeHelper *)this);
  if ( *((_BYTE *)this + 344) )
  {
    CThreadContext::UnregisterGraphWalkRoot();
    *((_BYTE *)this + 344) = 0;
  }
}
