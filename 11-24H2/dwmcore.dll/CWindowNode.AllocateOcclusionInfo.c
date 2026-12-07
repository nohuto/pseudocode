/*
 * XREFs of ?AllocateOcclusionInfo@CWindowNode@@MEAA?AV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@I@Z
 * Callers:
 *     ?GetOcclusionInfo@CTreeData@@QEAAPEAVCOcclusionInfo@@I_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ModuleFailFastForHRESULT
 */

_QWORD *__fastcall CWindowNode::AllocateOcclusionInfo(__int64 a1, _QWORD *a2, int a3)
{
  HANDLE ProcessHeap; // rax
  _QWORD *v7; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 0, 0x38uLL);
  if ( !v7 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v7[2] = 0LL;
  v7[1] = a1;
  *v7 = &CWindowOcclusionInfo::`vftable';
  *((_DWORD *)v7 + 8) = a3;
  *a2 = v7;
  return a2;
}
