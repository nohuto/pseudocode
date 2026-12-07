/*
 * XREFs of ??$destruct_range@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@detail@@YAXPEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@0@Z
 * Callers:
 *     ?GetOcclusionInfo@CTreeData@@QEAAPEAVCOcclusionInfo@@I_N@Z
 *     ?push_back@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX$$QEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall detail::destruct_range<std::unique_ptr<COcclusionInfo>>(
        CWindowOcclusionInfo *(__fastcall ****a1)(CWindowOcclusionInfo *this, char a2),
        CWindowOcclusionInfo *(__fastcall ****a2)(CWindowOcclusionInfo *this, char a2))
{
  CWindowOcclusionInfo *(__fastcall ****v3)(CWindowOcclusionInfo *, char); // rbx
  CWindowOcclusionInfo *(__fastcall ***v4)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v5)(CWindowOcclusionInfo *, char); // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *v3;
      if ( *v3 )
      {
        v5 = **v4;
        if ( v5 == CWindowOcclusionInfo::`vector deleting destructor' )
        {
          operator delete(v4);
        }
        else
        {
          v5((CWindowOcclusionInfo *)v4, 1);
        }
      }
      ++v3;
    }
    while ( v3 != a2 );
  }
}
