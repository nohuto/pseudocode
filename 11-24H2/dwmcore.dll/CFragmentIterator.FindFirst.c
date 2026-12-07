/*
 * XREFs of ?FindFirst@CFragmentIterator@@AEAAXXZ
 * Callers:
 *     ??0CRenderingTechnique@@QEAA@PEAVCBrushRenderingGraph@@$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@@Z
 *     ?CreateShaderBodies@CRenderingTechnique@@QEAAJXZ
 *     ?GetBackdropBrushNoRef@CRenderingTechnique@@QEBAPEBVCBackdropBrush@@XZ
 *     ?GetFragmentIterator@CRenderingTechnique@@AEBA?AVCFragmentIterator@@XZ
 *     ?GetShaders@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@AEBUShaderLinkingConfig@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?HasBlurredWallpaperBackdropInput@CRenderingTechnique@@QEBA_NXZ
 *     ?HasWindowBackdropInput@CRenderingTechnique@@QEBA_NXZ
 *     ?UpdateConstantBuffers@CRenderingTechnique@@AEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??3@YAXPEAX_K@Z
 *     memmove_0
 */

void __fastcall CFragmentIterator::FindFirst(CFragmentIterator *this)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // r9
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // rcx
  char *v8; // rbp
  char *v9; // rcx
  __int64 v10; // rdi
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rsi
  SIZE_T size_of; // rax
  __int64 v16; // rdi
  char *v17; // r15
  char *v18; // rcx
  char *v19; // r8
  char *v20; // rdx
  size_t v21; // r8
  _QWORD *v22; // rcx
  __int128 v23; // [rsp+20h] [rbp-28h]

LABEL_1:
  v2 = *((_QWORD *)this + 1);
  v3 = *(_QWORD *)(v2 - 16);
  v4 = *(_QWORD *)(v3 + 32);
  v5 = *(_QWORD *)(v3 + 40);
  v6 = *(_DWORD *)(v2 - 8);
  v7 = (v5 - v4) >> 4;
  while ( v6 < (unsigned int)v7 )
  {
    if ( *(_QWORD *)(v4 + 16LL * v6 + 8) )
    {
      *(_DWORD *)(v2 - 8) = v6;
      v8 = (char *)*((_QWORD *)this + 1);
      v9 = (char *)*((_QWORD *)this + 2);
      *(_QWORD *)&v23 = *(_QWORD *)(v4 + 16LL * v6 + 8);
      DWORD2(v23) = 0;
      if ( v8 == v9 )
      {
        v10 = (__int64)&v8[-*(_QWORD *)this] >> 4;
        if ( v10 == 0xFFFFFFFFFFFFFFFLL )
        {
          std::_Xlength_error((__int64)"vector too long");
        }
        v11 = v10 + 1;
        v12 = (__int64)&v9[-*(_QWORD *)this] >> 4;
        v13 = v12 >> 1;
        if ( v12 > 0xFFFFFFFFFFFFFFFLL - (v12 >> 1) )
        {
          v14 = 0xFFFFFFFFFFFFFFFLL;
        }
        else
        {
          v14 = v13 + v12;
          if ( v13 + v12 < v11 )
          {
            v14 = v10 + 1;
          }
        }
        size_of = std::_Get_size_of_n<16>(v14);
        v16 = 16 * v10;
        v17 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
        v18 = v17;
        *(_OWORD *)&v17[v16] = v23;
        v19 = (char *)*((_QWORD *)this + 1);
        v20 = *(char **)this;
        if ( v8 == v19 )
        {
          v21 = v19 - v20;
        }
        else
        {
          memmove_0(v17, v20, v8 - v20);
          v21 = *((_QWORD *)this + 1) - (_QWORD)v8;
          v20 = v8;
          v18 = &v17[v16 + 16];
        }
        memmove_0(v18, v20, v21);
        v22 = *(_QWORD **)this;
        if ( *(_QWORD *)this )
        {
          if ( ((*((_QWORD *)this + 2) - (_QWORD)v22) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
          {
            if ( (unsigned __int64)v22 - *(v22 - 1) - 8 > 0x1F )
            {
              _invalid_parameter_noinfo_noreturn();
            }
            v22 = (_QWORD *)*(v22 - 1);
          }
          operator delete(v22);
        }
        *(_QWORD *)this = v17;
        *((_QWORD *)this + 1) = &v17[16 * v11];
        *((_QWORD *)this + 2) = &v17[16 * v14];
      }
      else
      {
        *(_OWORD *)v8 = v23;
        *((_QWORD *)this + 1) += 16LL;
      }
      goto LABEL_1;
    }
    ++v6;
  }
}
