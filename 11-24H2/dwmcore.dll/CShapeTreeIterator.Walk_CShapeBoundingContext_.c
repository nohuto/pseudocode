/*
 * XREFs of ??$Walk@VCShapeBoundingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeBoundingContext@@@Z
 * Callers:
 *     ?GetBounds@CShapeTree@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?ComputeBounds@CSpriteVectorShape@@QEAAXXZ
 *     ?GetChildAt@CContainerVectorShape@@UEBAPEAVCVectorShape@@I@Z
 *     ?GetChildrenCount@CContainerVectorShape@@UEBAIXZ
 *     ?GetRealization@CComponentTransform2D@@UEBAXAEBUD2D_SIZE_F@@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?Grow@?$CWatermarkStack@UCFrame@?$CGraphWalker@VCVectorShape@@@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?IsOfType@CContainerVectorShape@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSpriteVectorShape@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Optimize@?$CWatermarkStack@UCFrame@?$CGraphWalker@VCVectorShape@@@@$0EA@$01$09@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShapeTreeIterator::Walk<CShapeBoundingContext>(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  _WORD *v6; // rsi
  bool (__fastcall *v7)(__int64, int); // rax
  bool v8; // al
  CContainerVectorShape *v9; // rcx
  __int64 (*v10)(void); // rax
  int ChildrenCount; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r15d
  unsigned int v16; // edx
  unsigned int v17; // eax
  CContainerVectorShape *v18; // rcx
  __int64 (*v19)(void); // rax
  struct CVectorShape *ChildAt; // rax
  const __m128i *v21; // rsi
  __m128 v22; // xmm2
  const __m128i *v23; // r14
  CComponentTransform2D *v24; // rcx
  __m128 v25; // xmm0
  CContainerVectorShape *v26; // rcx
  __int64 (__fastcall *v27)(CContainerVectorShape *); // rax
  unsigned int v28; // eax
  int v29; // ecx
  unsigned int v30; // eax
  unsigned int v31; // esi
  CContainerVectorShape *v32; // rcx
  struct CVectorShape *(__fastcall *v33)(CContainerVectorShape *, unsigned int); // rax
  struct CVectorShape *v34; // rax
  signed __int32 v35; // esi
  __int64 v36; // rcx
  int v37; // edx
  int v38; // eax
  unsigned int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  unsigned __int64 v44; // xmm0_8
  __int64 v45; // rax
  void (__fastcall *v46)(CComponentTransform2D *, const struct D2D_SIZE_F *, struct D2D_MATRIX_3X2_F *); // rax
  float *v47; // rax
  __int32 v48; // xmm2_4
  int v49; // ecx
  __int32 v50; // xmm1_4
  float m22; // xmm2_4
  float v52; // xmm0_4
  float v53; // xmm0_4
  float *v54; // rax
  float v55; // xmm1_4
  unsigned int v56; // ecx
  float v57; // xmm2_4
  float v58; // xmm2_4
  float v59; // xmm7_4
  float v60; // xmm6_4
  float v61; // xmm5_4
  int v62; // ecx
  float v63; // xmm4_4
  float v64; // xmm3_4
  float v65; // xmm1_4
  int v66; // eax
  int v67; // eax
  struct D2D_SIZE_F v68[2]; // [rsp+38h] [rbp-69h] BYREF
  __int128 v69; // [rsp+48h] [rbp-59h]
  struct D2D_MATRIX_3X2_F v70; // [rsp+58h] [rbp-49h] BYREF
  float v71; // [rsp+70h] [rbp-31h] BYREF
  float v72; // [rsp+74h] [rbp-2Dh]
  __int32 v73; // [rsp+78h] [rbp-29h]
  _DWORD v74[2]; // [rsp+7Ch] [rbp-25h] BYREF
  __int32 v75; // [rsp+84h] [rbp-1Dh]
  __int32 v76; // [rsp+88h] [rbp-19h]
  __int32 v77; // [rsp+8Ch] [rbp-15h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v3 = 0;
  *(_QWORD *)(a1 + 8) = a2;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  while ( 1 )
  {
LABEL_2:
    v6 = *(_WORD **)(a3 + 8);
    *(_BYTE *)(a3 + 64) = 0;
    if ( !*((_BYTE *)v6 + 96) )
    {
      goto LABEL_21;
    }
    *(_BYTE *)(a3 + 64) = 1;
    v7 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v6 + 64LL);
    if ( v7 == CSpriteVectorShape::IsOfType )
    {
      v8 = CSpriteVectorShape::IsOfType((__int64)v6, 163);
    }
    else if ( v7 == CContainerVectorShape::IsOfType )
    {
      v8 = CContainerVectorShape::IsOfType((__int64)v6, 163);
    }
    else
    {
      v8 = v7((__int64)v6, 163);
    }
    if ( v8 )
    {
      CSpriteVectorShape::ComputeBounds((CSpriteVectorShape *)v6);
      goto LABEL_21;
    }
    v6[48] = 0;
    v9 = *(CContainerVectorShape **)(a1 + 8);
    v10 = *(__int64 (**)(void))(*(_QWORD *)v9 + 312LL);
    if ( (char *)v10 == (char *)CContainerVectorShape::GetChildrenCount )
    {
      ChildrenCount = CContainerVectorShape::GetChildrenCount(v9);
    }
    else
    {
      ChildrenCount = v10();
    }
    v15 = ChildrenCount;
    if ( !ChildrenCount )
    {
      goto LABEL_21;
    }
    *(_QWORD *)&v69 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v69 + 1) = *(unsigned int *)(a1 + 24);
    if ( *(_DWORD *)(a1 + 40) == *(_DWORD *)(a1 + 44) )
    {
      v67 = CWatermarkStack<CGraphWalker<CVectorShape>::CFrame,64,2,10>::Grow(
              a1 + 32,
              v12,
              v13,
              v14,
              (const void **)(a1 + 32));
      v35 = v67;
      if ( v67 < 0 )
      {
        break;
      }
    }
    v16 = 0;
    *(_OWORD *)(*(_QWORD *)(a1 + 32) + 16LL * (unsigned int)(*(_DWORD *)(a1 + 40))++) = v69;
    v17 = *(_DWORD *)(a1 + 52);
    if ( v17 <= *(_DWORD *)(a1 + 40) )
    {
      v17 = *(_DWORD *)(a1 + 40);
    }
    *(_DWORD *)(a1 + 52) = v17;
    if ( *(_DWORD *)(a1 + 28) != 1 )
    {
      v16 = v15 - 1;
    }
    *(_DWORD *)(a1 + 24) = v16;
    v18 = *(CContainerVectorShape **)(a1 + 8);
    v19 = *(__int64 (**)(void))(*(_QWORD *)v18 + 320LL);
    if ( (char *)v19 == (char *)CContainerVectorShape::GetChildAt )
    {
      ChildAt = CContainerVectorShape::GetChildAt(v18, v16);
    }
    else
    {
      ChildAt = (struct CVectorShape *)v19();
    }
    ++*(_DWORD *)(a1 + 4);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = ChildAt;
    if ( !ChildAt )
    {
LABEL_21:
      while ( 1 )
      {
        v21 = *(const __m128i **)(a3 + 8);
        v22 = (__m128)_mm_loadu_si128(v21 + 5);
        if ( v21[6].m128i_i8[1] )
        {
          v23 = *(const __m128i **)(a3 + 16);
          v24 = (CComponentTransform2D *)v21[4].m128i_i64[1];
          if ( *(_BYTE *)(a3 + 64) && v24 )
          {
            if ( v23 )
            {
              v44 = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
            }
            else
            {
              v44 = *(_QWORD *)(a3 + 56);
            }
            v68[0] = (struct D2D_SIZE_F)v44;
            v45 = *(_QWORD *)v24;
            memset(&v70, 0, sizeof(v70));
            v46 = *(void (__fastcall **)(CComponentTransform2D *, const struct D2D_SIZE_F *, struct D2D_MATRIX_3X2_F *))(v45 + 208);
            if ( v46 == CComponentTransform2D::GetRealization )
            {
              CComponentTransform2D::GetRealization(v24, v68, &v70);
            }
            else
            {
              v46(v24, v68, &v70);
            }
            v47 = &v71;
            v48 = v21[5].m128i_i32[0];
            v49 = 4;
            v50 = v21[5].m128i_i32[2];
            v72 = *(float *)&v21[5].m128i_i32[1];
            *(float *)v74 = v72;
            v75 = v21[5].m128i_i32[3];
            v77 = v75;
            v71 = *(float *)&v48;
            v73 = v50;
            v74[1] = v48;
            v76 = v50;
            do
            {
              m22 = v70.m22;
              v52 = v70.m12 * *v47;
              *v47 = (float)((float)(v70.m21 * v47[1]) + (float)(v70.m11 * *v47)) + v70.dx;
              v47[1] = (float)((float)(m22 * v47[1]) + v52) + v70.dy;
              v47 += 2;
              --v49;
            }
            while ( v49 );
            v53 = v71;
            v54 = (float *)v74;
            v55 = v72;
            v56 = 1;
            *(float *)v21[5].m128i_i32 = v71;
            *(float *)&v21[5].m128i_i32[1] = v55;
            *(float *)&v21[5].m128i_i32[2] = v53;
            *(float *)&v21[5].m128i_i32[3] = v55;
            do
            {
              v57 = *(v54 - 1);
              if ( v53 > v57 )
              {
                *(float *)v21[5].m128i_i32 = v57;
                v53 = v57;
              }
              else if ( v57 > *(float *)&v21[5].m128i_i32[2] )
              {
                *(float *)&v21[5].m128i_i32[2] = v57;
              }
              v58 = *v54;
              if ( v55 > *v54 )
              {
                *(float *)&v21[5].m128i_i32[1] = v58;
                v55 = v58;
              }
              else if ( v58 > *(float *)&v21[5].m128i_i32[3] )
              {
                *(float *)&v21[5].m128i_i32[3] = v58;
              }
              ++v56;
              v54 += 2;
            }
            while ( v56 < 4 );
            v22 = (__m128)_mm_loadu_si128(v21 + 5);
          }
          if ( v23 )
          {
            break;
          }
        }
LABEL_29:
        *(_BYTE *)(a3 + 64) = 1;
        v26 = *(CContainerVectorShape **)(a1 + 16);
        if ( v26
          && (*(_DWORD *)(a1 + 28) == 1
           && *(_DWORD *)(a1 + 24) != -1
           && ((v27 = *(__int64 (__fastcall **)(CContainerVectorShape *))(*(_QWORD *)v26 + 312LL),
                v27 != CContainerVectorShape::GetChildrenCount)
             ? (v28 = ((__int64 (*)(void))v27)())
             : (v28 = CContainerVectorShape::GetChildrenCount(v26)),
               v29 = *(_DWORD *)(a1 + 24),
               v29 + 1 < v28)
           || !*(_DWORD *)(a1 + 28) && (v29 = *(_DWORD *)(a1 + 24)) != 0) )
        {
          v30 = v29 - 1;
          v31 = v29 + 1;
          v32 = *(CContainerVectorShape **)(a1 + 16);
          if ( *(_DWORD *)(a1 + 28) != 1 )
          {
            v31 = v30;
          }
          v33 = *(struct CVectorShape *(__fastcall **)(CContainerVectorShape *, unsigned int))(*(_QWORD *)v32 + 320LL);
          if ( v33 == CContainerVectorShape::GetChildAt )
          {
            v34 = CContainerVectorShape::GetChildAt(v32, v31);
          }
          else
          {
            v34 = v33(v32, v31);
          }
          *(_DWORD *)(a1 + 24) = v31;
          v35 = 0;
          *(_QWORD *)(a1 + 8) = v34;
          if ( v34 )
          {
            goto LABEL_2;
          }
        }
        else
        {
          v35 = 1;
        }
        if ( *(_DWORD *)(a1 + 4) )
        {
          v36 = 0LL;
          v68[1].height = 0.0;
          v37 = 0;
          v38 = *(_DWORD *)(a1 + 40);
          if ( v38 )
          {
            v39 = v38 - 1;
            *(_DWORD *)(a1 + 40) = v39;
            v40 = v39;
            v41 = *(_QWORD *)(a1 + 32);
            v40 *= 2LL;
            v37 = *(_DWORD *)(v41 + 8 * v40 + 8);
            v36 = *(_QWORD *)(v41 + 8 * v40);
          }
          v42 = *(_QWORD *)(a1 + 16);
          --*(_DWORD *)(a1 + 4);
          *(_QWORD *)(a1 + 8) = v42;
          *(_QWORD *)(a1 + 16) = v36;
          *(_DWORD *)(a1 + 24) = v37;
          if ( v42 )
          {
            continue;
          }
        }
        goto LABEL_44;
      }
      v25 = (__m128)_mm_loadu_si128(v23 + 5);
      *(__m128 *)&v68[0].width = v25;
      if ( !v23[6].m128i_i8[1] )
      {
        LODWORD(v68[0].width) = v22.m128_i32[0];
        LODWORD(v68[1].height) = _mm_shuffle_ps(v22, v22, 255).m128_u32[0];
        LODWORD(v68[0].height) = _mm_shuffle_ps(v22, v22, 85).m128_u32[0];
        LODWORD(v68[1].width) = _mm_shuffle_ps(v22, v22, 170).m128_u32[0];
        goto LABEL_27;
      }
      v59 = _mm_shuffle_ps(v25, v25, 170).m128_f32[0];
      LODWORD(v60) = _mm_shuffle_ps(v25, v25, 255).m128_u32[0];
      LODWORD(v61) = _mm_shuffle_ps(v25, v25, 85).m128_u32[0];
      if ( v59 <= v25.m128_f32[0] || (v62 = 0, v60 <= v61) )
      {
        v62 = 1;
      }
      v63 = _mm_shuffle_ps(v22, v22, 170).m128_f32[0];
      LODWORD(v64) = _mm_shuffle_ps(v22, v22, 255).m128_u32[0];
      LODWORD(v65) = _mm_shuffle_ps(v22, v22, 85).m128_u32[0];
      if ( v63 <= v22.m128_f32[0] || (v66 = 0, v64 <= v65) )
      {
        v66 = 1;
      }
      if ( v62 )
      {
        if ( !v66 )
        {
          LODWORD(v68[0].width) = v22.m128_i32[0];
          v68[0].height = v65;
          v68[1].width = v63;
          goto LABEL_77;
        }
        v68[1].height = 0.0;
        v68[1].width = 0.0;
        v68[0].height = 0.0;
        v68[0].width = 0.0;
LABEL_27:
        v25 = *(__m128 *)&v68[0].width;
      }
      else if ( !v66 )
      {
        if ( v25.m128_f32[0] > v22.m128_f32[0] )
        {
          LODWORD(v68[0].width) = v22.m128_i32[0];
          v25 = *(__m128 *)&v68[0].width;
        }
        if ( v61 > v65 )
        {
          v68[0].height = v65;
          v25 = *(__m128 *)&v68[0].width;
        }
        if ( v63 > v59 )
        {
          v68[1].width = v63;
          v25 = *(__m128 *)&v68[0].width;
        }
        if ( v64 > v60 )
        {
LABEL_77:
          v68[1].height = v64;
          goto LABEL_27;
        }
      }
      v23[6].m128i_i16[0] = 256;
      v23[5] = (const __m128i)v25;
      goto LABEL_29;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    131LL,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
    (const char *)(unsigned int)v67);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x87u, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x29u, 0LL);
LABEL_44:
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  CWatermarkStack<CGraphWalker<CVectorShape>::CFrame,64,2,10>::Optimize(a1 + 32);
  if ( v35 < 0 )
  {
    return (unsigned int)v35;
  }
  return v3;
}
