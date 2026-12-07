/*
 * XREFs of ?GetParent@CPreComputeSubTreeContext@@AEBAPEAVCVisual@@PEAV2@@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

struct CVisual *__fastcall CPreComputeSubTreeContext::GetParent(CPreComputeSubTreeContext *this, struct CVisual *a2)
{
  if ( a2 == *(struct CVisual **)(*((_QWORD *)this + 41) + 72LL) )
  {
    return 0LL;
  }
  else
  {
    return (struct CVisual *)*((_QWORD *)a2 + 11);
  }
}
