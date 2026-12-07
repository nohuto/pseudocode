/*
 * XREFs of ?UpdateLayoutSize@CVisual@@IEAAXXZ
 * Callers:
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?clear@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?GetProjectedShadowCasters@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@XZ
 *     ?InvalidateMaskContent@CProjectedShadowCaster@@QEAAXXZ
 *     ?InvalidateMaskContent@CProjectedShadowReceiver@@QEAAXXZ
 *     ?InvalidateWorldTransform@CTreeData@@IEAAXXZ
 */

void __fastcall CVisual::UpdateLayoutSize(CVisual *this)
{
  __int64 v1; // rax
  float v3; // xmm2_4
  float v4; // xmm5_4
  float v5; // xmm6_4
  float v6; // xmm7_4
  float v7; // xmm8_4
  float v8; // xmm9_4
  __int64 v9; // rcx
  int *v10; // rdx
  float v11; // xmm3_4
  float v12; // xmm4_4
  __int64 v13; // rax
  _QWORD ***v14; // r14
  float v15; // xmm0_4
  float v16; // xmm2_4
  bool v17; // r12
  char v18; // bp
  int **v19; // r15
  int *v20; // r8
  __int64 v21; // rax
  _BYTE *v22; // rdx
  unsigned int i1; // ecx
  _QWORD ***v24; // rbx
  _QWORD **v25; // rbx
  _QWORD *i2; // rsi
  int *v27; // r8
  __int64 v28; // rax
  _BYTE *v29; // rdx
  unsigned int i3; // ecx
  _QWORD **v31; // rax
  _QWORD *i4; // rcx
  __int64 v33; // rax
  __int64 v34; // rbx
  __int64 v35; // r15
  __int64 v36; // r15
  __int64 n; // rsi
  _DWORD **v38; // rbx
  __int64 v39; // r8
  __int64 v40; // rax
  _BYTE *v41; // rdx
  unsigned int ii; // ecx
  _QWORD ***v43; // rsi
  _QWORD **v44; // rsi
  _QWORD *jj; // r15
  _DWORD *v46; // r8
  __int64 v47; // rax
  _BYTE *v48; // rdx
  __int64 mm; // rcx
  CEffectIntermediateProducer *****v50; // rax
  CEffectIntermediateProducer ****v51; // rax
  CEffectIntermediateProducer ***v52; // r13
  CEffectIntermediateProducer ***nn; // rsi
  int i; // ecx
  __int64 v55; // r8
  __int64 v56; // rax
  _BYTE *v57; // rdx
  __int64 j; // rcx
  _QWORD ***v59; // rax
  _QWORD **v60; // rax
  __int64 ProjectedShadowCasters; // rax
  CProjectedShadowCaster **v62; // rsi
  CProjectedShadowCaster **m; // rbx
  int v64; // r9d
  int *v65; // r8
  _QWORD *k; // rcx
  __int64 v67; // rax
  CProjectedShadowCaster **v68; // r15
  CProjectedShadowCaster **kk; // rsi
  __int64 v70; // [rsp+20h] [rbp-78h]

  v1 = *((_QWORD *)this + 11);
  if ( !v1 || (*(_BYTE *)(v1 + 96) & 1) != 0 )
  {
    v3 = 0.0;
    v4 = 0.0;
    v5 = *((float *)this + 32);
    v6 = *((float *)this + 33);
    v7 = *((float *)this + 37);
    v8 = *((float *)this + 36);
    if ( v1 )
    {
      v3 = *(float *)(v1 + 144);
      v4 = *(float *)(v1 + 148);
    }
    v9 = *((_QWORD *)this + 28);
    v10 = (int *)(v9 + 12);
    if ( (*(_DWORD *)(v9 + 4) & 0x10000000) != 0 )
    {
      v64 = *v10;
      v65 = (int *)(v9 + 12);
      if ( (*v10 & 0x7F000000) != 0x4000000 )
      {
        do
        {
          v65 = (int *)((char *)v65 + (v64 & 0xFFFFFF) + 4);
          v64 = *v65;
        }
        while ( (*v65 & 0x7F000000) != 0x4000000 );
      }
      v70 = *(_QWORD *)(v65 + 1);
    }
    else
    {
      v70 = 0LL;
    }
    v11 = (float)(*(float *)&v70 * v3) + *((float *)this + 29);
    v12 = (float)(*((float *)&v70 + 1) * v4) + *((float *)this + 30);
    *((float *)this + 32) = v11;
    *((float *)this + 33) = v12;
    if ( (*(_DWORD *)(v9 + 4) & 0x20000000) != 0 )
    {
      for ( i = *v10; (*v10 & 0x7F000000) != 0x3000000; i = *v10 )
      {
        v10 = (int *)((char *)v10 + (i & 0xFFFFFF) + 4);
      }
      v13 = *(_QWORD *)(v10 + 1);
    }
    else
    {
      v13 = 0LL;
    }
    v14 = 0LL;
    v15 = (float)(*(float *)&v13 * v3) + *((float *)this + 34);
    v16 = (float)(*((float *)&v13 + 1) * v4) + *((float *)this + 35);
    *((float *)this + 37) = v16;
    *((float *)this + 36) = v15;
    if ( v15 < 0.0 )
    {
      *((_DWORD *)this + 36) = 0;
      v15 = 0.0;
    }
    if ( v16 < 0.0 )
    {
      *((_DWORD *)this + 37) = 0;
      v16 = 0.0;
    }
    v17 = v5 != v11 || v6 != v12;
    if ( v8 == v15 && v7 == v16 )
    {
      v18 = 0;
      v19 = (int **)((char *)this + 232);
    }
    else
    {
      v33 = *((_QWORD *)this + 31);
      v18 = 1;
      if ( v33 && *(_BYTE *)(v33 + 132) )
      {
        *((_BYTE *)this + 466) = 1;
        v55 = *((_QWORD *)this + 29);
        if ( *(int *)v55 < 0 )
        {
          v56 = *(unsigned int *)(v55 + 4);
          v57 = (_BYTE *)(v55 + 8);
          for ( j = 0LL; (unsigned int)j < (unsigned int)v56; ++v57 )
          {
            if ( *v57 == 1 )
            {
              break;
            }
            j = (unsigned int)(j + 1);
          }
          if ( (unsigned int)j >= (unsigned int)v56 )
          {
            v59 = 0LL;
          }
          else
          {
            v59 = (_QWORD ***)(v56 + 15 + v55 + 8 * j - (((_BYTE)v56 + 15) & 7));
          }
          v60 = *v59;
          if ( v60 )
          {
            for ( k = *v60; k != v60; k = (_QWORD *)*k )
            {
              *((_BYTE *)k - 214) = 1;
            }
          }
        }
        if ( (**((_DWORD **)this + 29) & 0x80000) != 0 )
        {
          ProjectedShadowCasters = CVisual::GetProjectedShadowCasters((__int64)this);
          v62 = *(CProjectedShadowCaster ***)(ProjectedShadowCasters + 8);
          for ( m = *(CProjectedShadowCaster ***)ProjectedShadowCasters; m != v62; ++m )
          {
            CProjectedShadowCaster::InvalidateMaskContent(*m);
          }
        }
      }
      v34 = *((_QWORD *)this + 43);
      v35 = (*((_QWORD *)this + 44) - v34) >> 4;
      if ( v35 )
      {
        v36 = 16 * v35;
        for ( n = v36 + v34; v34 != n; v34 += 16LL )
        {
          wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)(v34 + 8));
        }
        *((_QWORD *)this + 44) -= v36;
      }
      v38 = (_DWORD **)((char *)this + 232);
      v39 = *((_QWORD *)this + 29);
      if ( *(int *)v39 < 0 )
      {
        v40 = *(unsigned int *)(v39 + 4);
        v41 = (_BYTE *)(v39 + 8);
        for ( ii = 0; ii < (unsigned int)v40; ++v41 )
        {
          if ( *v41 == 1 )
          {
            break;
          }
          ++ii;
        }
        if ( ii >= (unsigned int)v40 )
        {
          v43 = 0LL;
        }
        else
        {
          v43 = (_QWORD ***)(v40 + 15 + v39 + 8LL * ii - (((_BYTE)v40 + 15) & 7));
        }
        v44 = *v43;
        if ( v44 )
        {
          for ( jj = *v44; jj != v44; jj = (_QWORD *)*jj )
          {
            detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::clear(jj - 42);
          }
        }
      }
      if ( (**v38 & 0x80000) != 0 )
      {
        v67 = CVisual::GetProjectedShadowCasters((__int64)this);
        v68 = *(CProjectedShadowCaster ***)(v67 + 8);
        for ( kk = *(CProjectedShadowCaster ***)v67; kk != v68; ++kk )
        {
          CProjectedShadowCaster::InvalidateMaskContent(*kk);
        }
      }
      v46 = *v38;
      v19 = (int **)((char *)this + 232);
      if ( (**v38 & 0x40000) != 0 )
      {
        v47 = (unsigned int)v46[1];
        v48 = v46 + 2;
        for ( mm = 0LL; (unsigned int)mm < (unsigned int)v47; ++v48 )
        {
          if ( *v48 == 14 )
          {
            break;
          }
          mm = (unsigned int)(mm + 1);
        }
        if ( (unsigned int)mm >= (unsigned int)v47 )
        {
          v50 = 0LL;
        }
        else
        {
          v50 = (CEffectIntermediateProducer *****)((char *)v46 + 8 * mm - (((_BYTE)v47 + 15) & 7) + v47 + 15);
        }
        v51 = *v50;
        v52 = v51[1];
        for ( nn = *v51; nn != v52; ++nn )
        {
          CProjectedShadowReceiver::InvalidateMaskContent(*nn);
        }
      }
    }
    if ( v17 )
    {
      CTreeData::InvalidateWorldTransform((CVisual *)((char *)this + 328));
      v20 = *v19;
      if ( **v19 < 0 )
      {
        v21 = (unsigned int)v20[1];
        v22 = v20 + 2;
        for ( i1 = 0; i1 < (unsigned int)v21; ++v22 )
        {
          if ( *v22 == 1 )
          {
            break;
          }
          ++i1;
        }
        if ( i1 >= (unsigned int)v21 )
        {
          v24 = 0LL;
        }
        else
        {
          v24 = (_QWORD ***)((char *)v20 + 8LL * i1 - (((_BYTE)v21 + 15) & 7) + v21 + 15);
        }
        v25 = *v24;
        if ( v25 )
        {
          for ( i2 = *v25; i2 != v25; i2 = (_QWORD *)*i2 )
          {
            CTreeData::InvalidateWorldTransform((CTreeData *)(i2 - 44));
          }
        }
      }
      *((_BYTE *)this + 465) = 1;
      v27 = *v19;
      if ( **v19 < 0 )
      {
        v28 = (unsigned int)v27[1];
        v29 = v27 + 2;
        for ( i3 = 0; i3 < (unsigned int)v28; ++v29 )
        {
          if ( *v29 == 1 )
          {
            break;
          }
          ++i3;
        }
        if ( i3 < (unsigned int)v28 )
        {
          v14 = (_QWORD ***)((char *)v27 + v28 + 8LL * i3 - (((_BYTE)v28 + 15) & 7) + 15);
        }
        v31 = *v14;
        if ( *v14 )
        {
          for ( i4 = *v31; i4 != v31; i4 = (_QWORD *)*i4 )
          {
            *((_BYTE *)i4 - 215) = 1;
          }
        }
      }
      goto LABEL_33;
    }
    if ( v18 )
    {
LABEL_33:
      *((_BYTE *)this + 96) |= 1u;
    }
  }
}
