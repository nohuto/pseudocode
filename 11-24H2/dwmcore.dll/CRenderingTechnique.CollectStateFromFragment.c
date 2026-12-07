/*
 * XREFs of ?CollectStateFromFragment@CRenderingTechnique@@AEAAXPEAVCRenderingTechniqueFragment@@@Z
 * Callers:
 *     ??0CRenderingTechnique@@QEAA@PEAVCBrushRenderingGraph@@$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_937583931@@@details@wil@@QEAA_NXZ
 *     ?FindExistingInput@CRenderingTechnique@@AEBAIAEBUSurfaceDescription@CRenderingTechniqueFragment@@@Z
 *     ?GetSurfaceDescription@CRenderingTechniqueFragment@@AEBAXPEBVCBrushRenderingGraph@@IPEAUSurfaceDescription@1@@Z
 */

void __fastcall CRenderingTechnique::CollectStateFromFragment(
        CRenderingTechnique *this,
        struct CRenderingTechniqueFragment *a2)
{
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int64 v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  bool v9; // zf
  unsigned int i; // r14d
  __int64 v11; // r9
  int v12; // r15d
  unsigned int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // rcx
  const struct CBrushRenderingGraph *v16; // rdx
  int v17; // eax
  unsigned int ExistingInput; // eax
  __int64 v19; // xmm0_8
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-10h] BYREF
  int v23; // [rsp+28h] [rbp-8h]

  v3 = *((_QWORD *)a2 + 4);
  v4 = 0;
  v6 = (*((_QWORD *)a2 + 5) - v3) >> 4;
  if ( (_DWORD)v6 )
  {
    v7 = (_QWORD *)(v3 + 8);
    v8 = (unsigned int)v6;
    do
    {
      v9 = *v7 == 0LL;
      v7 += 2;
      if ( v9 )
      {
        ++v4;
      }
      --v8;
    }
    while ( v8 );
  }
  for ( i = 0; i < v4; ++i )
  {
    v11 = *((_QWORD *)a2 + 4);
    v12 = 0;
    v13 = 0;
    v14 = *((_QWORD *)a2 + 5) - v11;
    v22 = 0LL;
    v15 = v14 >> 4;
    LODWORD(v16) = i;
    v23 = 0;
    if ( (_DWORD)v15 )
    {
      while ( 1 )
      {
        if ( !*(_QWORD *)(v11 + 16LL * v13 + 8) )
        {
          v17 = (int)v16;
          v16 = (const struct CBrushRenderingGraph *)(unsigned int)((_DWORD)v16 - 1);
          if ( !v17 )
          {
            break;
          }
        }
        if ( ++v13 >= (unsigned int)v15 )
        {
          goto LABEL_13;
        }
      }
      CRenderingTechniqueFragment::GetSurfaceDescription(
        a2,
        v16,
        v13,
        (struct CRenderingTechniqueFragment::SurfaceDescription *)&v22);
      v12 = v23;
    }
LABEL_13:
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_937583931>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_937583931>::GetImpl'::`2'::impl)
      && BYTE4(v22)
      || (ExistingInput = CRenderingTechnique::FindExistingInput(
                            this,
                            (const struct CRenderingTechniqueFragment::SurfaceDescription *)&v22),
          ExistingInput >= *((_DWORD *)this + 65)) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_937583931>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_937583931>::GetImpl'::`2'::impl)
        && *((_DWORD *)this + 65) >= 4u )
      {
        break;
      }
      v19 = v22;
      v20 = 44LL * (unsigned int)(*((_DWORD *)this + 65))++;
      *(_QWORD *)((char *)this + v20 + 80) = v19;
      *(_DWORD *)((char *)this + v20 + 88) = v12;
    }
    else
    {
      *((_WORD *)this + 22 * ExistingInput + 45) |= HIWORD(v23);
    }
  }
  *((_DWORD *)this + 66) |= *((_DWORD *)a2 + 7);
  v21 = *((_DWORD *)a2 + 5);
  if ( (v21 & 0xF) != 0 )
  {
    v21 = v21 - (*((_DWORD *)a2 + 5) & 0xF) + 16;
  }
  *((_DWORD *)this + 64) += v21;
}
