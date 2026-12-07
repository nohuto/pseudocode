/*
 * XREFs of ?Optimize@CTreeDirty@@QEAAXXZ
 * Callers:
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?EndWalk@SubTreeContext@CPreComputeContext@@AEAAXJ@Z
 * Callees:
 *     ?EnsureWeights@?$CRectangleCollection@$07@@AEAAXXZ
 *     ?HasValidValues@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?SetFullDirty@CTreeDirty@@QEAAXXZ
 *     ?SetRedrawRects@CTreeDirty@@AEAAXXZ
 *     ?UpdateOverhead@?$CRectangleCollection@$07@@AEAAXII@Z
 */

void __fastcall CTreeDirty::Optimize(CTreeDirty *this)
{
  bool v2; // zf
  __int64 v3; // r8
  unsigned int v4; // edi
  __int64 i; // r9
  __int64 v6; // r10
  _QWORD *v7; // r11
  float *v8; // rcx
  __m128 v9; // xmm2
  float v10; // xmm6_4
  float v11; // xmm3_4
  float v12; // xmm1_4
  _BOOL8 v13; // rdx
  float v14; // xmm5_4
  float v15; // xmm4_4
  BOOL v16; // eax
  float v17; // xmm0_4
  __m128 v18; // xmm2
  __m128 v19; // xmm2
  float v20; // xmm0_4
  __m128 v21; // xmm2
  unsigned int v22; // eax
  unsigned int v23; // r8d
  __int64 v24; // r10
  __int64 v25; // rdx
  __int64 v26; // rax
  int v27; // xmm1_4
  unsigned int v28; // ecx
  __int64 v29; // rdx
  int v30; // xmm0_4
  int v31; // xmm1_4
  unsigned int v32; // eax
  __int64 v33; // rax
  unsigned int v34; // eax
  unsigned int j; // r9d
  _QWORD *v36; // r9
  __m128 *v37; // rcx
  unsigned int v38; // edx
  __int64 v39; // rax
  int v40; // xmm0_4
  int v41; // xmm1_4
  __int64 v42; // rax
  __m128 v43; // [rsp+20h] [rbp-38h]

  if ( !*((_BYTE *)this + 2324) )
  {
    while ( 1 )
    {
      CRectangleCollection<8>::EnsureWeights((__int64)this + 16);
      v4 = 1;
LABEL_9:
      if ( v4 >= *((_DWORD *)this + 4) )
      {
        break;
      }
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= v4 )
        {
          ++v4;
          goto LABEL_9;
        }
        if ( *((float *)this + 2 * (unsigned int)i + 2 * ((v4 * (v4 - 1)) >> 1) + 42) < 0.5 )
        {
          break;
        }
      }
      v6 = 16LL * v4;
      v7 = (_QWORD *)((char *)this + v6 + 456);
      if ( (_QWORD *)*v7 != v7 )
      {
        v3 = 2 * (i + 29);
        **((_QWORD **)this + 2 * i + 58) = *v7;
        *(_QWORD *)(*v7 + 8LL) = *((_QWORD *)this + 2 * i + 58);
        **((_QWORD **)this + 2 * v4 + 58) = (char *)this + 16 * (unsigned int)i + 456;
        *((_QWORD *)this + 2 * i + 58) = *((_QWORD *)this + 2 * v4 + 58);
        v7[1] = v7;
        *v7 = v7;
      }
      v8 = (float *)((char *)this + v6 + 20);
      v9 = *(__m128 *)((char *)this + 16 * (unsigned int)i + 20);
      v10 = _mm_shuffle_ps(v9, v9, 170).m128_f32[0];
      v43 = v9;
      LODWORD(v11) = _mm_shuffle_ps(v9, v9, 255).m128_u32[0];
      LODWORD(v12) = _mm_shuffle_ps(v9, v9, 85).m128_u32[0];
      v13 = v10 <= v9.m128_f32[0] || v11 <= v12;
      v14 = v8[2];
      v15 = *v8;
      v16 = v14 <= *v8 || v8[3] <= v8[1];
      if ( v13 )
      {
        if ( v16
          || !(unsigned __int8)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::HasValidValues(
                                 v8,
                                 v13,
                                 v3,
                                 i) )
        {
          v9 = 0uLL;
        }
        else
        {
          v9 = *v37;
        }
      }
      else if ( !v16 )
      {
        if ( v9.m128_f32[0] > v15 )
        {
          v9 = *(__m128 *)((char *)this + 16 * (unsigned int)i + 20);
          v9.m128_f32[0] = v15;
          v43 = v9;
        }
        v17 = v8[1];
        if ( v12 > v17 )
        {
          v18 = _mm_shuffle_ps(v43, v43, 225);
          v18.m128_f32[0] = v17;
          v9 = _mm_shuffle_ps(v18, v18, 225);
          v43 = v9;
        }
        if ( v14 > v10 )
        {
          v19 = _mm_shuffle_ps(v43, v43, 210);
          v19.m128_f32[0] = v14;
          v9 = _mm_shuffle_ps(v19, v19, 201);
          v43 = v9;
        }
        v20 = v8[3];
        if ( v20 > v11 )
        {
          v21 = _mm_shuffle_ps(v43, v43, 147);
          v21.m128_f32[0] = v20;
          v9 = _mm_shuffle_ps(v21, v21, 57);
        }
      }
      *(__m128 *)((char *)this + 16 * (unsigned int)i + 20) = v9;
      CRectangleCollection<8>::UpdateOverhead((unsigned int *)this + 4, i, v4);
      v22 = *((_DWORD *)this + 4) - 1;
      *((_DWORD *)this + 4) = v22;
      if ( v4 < v22 )
      {
        *(_OWORD *)((char *)this + 16 * v4 + 20) = *(_OWORD *)((char *)this + 16 * v22 + 20);
        v23 = *((_DWORD *)this + 4);
        if ( v4 )
        {
          v24 = v4;
          v25 = (v4 * (v4 - 1)) >> 1;
          do
          {
            v26 = ((v23 * (v23 - 1)) >> 1) - ((v4 * (v4 - 1)) >> 1) + (unsigned int)v25;
            v27 = *((_DWORD *)this + 2 * v26 + 42);
            *((_DWORD *)this + 2 * v25 + 41) = *((_DWORD *)this + 2 * v26 + 41);
            *((_DWORD *)this + 2 * v25 + 42) = v27;
            v25 = (unsigned int)(v25 + 1);
            --v24;
          }
          while ( v24 );
        }
        v28 = v4 + 1;
        if ( v4 + 1 < v23 )
        {
          v29 = v28 + ((v23 * (v23 - 1)) >> 1);
          do
          {
            v30 = *((_DWORD *)this + 2 * v29 + 41);
            v31 = *((_DWORD *)this + 2 * v29 + 42);
            v29 = (unsigned int)(v29 + 1);
            v32 = v28 * (v28 - 1);
            ++v28;
            v33 = v4 + (v32 >> 1);
            *((_DWORD *)this + 2 * v33 + 41) = v30;
            *((_DWORD *)this + 2 * v33 + 42) = v31;
          }
          while ( v28 < v23 );
        }
        v34 = *((_DWORD *)this + 4);
        for ( j = v23 + 1; j < v34; v34 = *((_DWORD *)this + 4) )
        {
          v38 = j * (j - 1);
          ++j;
          v38 >>= 1;
          v39 = v38 + v23;
          v40 = *((_DWORD *)this + 2 * v39 + 41);
          v41 = *((_DWORD *)this + 2 * v39 + 42);
          v42 = v38 + v4;
          *((_DWORD *)this + 2 * v42 + 41) = v40;
          *((_DWORD *)this + 2 * v42 + 42) = v41;
        }
        v36 = (_QWORD *)((char *)this + 16 * v34 + 456);
        if ( (_QWORD *)*v36 != v36 )
        {
          **((_QWORD **)this + 2 * v4 + 58) = *v36;
          *(_QWORD *)(*v36 + 8LL) = *((_QWORD *)this + 2 * v4 + 58);
          **((_QWORD **)this + 2 * v34 + 58) = (char *)this + 16 * v4 + 456;
          *((_QWORD *)this + 2 * v4 + 58) = *((_QWORD *)this + 2 * v34 + 58);
          v36[1] = v36;
          *v36 = v36;
        }
      }
    }
  }
  v2 = *((_BYTE *)this + 2327) == 0;
  *((_BYTE *)this + 2325) = 1;
  if ( v2 )
  {
    if ( *((_BYTE *)this + 2328) )
    {
      CTreeDirty::SetFullDirty(this);
      *((_BYTE *)this + 2328) = 0;
    }
  }
  else
  {
    CTreeDirty::SetRedrawRects(this);
    CTreeDirty::SetFullDirty(this);
    *(_WORD *)((char *)this + 2327) = 0;
  }
  if ( g_pComposition )
  {
    *((_QWORD *)this + 1) = *((_QWORD *)g_pComposition + 116);
  }
  else
  {
    *((_QWORD *)this + 1) = 0LL;
  }
}
