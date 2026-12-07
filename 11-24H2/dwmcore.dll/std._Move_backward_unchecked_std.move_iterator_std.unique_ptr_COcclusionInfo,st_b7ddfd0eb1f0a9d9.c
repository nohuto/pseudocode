/*
 * XREFs of ??$_Move_backward_unchecked@V?$move_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@std@@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@2@@std@@YAPEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@0@V?$move_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@0@0PEAV10@@Z
 * Callers:
 *     ?GetOcclusionInfo@CTreeData@@QEAAPEAVCOcclusionInfo@@I_N@Z
 *     ?push_back@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX$$QEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@Z
 * Callees:
 *     ??_ECWindowOcclusionInfo@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CWindowOcclusionInfo **__fastcall std::_Move_backward_unchecked<std::move_iterator<std::unique_ptr<COcclusionInfo> *>,std::unique_ptr<COcclusionInfo> *>(
        CWindowOcclusionInfo **a1,
        CWindowOcclusionInfo **a2,
        CWindowOcclusionInfo **a3)
{
  CWindowOcclusionInfo *v6; // rax
  CWindowOcclusionInfo *v7; // rcx
  CWindowOcclusionInfo *(__fastcall *v8)(CWindowOcclusionInfo *, char); // rax

  while ( a1 != a2 )
  {
    --a2;
    --a3;
    v6 = *a2;
    *a2 = 0LL;
    v7 = *a3;
    *a3 = v6;
    if ( v7 )
    {
      v8 = **(CWindowOcclusionInfo *(__fastcall ***)(CWindowOcclusionInfo *, char))v7;
      if ( v8 == CWindowOcclusionInfo::`vector deleting destructor' )
      {
        CWindowOcclusionInfo::`vector deleting destructor'(v7, 1);
      }
      else
      {
        v8(v7, 1);
      }
    }
  }
  return a3;
}
