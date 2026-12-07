/*
 * XREFs of ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAPEAVCVisual@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAPEAVCVisual@@@stdext@@_J@Z
 * Callers:
 *     ??$uninitialized_move@V?$move_iterator@PEAPEAVCVisual@@@std@@V?$checked_array_iterator@PEAPEAVCVisual@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVCVisual@@@stdext@@V?$move_iterator@PEAPEAVCVisual@@@0@0V12@@Z
 *     ?EnsureLayoutSize@CVisual@@QEAAXXZ
 *     ?GetOcclusionInfo@CTreeData@@QEAAPEAVCOcclusionInfo@@I_N@Z
 *     ?push_back@?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBQEAVCVisual@@@Z
 *     ?push_back@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX$$QEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Get_unwrapped_n<stdext::checked_array_iterator<CVisual * *> &,__int64>(_QWORD *a1, __int64 a2)
{
  if ( a2 >= 0 )
  {
    if ( a2 > 0 && a1[1] - a1[2] < (unsigned __int64)a2 )
    {
LABEL_3:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  else if ( a1[2] < (unsigned __int64)-a2 )
  {
    goto LABEL_3;
  }
  return *a1 + 8LL * a1[2];
}
