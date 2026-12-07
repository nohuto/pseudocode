/*
 * XREFs of ??$make_unique@VCPreComputeContext@@$$V$0A@@std@@YA?AV?$unique_ptr@VCPreComputeContext@@U?$default_delete@VCPreComputeContext@@@std@@@0@XZ
 * Callers:
 *     ?CleanTrees@CComposition@@IEAAJXZ
 * Callees:
 *     ??0CPreComputeContext@@QEAA@XZ
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

_QWORD *__fastcall std::make_unique<CPreComputeContext,,0>(_QWORD *a1)
{
  HANDLE ProcessHeap; // rax
  CPreComputeContext *v3; // rax
  CPreComputeContext *v4; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ProcessHeap = GetProcessHeap();
  v3 = (CPreComputeContext *)HeapAlloc(ProcessHeap, 0, 0x658uLL);
  v4 = v3;
  if ( !v3 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  memset_0(v3, 0, 0x658uLL);
  *a1 = CPreComputeContext::CPreComputeContext(v4);
  return a1;
}
