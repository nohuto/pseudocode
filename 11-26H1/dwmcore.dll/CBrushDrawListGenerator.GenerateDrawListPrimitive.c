/*
 * XREFs of ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 * Callers:
 *     ?GenerateDrawListWorker@CBrushDrawListGenerator@@CAJPEAUGenerateDrawListParameters@1@@Z
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KPEAUBufferStream@BamoImpl@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KPEAUBufferStream@BamoImpl@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KPEAUBufferStream@BamoImpl@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KPEAUBufferStream@BamoImpl@Microsoft@@@std@@PEAX@1@@Z
 *     ??3@YAXPEAX_K@Z
 *     ??DMatrix3x3@@QEBA?AV0@AEBV0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?AddEdgeFlags@CEdgeFlagsMap@@QEAAXAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@PEBVMatrix3x3@@M@Z
 *     ?Begin@CDrawListEntryBuilder@@QEAAXAEBUDrawListEntryBuilderSetupParams@@PEAVCRenderingEffect@@@Z
 *     ?ComputeBrushClamp@CBrushDrawListGenerator@@CAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@KAEBVMatrix3x3@@PEAPEAVCShape@@@Z
 *     ?ComputeLocalToTextureTransform@CSurfaceDrawListBrush@@QEBAXPEAVMatrix3x3@@@Z
 *     ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?IsOpaque@CDrawListBitmap@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessBrushClampEdges_Rectangle@CBrushDrawListGenerator@@CAXV?$span@PEBVCDrawListBrush@@$0?0@gsl@@AEBUD2D_RECT_F@@PEAW4D2D1_EDGE_FLAGS@@@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CBrushDrawListGenerator::GenerateDrawListPrimitive(
        CBrushDrawListGenerator *this,
        struct CBrushDrawListGenerator::GenerateDrawListParameters *a2)
{
  __int64 v2; // rax
  unsigned int v3; // esi
  unsigned __int32 v4; // xmm9_4
  CBrushDrawListGenerator *v6; // r13
  __int64 v7; // rcx
  bool v8; // r14
  __int64 v9; // rdx
  char v10; // r15
  char v11; // r12
  _BYTE *v12; // rbx
  __int64 v13; // rax
  unsigned int v14; // xmm0_4
  int v15; // xmm1_4
  __int64 *v16; // rcx
  __int64 v17; // rax
  signed __int32 v18; // eax
  DWORD v19; // ebx
  gsl::details *v20; // rcx
  int v21; // edx
  void (__fastcall ***v22)(_QWORD, __int64); // rcx
  char v23; // r14
  unsigned __int64 *v24; // r12
  int v25; // r15d
  __int64 v26; // rbx
  float *v27; // r8
  __int64 v28; // r9
  int v29; // eax
  float *v30; // rax
  __int64 v31; // r8
  __m128 v32; // xmm3
  __m128 v33; // xmm2
  __int64 v34; // rax
  signed __int32 v35; // eax
  gsl::details *v36; // rcx
  int v37; // r12d
  unsigned __int64 v38; // rsi
  int v39; // r15d
  unsigned __int64 v40; // rbx
  __int64 v41; // r10
  float v42; // xmm1_4
  float v43; // xmm2_4
  float v44; // xmm3_4
  float v45; // xmm4_4
  float v46; // xmm5_4
  float *v47; // rax
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  unsigned int v50; // r8d
  bool v51; // zf
  struct _D3DCOLORVALUE v52; // xmm3
  __m128 v53; // xmm2
  __m128 v54; // xmm3
  __m128 v55; // xmm3
  __m128 v56; // xmm3
  __m128 v57; // xmm3
  CDrawListEntryBuilder *v58; // rcx
  signed __int32 v59; // eax
  struct CRenderingEffect *v61; // [rsp+38h] [rbp-D0h] BYREF
  int v62; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v63; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v64; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v65; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v66; // [rsp+78h] [rbp-90h]
  int v67; // [rsp+88h] [rbp-80h]
  __int128 v68; // [rsp+98h] [rbp-70h]
  __int128 v69; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v70; // [rsp+B8h] [rbp-50h] BYREF
  float v71[9]; // [rsp+C0h] [rbp-48h] BYREF
  float v72[9]; // [rsp+E4h] [rbp-24h] BYREF
  struct _D3DCOLORVALUE v73; // [rsp+108h] [rbp+0h] BYREF
  __int64 v74; // [rsp+118h] [rbp+10h]
  __int64 v75; // [rsp+120h] [rbp+18h]
  __int64 v76; // [rsp+128h] [rbp+20h]
  _QWORD *v77; // [rsp+130h] [rbp+28h]
  __int128 v78; // [rsp+138h] [rbp+30h] BYREF
  void *v79[2]; // [rsp+148h] [rbp+40h] BYREF
  __int128 v80; // [rsp+158h] [rbp+50h]
  _QWORD v81[28]; // [rsp+168h] [rbp+60h] BYREF

  v2 = *((_QWORD *)a2 + 1);
  v3 = 0;
  v4 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
  v6 = this;
  *(_QWORD *)&v78 = this;
  if ( *(_QWORD *)(v2 + 80) )
  {
    goto LABEL_27;
  }
  v7 = *((_QWORD *)a2 + 2);
  *(_OWORD *)v79 = 0LL;
  v80 = 0LL;
  v8 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7) == 1
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v6 + 17) - 1.0) & v4) < 0.0000011920929;
  v9 = *((unsigned int *)a2 + 45);
  v10 = 0;
  v11 = 0;
  if ( (_DWORD)v9 )
  {
    do
    {
      v12 = (_BYTE *)*((_QWORD *)a2 + v3 + 17);
      if ( v12 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v12 + 8LL))(*((_QWORD *)a2 + v3 + 17), 2LL) )
        {
          v8 = v8 && CDrawListBitmap::IsOpaque((CDrawListBitmap *)(v12 + 56));
          if ( v10 || v12[146] )
          {
            v10 = 1;
          }
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl)
            && (v11 || v12[148]) )
          {
            v11 = 1;
          }
        }
        else if ( !(*(unsigned __int8 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v12 + 8LL))(v12, 1LL) )
        {
          v12 = 0LL;
        }
      }
      v9 = *((unsigned int *)a2 + 45);
      v13 = v3++;
      v79[v13] = v12;
    }
    while ( v3 < (unsigned int)v9 );
    v6 = (CBrushDrawListGenerator *)v78;
  }
  v14 = *((_DWORD *)a2 + 67);
  v3 = 0;
  v15 = *((_DWORD *)a2 + 68);
  HIDWORD(v63) = *((_DWORD *)a2 + 66);
  *(_QWORD *)&v64 = (char *)a2 + 24;
  HIDWORD(v64) = *((unsigned __int16 *)a2 + 138);
  *(_QWORD *)&v68 = v9;
  *(_QWORD *)&v63 = __PAIR64__(v14, v9);
  DWORD2(v63) = v15;
  *((_QWORD *)&v68 + 1) = v79;
  v69 = v68;
  DWORD2(v64) = *((_DWORD *)v6 + 13) | v8 | (v10 != 0 ? 0x10 : 0) | (v11 != 0 ? 0x40 : 0);
  v16 = (__int64 *)*((_QWORD *)a2 + 2);
  v17 = *v16;
  v61 = 0LL;
  v18 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, struct CRenderingEffect **))(v17 + 16))(v16, &v69, &v61);
  v19 = v18;
  if ( v18 >= 0 )
  {
    CDrawListEntryBuilder::Begin(
      *((CDrawListEntryBuilder **)a2 + 1),
      (const struct DrawListEntryBuilderSetupParams *)&v63,
      v61);
    if ( v61 )
    {
      (*(void (__fastcall **)(struct CRenderingEffect *))(*(_QWORD *)v61 + 8LL))(v61);
    }
LABEL_27:
    v20 = (gsl::details *)*((unsigned int *)a2 + 44);
    *(_QWORD *)&v65 = &v61;
    v61 = 0LL;
    *((_QWORD *)&v65 + 1) = 0LL;
    LOBYTE(v66) = 1;
    *(_QWORD *)&v68 = v20;
    *((_QWORD *)&v68 + 1) = (char *)a2 + 136;
    if ( a2 != (struct CBrushDrawListGenerator::GenerateDrawListParameters *)-136LL || !(_DWORD)v20 )
    {
      v21 = *((_DWORD *)a2 + 47);
      v69 = v68;
      v19 = CBrushDrawListGenerator::ComputeBrushClamp(
              (unsigned __int64 *)&v69,
              v21,
              (float *)a2 + 48,
              (_QWORD *)&v65 + 1);
      if ( (_BYTE)v66 )
      {
        v22 = *(void (__fastcall ****)(_QWORD, __int64))v65;
        *(_QWORD *)v65 = *((_QWORD *)&v65 + 1);
        if ( v22 )
        {
          (**v22)(v22, 1LL);
        }
      }
      if ( (v19 & 0x80000000) != 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x209u, 0LL);
        goto LABEL_106;
      }
      if ( (*(unsigned __int8 (__fastcall **)(struct CRenderingEffect *))(*(_QWORD *)v61 + 16LL))(v61) )
      {
        goto LABEL_106;
      }
      *(_QWORD *)&v68 = 0LL;
      v70 = 0LL;
      v23 = 1;
      v24 = 0LL;
      memset_0(v81, 0, sizeof(v81));
      v25 = 50529027;
      if ( *((_DWORD *)a2 + 44) )
      {
        do
        {
          v26 = *((_QWORD *)a2 + v3 + 17);
          if ( v26 )
          {
            if ( v23 && *((_DWORD *)a2 + 66) != 1 && *(_BYTE *)(v26 + 52) && *(_DWORD *)(v26 + 48) != 50529027 )
            {
              v23 = 0;
            }
            if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v26 + 8LL))(
                   *((_QWORD *)a2 + v3 + 17),
                   2LL) )
            {
              CSurfaceDrawListBrush::ComputeLocalToTextureTransform(
                (CSurfaceDrawListBrush *)v26,
                (struct Matrix3x3 *)&v81[7 * v3]);
              v29 = *((_DWORD *)a2 + 47);
              if ( _bittest(&v29, v3) )
              {
                v30 = Matrix3x3::operator*((float *)a2 + 57, v71, v27);
                *(_OWORD *)v31 = *(_OWORD *)v30;
                *(_OWORD *)(v31 + 16) = *((_OWORD *)v30 + 1);
                *(float *)(v31 + 32) = v30[8];
              }
              else if ( !v24
                     && *(_BYTE *)(v26 + 147)
                     && (COERCE_FLOAT(*(_DWORD *)(v26 + 12) & v4) < 0.000081380211
                      && COERCE_FLOAT(*(_DWORD *)(v26 + 16) & v4) < 0.000081380211
                      || COERCE_FLOAT(*(_DWORD *)(v26 + 8) & v4) < 0.000081380211
                      && COERCE_FLOAT(*(_DWORD *)(v26 + 20) & v4) < 0.000081380211) )
              {
                v32 = (__m128)*(unsigned int *)(v26 + 140);
                v24 = &v70;
                v33 = v32;
                v33.m128_f32[0] = (float)((float)(v32.m128_f32[0] * *(float *)(v26 + 16))
                                        + (float)(*(float *)(v26 + 136) * *(float *)(v26 + 8)))
                                + *(float *)(v26 + 24);
                v32.m128_f32[0] = (float)((float)(v32.m128_f32[0] * *(float *)(v26 + 20))
                                        + (float)(*(float *)(v26 + 12) * *(float *)(v26 + 136)))
                                + *(float *)(v26 + 28);
                v70 = _mm_unpacklo_ps(v33, v32).m128_u64[0];
              }
              if ( !*(_BYTE *)(v26 + 52)
                || *(_BYTE *)(v26 + 144)
                || *(float *)(v26 + 120) == -3.4028235e38
                && *(float *)(v26 + 124) == -3.4028235e38
                && *(float *)(v26 + 128) == 3.4028235e38
                && *(float *)(v26 + 132) == 3.4028235e38 )
              {
                *((_BYTE *)&v81[6] + v28 + 4) = 0;
              }
              else
              {
                *((_BYTE *)&v81[6] + v28 + 4) = 1;
                *(_OWORD *)((char *)&v81[4] + v28 + 4) = *(_OWORD *)(v26 + 120);
              }
            }
          }
          ++v3;
        }
        while ( v3 < *((_DWORD *)a2 + 44) );
        v6 = (CBrushDrawListGenerator *)v78;
        *(_QWORD *)&v68 = v24;
      }
      BYTE8(v80) = 0;
      v63 = 0LL;
      v64 = 0LL;
      v34 = *(_QWORD *)v61;
      v62 = 0;
      if ( (*(unsigned __int8 (__fastcall **)(struct CRenderingEffect *, int *))(v34 + 64))(v61, &v62) && v62 == 1 )
      {
        v78 = 0LL;
        v35 = (*(__int64 (__fastcall **)(struct CRenderingEffect *, __int128 *, _QWORD))(*(_QWORD *)v61 + 48LL))(
                v61,
                &v78,
                0LL);
        v19 = v35;
        if ( v35 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x25Au, 0LL);
          goto LABEL_74;
        }
        v63 = v78;
        if ( v23 )
        {
          if ( *((_DWORD *)a2 + 66) == 1 )
          {
            v25 = 0;
          }
          LODWORD(v64) = v25;
        }
        else
        {
          v36 = (gsl::details *)*((unsigned int *)a2 + 44);
          *(_QWORD *)&v69 = v36;
          *((_QWORD *)&v69 + 1) = (char *)a2 + 136;
          if ( a2 == (struct CBrushDrawListGenerator::GenerateDrawListParameters *)-136LL && (_DWORD)v36 )
          {
            gsl::details::terminate(v36);
            JUMPOUT(0x1800BFF1CLL);
          }
          CBrushDrawListGenerator::ProcessBrushClampEdges_Rectangle((__int64 *)&v69, (float *)&v63, &v64);
        }
LABEL_96:
        v51 = *((_BYTE *)a2 + 277) == 0;
        v76 = *((unsigned int *)a2 + 45);
        v77 = v81;
        v74 = 0LL;
        if ( v51 )
        {
          v53 = (__m128)*((unsigned int *)v6 + 17);
          v54 = v53;
          v54.m128_f32[0] = v53.m128_f32[0] * *((float *)v6 + 14);
          v55 = _mm_shuffle_ps(v54, v54, 225);
          v55.m128_f32[0] = *((float *)v6 + 17) * *((float *)v6 + 15);
          v56 = _mm_shuffle_ps(v55, v55, 198);
          v56.m128_f32[0] = *((float *)v6 + 17) * *((float *)v6 + 16);
          v57 = _mm_shuffle_ps(v56, v56, 39);
          v57.m128_f32[0] = v53.m128_f32[0];
          *(struct _D3DCOLORVALUE *)&v52.r = (struct _D3DCOLORVALUE)_mm_shuffle_ps(v57, v57, 57);
        }
        else
        {
          *(struct _D3DCOLORVALUE *)&v52.r = *(struct _D3DCOLORVALUE *)((char *)v6 + 56);
        }
        v58 = (CDrawListEntryBuilder *)*((_QWORD *)a2 + 1);
        v75 = v68;
        *(struct _D3DCOLORVALUE *)&v73.r = *(struct _D3DCOLORVALUE *)&v52.r;
        v59 = CDrawListEntryBuilder::Insert(v58, (const struct PrimitiveGeometryDesc *)&v63, &v73, 0LL);
        v19 = v59;
        if ( v59 >= 0 )
        {
          if ( SBYTE8(v80) != -1LL && BYTE8(v80) && SBYTE8(v80) != 1LL )
          {
LABEL_77:
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::BamoImpl::BufferStream *>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::BamoImpl::BufferStream *>,void *>>>(
              (__int64)v79,
              (__int64)v79,
              *((_QWORD *)v79[0] + 1));
            operator delete(v79[0]);
          }
LABEL_106:
          if ( v61 )
          {
            (**(void (__fastcall ***)(struct CRenderingEffect *, __int64))v61)(v61, 1LL);
          }
          return v19;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v59, 0x28Cu, 0LL);
LABEL_74:
        if ( SBYTE8(v80) != -1LL && BYTE8(v80) && SBYTE8(v80) != 1LL )
        {
          goto LABEL_77;
        }
        goto LABEL_106;
      }
      BYTE8(v64) |= 1u;
      *(_QWORD *)&v63 = v61;
      if ( v23 && !*((_QWORD *)a2 + 3) && !*((_QWORD *)a2 + 5) )
      {
        goto LABEL_96;
      }
      v37 = *((_DWORD *)a2 + 47);
      v38 = *((unsigned int *)a2 + 44);
      if ( a2 != (struct CBrushDrawListGenerator::GenerateDrawListParameters *)-136LL || !MEMORY[0x28] )
      {
        v39 = *((_DWORD *)a2 + 66);
        v40 = 0LL;
        if ( *((_DWORD *)a2 + 44) )
        {
          do
          {
            v41 = *((_QWORD *)a2 + v40 + 17);
            if ( v41 && *(_BYTE *)(v41 + 52) )
            {
              v42 = *(float *)(v41 + 12);
              v43 = *(float *)(v41 + 16);
              v44 = *(float *)(v41 + 20);
              v45 = *(float *)(v41 + 24);
              v46 = *(float *)(v41 + 28);
              if ( ((1 << v40) & v37) != 0 )
              {
                v71[0] = *(float *)(v41 + 8);
                v71[1] = v42;
                v71[3] = v43;
                v71[4] = v44;
                v71[6] = v45;
                v71[7] = v46;
                v71[2] = 0.0;
                v71[5] = 0.0;
                v71[8] = 1.0;
                v47 = Matrix3x3::operator*(v71, v72, (float *)a2 + 48);
                v48 = *(_OWORD *)v47;
                v49 = *((_OWORD *)v47 + 1);
                *(float *)&v47 = v47[8];
                v65 = v48;
                v67 = (int)v47;
                v66 = v49;
              }
              else
              {
                LODWORD(v65) = *(_DWORD *)(v41 + 8);
                *(_QWORD *)((char *)&v65 + 4) = LODWORD(v42);
                *((float *)&v65 + 3) = v43;
                *(_QWORD *)&v66 = LODWORD(v44);
                *((_QWORD *)&v66 + 1) = __PAIR64__(LODWORD(v46), LODWORD(v45));
                v67 = 1065353216;
              }
              if ( v39 == 1 )
              {
                v50 = 0;
              }
              else
              {
                v50 = *(_DWORD *)(v41 + 48);
              }
              CEdgeFlagsMap::AddEdgeFlags((__int64)v79, (FLOAT *)(v41 + 32), v50, (FLOAT *)&v65, 0.000081380211);
            }
            ++v40;
          }
          while ( v40 < v38 );
          v6 = (CBrushDrawListGenerator *)v78;
        }
        *((_QWORD *)&v63 + 1) = v79;
        goto LABEL_96;
      }
    }
    gsl::details::terminate(v20);
    __debugbreak();
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x1F6u, 0LL);
  if ( v61 )
  {
    (*(void (__fastcall **)(struct CRenderingEffect *))(*(_QWORD *)v61 + 8LL))(v61);
  }
  return v19;
}
