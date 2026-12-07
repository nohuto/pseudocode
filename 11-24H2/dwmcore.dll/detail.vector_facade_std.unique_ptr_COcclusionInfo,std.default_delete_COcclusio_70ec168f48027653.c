/*
 * XREFs of ?clear@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 * Callers:
 *     ??1?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?Clear@CTreeData@@MEAAXXZ
 *     ?Initialize@CDesktopTreeData@@MEAAXPEAVCVisualTree@@PEAVCVisual@@@Z
 *     ?Initialize@CVisualTreeData@@MEAAXPEAVCVisualTree@@PEAVCVisual@@@Z
 * Callees:
 *     ??_ECWindowOcclusionInfo@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::clear(
        __int64 a1)
{
  CWindowOcclusionInfo **v1; // rbx
  __int64 result; // rax
  __int64 v4; // rsi
  CWindowOcclusionInfo **v5; // rbp
  CWindowOcclusionInfo *v6; // rcx
  CWindowOcclusionInfo *(__fastcall *v7)(CWindowOcclusionInfo *, char); // rax

  v1 = *(CWindowOcclusionInfo ***)a1;
  result = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( result )
  {
    v4 = 8 * result;
    v5 = &v1[result];
    while ( v1 != v5 )
    {
      v6 = *v1;
      if ( *v1 )
      {
        v7 = **(CWindowOcclusionInfo *(__fastcall ***)(CWindowOcclusionInfo *, char))v6;
        if ( v7 == CWindowOcclusionInfo::`vector deleting destructor' )
        {
          result = (__int64)CWindowOcclusionInfo::`vector deleting destructor'(v6, 1);
        }
        else
        {
          result = (__int64)v7(v6, 1);
        }
      }
      ++v1;
    }
    *(_QWORD *)(a1 + 8) -= v4;
  }
  return result;
}
