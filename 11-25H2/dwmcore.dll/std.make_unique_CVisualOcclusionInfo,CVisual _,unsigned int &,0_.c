/*
 * XREFs of ??$make_unique@VCVisualOcclusionInfo@@PEAVCVisual@@AEAI$0A@@std@@YA?AV?$unique_ptr@VCVisualOcclusionInfo@@U?$default_delete@VCVisualOcclusionInfo@@@std@@@0@$$QEAPEAVCVisual@@AEAI@Z
 * Callers:
 *     ?GetOcclusionInfo@CTreeData@@QEAAPEAVCOcclusionInfo@@I_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ModuleFailFastForHRESULT
 */

_QWORD *__fastcall std::make_unique<CVisualOcclusionInfo,CVisual *,unsigned int &,0>(
        struct tagRECT *a1,
        _QWORD *a2,
        int *a3)
{
  HANDLE ProcessHeap; // rax
  _QWORD *v7; // rax
  int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 0, 0x30uLL);
  if ( !v7 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v8 = *a3;
  v7[1] = *a2;
  *v7 = &CVisualOcclusionInfo::`vftable';
  v7[2] = 0LL;
  *((_DWORD *)v7 + 8) = v8;
  *(_QWORD *)&a1->left = v7;
  return &a1->left;
}
