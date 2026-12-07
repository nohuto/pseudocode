/*
 * XREFs of ?ClearConsumerUVClampingRequirement@CRenderingTechniqueFragment@@QEAAXXZ
 * Callers:
 *     ?ClearConsumerUVClampingRequirement@CRenderingTechniqueFragment@@QEAAXXZ
 *     ?RemoveLargestInputFragment@CRenderingTechniqueFragment@@QEAA?AV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAVCBrushRenderingGraph@@I@Z
 * Callees:
 *     ?ClearConsumerUVClampingRequirement@CRenderingTechniqueFragment@@QEAAXXZ
 *     ?IsUVClampingRequiredForInput@CRenderingTechniqueFragment@@AEBA_NIPEAW4Enum@ExtendMode@@0@Z
 */

void __fastcall CRenderingTechniqueFragment::ClearConsumerUVClampingRequirement(CRenderingTechniqueFragment *this)
{
  unsigned int v2; // ebp
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // r14

  if ( *((_BYTE *)this + 112) )
  {
    *((_BYTE *)this + 112) = 0;
    v2 = 0;
    v3 = (__int64)(*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) >> 4;
    if ( (_DWORD)v3 )
    {
      v4 = 0LL;
      do
      {
        v5 = *((_QWORD *)this + 4);
        if ( *(_QWORD *)(v4 + v5 + 8) )
        {
          if ( !CRenderingTechniqueFragment::IsUVClampingRequiredForInput(this, v2, 0LL, 0LL) )
          {
            CRenderingTechniqueFragment::ClearConsumerUVClampingRequirement(*(CRenderingTechniqueFragment **)(v4 + v5 + 8));
          }
        }
        ++v2;
        v4 += 16LL;
      }
      while ( v2 < (unsigned int)v3 );
    }
  }
}
