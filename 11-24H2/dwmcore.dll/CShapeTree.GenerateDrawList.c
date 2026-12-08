/*
 * XREFs of ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4U?$default_delete@VCDrawListBrush@@@std@@$0A@@?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapRealization@@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ?ComputePartialIntermediate@CShapeTree@@CA_NAEBVCMILMatrix@@AEBUD2D_VECTOR_2F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2PEAV4@@Z
 *     ?Create@CShapeBitmapProducer@@SAJPEAVCShapeTree@@AEBUD2D_SIZE_F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2$$QEAV?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@PEAPEAV1@@Z
 *     ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderIntermediate@CShapeTree@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@1AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShapeTree::GenerateDrawList(
        __m128i *this,
        __m128 *a2,
        struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  __m128i v4; // xmm6
  DWORD v9; // ebx
  float v10; // xmm7_4
  __m128 v11; // xmm8
  float v12; // xmm1_4
  float v13; // xmm14_4
  float v14; // xmm0_4
  float v15; // xmm10_4
  float v16; // xmm2_4
  float v17; // xmm13_4
  float v18; // xmm9_4
  unsigned __int8 v19; // r15
  unsigned __int64 v20; // rcx
  float v21; // xmm15_4
  float v22; // xmm10_4
  float v23; // xmm9_4
  void (__fastcall *v24)(unsigned __int64, _DWORD *); // rax
  float v25; // xmm12_4
  float v26; // xmm11_4
  float v27; // xmm3_4
  float v28; // xmm12_4
  float v29; // xmm11_4
  signed __int32 v30; // eax
  __int64 v31; // rbx
  __int64 *v32; // rax
  CSurfaceDrawListBrush *v33; // rcx
  CSurfaceDrawListBrush *v34; // rax
  __m128d v35; // xmm3
  __m128d v36; // xmm4
  double v37; // xmm1_8
  unsigned int v38; // xmm5_4
  double v39; // xmm1_8
  int v40; // eax
  signed __int32 DrawList; // eax
  signed __int32 v43; // eax
  CEffectIntermediateProducer *v44; // rbx
  __int64 *v45; // rax
  __int64 v46[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v47; // [rsp+50h] [rbp-B0h] BYREF
  char v48; // [rsp+52h] [rbp-AEh]
  __int64 v49[2]; // [rsp+60h] [rbp-A0h] BYREF
  CSurfaceDrawListBrush *v50; // [rsp+70h] [rbp-90h] BYREF
  float v51; // [rsp+78h] [rbp-88h]
  __int64 v52; // [rsp+80h] [rbp-80h] BYREF
  float v53; // [rsp+88h] [rbp-78h]
  float v54; // [rsp+8Ch] [rbp-74h]
  __int128 v55; // [rsp+90h] [rbp-70h] BYREF
  char v56; // [rsp+A0h] [rbp-60h]
  _DWORD v57[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v58; // [rsp+B0h] [rbp-50h] BYREF
  int v59; // [rsp+C0h] [rbp-40h]
  int v60; // [rsp+10Ch] [rbp+Ch]
  char v61; // [rsp+110h] [rbp+10h]
  _BYTE v62[64]; // [rsp+120h] [rbp+20h] BYREF
  int v63; // [rsp+160h] [rbp+60h]
  struct D2D_RECT_F v64; // [rsp+170h] [rbp+70h] BYREF
  _EVENT_DATA_DESCRIPTOR v65; // [rsp+180h] [rbp+80h] BYREF
  char v66; // [rsp+190h] [rbp+90h]
  __int64 v67[3]; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v68[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  CSurfaceDrawListBrush *v69; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v70; // [rsp+1D8h] [rbp+D8h]
  int v71; // [rsp+1E4h] [rbp+E4h]
  _BYTE v72[4496]; // [rsp+200h] [rbp+100h] BYREF

  v4 = _mm_loadu_si128(this + 5);
  v9 = 0;
  *(__m128i *)v49 = v4;
  if ( this[6].m128i_i8[1] )
  {
    v10 = 0.0;
    if ( *(float *)v4.m128i_i32 < 0.0 )
    {
      v4.m128i_i32[0] = 0;
      LODWORD(v49[0]) = 0;
    }
    v11 = (__m128)HIDWORD(v49[0]);
    v12 = *((float *)v49 + 1);
    if ( *((float *)v49 + 1) < 0.0 )
    {
      v11 = 0LL;
      v12 = 0.0;
      HIDWORD(v49[0]) = 0;
    }
    v13 = *(float *)&v49[1];
    v14 = *(float *)&v49[1];
    v15 = *(float *)&v49[1];
    v16 = *(float *)&v49[1];
    if ( *(float *)&v49[1] > a3->width )
    {
      *(FLOAT *)&v49[1] = a3->width;
      v13 = *(float *)&v49[1];
      v14 = *(float *)&v49[1];
      v15 = *(float *)&v49[1];
      v16 = *(float *)&v49[1];
    }
    v17 = *((float *)&v49[1] + 1);
    v18 = *((float *)&v49[1] + 1);
    if ( *((float *)&v49[1] + 1) > a3->height )
    {
      v15 = v16;
      HIDWORD(v49[1]) = LODWORD(a3->height);
      v17 = *((float *)&v49[1] + 1);
      v18 = *((float *)&v49[1] + 1);
    }
    if ( v14 > *(float *)v4.m128i_i32 && v18 > v12 )
    {
      v63 = 0;
      v46[0] = 0LL;
      v19 = 0;
      CMatrixStack::Top((CMatrixStack *)&a2[18], (struct CMILMatrix *)v62);
      CMILMatrix::Get2DScaleDimensionsWithPerspective((__int64)v62, (float *)v46, (float *)v46 + 1, (float *)v49);
      v20 = a2[2].m128_u64[0];
      v21 = 0.0;
      v51 = 0.0;
      v22 = (float)(v15 - *(float *)v4.m128i_i32) * *(float *)v46;
      v23 = (float)(v18 - v11.m128_f32[0]) * *((float *)v46 + 1);
      v24 = *(void (__fastcall **)(unsigned __int64, _DWORD *))(*(_QWORD *)v20 + 88LL);
      v67[0] = 0LL;
      v25 = v22;
      v67[1] = __PAIR64__(LODWORD(v23), LODWORD(v22));
      v26 = v23;
      v52 = 0LL;
      v53 = v22;
      v54 = v23;
      v24(v20, v57);
      if ( fmaxf(v22 - 0.0, v23 - 0.0) > fmaxf((float)v57[0], (float)v57[1]) )
      {
        v19 = 1;
        v64 = 0LL;
        CMILMatrix::Transform2DBoundsHelper<0>((__int64)v62, (const struct D2D_RECT_F *)v49, &v64.left);
        v65 = 0LL;
        CDrawingContext::GetClipBoundsWorld((__int64)a2, &v65);
        if ( *(float *)&v65.Ptr > v64.left )
        {
          v64.left = *(FLOAT *)&v65.Ptr;
        }
        if ( *((float *)&v65.Ptr + 1) > v64.top )
        {
          v64.top = *((FLOAT *)&v65.Ptr + 1);
        }
        if ( v64.right > *(float *)&v65.Size )
        {
          LODWORD(v64.right) = v65.Size;
        }
        if ( v64.bottom > *(float *)&v65.Reserved )
        {
          LODWORD(v64.bottom) = v65.Reserved;
        }
        if ( IsEmpty(&v64) )
        {
          v64.bottom = 0.0;
          v64.right = 0.0;
          v64.top = 0.0;
          v64.left = 0.0;
        }
        if ( !CShapeTree::ComputePartialIntermediate(
                (struct CMILMatrix *)v62,
                (float *)v46,
                (FLOAT *)v49,
                (int *)&v64,
                (float *)&v52) )
        {
          return v9;
        }
        v21 = *(float *)&v52;
        v27 = *((float *)&v52 + 1);
        v22 = v22 + COERCE_FLOAT(v52 ^ _xmm);
        v17 = *((float *)&v49[1] + 1);
        v23 = v23 + COERCE_FLOAT(HIDWORD(v52) ^ _xmm);
        v13 = *(float *)&v49[1];
        v11 = (__m128)HIDWORD(v49[0]);
        v4.m128i_i32[0] = v49[0];
        v26 = v54;
        v25 = v53;
        v67[1] = __PAIR64__(LODWORD(v23), LODWORD(v22));
        v51 = COERCE_FLOAT(v52 ^ _xmm) + 0.0;
        *(float *)v67 = v51;
        *((float *)v67 + 1) = COERCE_FLOAT(HIDWORD(v52) ^ _xmm) + 0.0;
        v10 = *((float *)v67 + 1);
      }
      else
      {
        v27 = *((float *)&v52 + 1);
      }
      v28 = v25 - v21;
      if ( v28 >= 1.0 )
      {
        v29 = v26 - v27;
        if ( v29 >= 1.0 )
        {
          v56 = 0;
          v46[0] = 0LL;
          v55 = 0LL;
          wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)v46);
          v64.left = v28;
          v64.top = v29;
          v30 = CShapeTree::RenderIntermediate(
                  (__m128 *)this,
                  a2,
                  a3,
                  (unsigned int *)&v64,
                  (float *)v49,
                  (float *)v67,
                  2 * (v19 ^ 1u) + 2,
                  (CDxHandleBitmapRealization **)v46);
          v9 = v30;
          if ( v30 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0xBFu, 0LL);
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v46);
          }
          else
          {
            if ( v19 || *((_BYTE *)a4 + 86) )
            {
              v31 = v46[0];
              v32 = (__int64 *)CDrawListBitmap::CDrawListBitmap(
                                 (CDrawListBitmap *)&v65,
                                 (struct IBitmapRealization *)((v46[0] + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v46[0] >> 64)));
              CDrawListBitmap::operator=((__int64)&v55, v32);
              CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v65);
            }
            else
            {
              *(_QWORD *)&v64.left = 0LL;
              v43 = CShapeBitmapProducer::Create((__int64)this, a3, v49, v67, v46, (__int64 *)&v64);
              v9 = v43;
              if ( v43 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v43, 0xD0u, 0LL);
                if ( *(_QWORD *)&v64.left )
                {
                  CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(*(CEffectIntermediateProducer **)&v64.left);
                }
                if ( v46[0] )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v46[0] + 16LL))(v46[0]);
                }
                goto LABEL_32;
              }
              v44 = *(CEffectIntermediateProducer **)&v64.left;
              v45 = (__int64 *)CDrawListBitmap::CDrawListBitmap(
                                 (CDrawListBitmap *)&v65,
                                 *(struct IBitmapResource **)&v64.left);
              CDrawListBitmap::operator=((__int64)&v55, v45);
              CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v65);
              if ( v44 )
              {
                CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v44);
              }
              v31 = v46[0];
            }
            if ( v31 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
            }
            CBrushDrawListGenerator::CBrushDrawListGenerator(
              (CBrushDrawListGenerator *)v68,
              (struct CDrawingContext *)a2);
            v59 = 0;
            v58 = 0LL;
            v60 = 257;
            v61 = 0;
            CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v72);
            v50 = 0LL;
            v65.Ptr = (ULONGLONG)&v50;
            *(_QWORD *)&v65.Size = 0LL;
            v66 = 1;
            v47 = 257;
            v48 = 1;
            v9 = CSurfaceDrawListBrush::CreateWithContentRect((__int64)&v55, &v47, (float *)v67, (__int64)&v65.Size);
            if ( v66 )
            {
              v33 = *(CSurfaceDrawListBrush **)v65.Ptr;
              *(_QWORD *)v65.Ptr = *(_QWORD *)&v65.Size;
              if ( v33 )
              {
                CSurfaceDrawListBrush::`vector deleting destructor'(v33, 1);
              }
            }
            if ( (v9 & 0x80000000) != 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xE1u, 0LL);
            }
            else
            {
              v34 = v50;
              v35 = 0LL;
              v65.Size = 0;
              v36 = _mm_cvtps_pd(v11);
              v37 = (v13 - *(float *)v4.m128i_i32) / (v22 - v51);
              *(float *)&v38 = v37;
              v35.m128d_f64[0] = *(float *)v4.m128i_i32 - v51 * v37;
              v65.Ptr = v38;
              v39 = (v17 - v36.m128d_f64[0]) / (v23 - v10);
              v36.m128d_f64[0] = v36.m128d_f64[0] - v10 * v39;
              *(float *)&v65.Reserved = v39;
              *(_EVENT_DATA_DESCRIPTOR *)((char *)v50 + 8) = v65;
              *((_QWORD *)v34 + 3) = _mm_unpacklo_ps(_mm_cvtpd_ps(v35), _mm_cvtpd_ps(v36)).m128_u64[0];
              *(_QWORD *)&v64.left = v50;
              v50 = 0LL;
              std::unique_ptr<CDrawListBrush>::operator=<std::default_delete<CDrawListBrush>,0>(
                &v69,
                (CSurfaceDrawListBrush **)&v64);
              v40 = v70;
              if ( v70 <= 1 )
              {
                v40 = 1;
              }
              v70 = v40;
              std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>((CSurfaceDrawListBrush **)&v64);
              v71 = v19 != 0 ? 64 : 16;
              DrawList = CBrushDrawListGenerator::GenerateDrawList(
                           (CBrushDrawListGenerator *)v68,
                           (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v58,
                           (struct CDrawListEntryBuilder *)v72);
              v9 = DrawList;
              if ( DrawList < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawList, 0xF2u, 0LL);
              }
              else
              {
                CDrawListCache::Update(a4, (struct CDrawingContext *)a2, (struct CDrawListEntryBuilder *)v72);
              }
            }
            if ( v50 )
            {
              CSurfaceDrawListBrush::`vector deleting destructor'(v50, 1);
            }
            CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v72);
            CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v68);
          }
LABEL_32:
          CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v55);
        }
      }
    }
  }
  return v9;
}
