/*
 * XREFs of ?GenerateDrawList@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4U?$default_delete@VCDrawListBrush@@@std@@$0A@@?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@@Z
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetCasterShadowInputBrush@CProjectedShadow@@AEBAJPEAVCDrawingContext@@PEAPEAVCDrawListBrush@@@Z
 *     ?GetReceiverMaskInputBrush@CProjectedShadowReceiver@@QEAAJPEAVCDrawingContext@@PEAPEAVCDrawListBrush@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?reset@?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAAXPEAVCDrawListBrush@@@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

__int64 __fastcall CProjectedShadow::GenerateDrawList(
        CProjectedShadow *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  __int64 v4; // rax
  __int64 v8; // r14
  signed __int32 CasterShadowInputBrush; // edi
  CGeometryOnlyDrawListBrush *v10; // rcx
  int v11; // xmm1_4
  int v12; // xmm0_4
  CGeometryOnlyDrawListBrush *v13; // rax
  CGeometryOnlyDrawListBrush *v14; // rdx
  CBrushRenderingGraph *v15; // rcx
  CEffectIntermediateProducer **v16; // rcx
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  int v19; // eax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  int v22; // eax
  int v23; // eax
  signed __int32 DrawList; // eax
  float v26; // xmm1_4
  float v27; // xmm4_4
  float v28; // xmm5_4
  float v29; // xmm6_4
  float v30; // xmm7_4
  float v31; // xmm8_4
  float v32; // xmm9_4
  __int64 v33; // xmm0_8
  __int64 v34; // rdx
  signed __int32 v35; // eax
  CGeometryOnlyDrawListBrush *v36; // [rsp+30h] [rbp-D0h] BYREF
  CSurfaceDrawListBrush *v37; // [rsp+38h] [rbp-C8h] BYREF
  struct CDrawListBrush *v38; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v39; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v40[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v41; // [rsp+70h] [rbp-90h]
  __int128 v42; // [rsp+74h] [rbp-8Ch]
  __int128 v43; // [rsp+84h] [rbp-7Ch]
  int v44; // [rsp+94h] [rbp-6Ch]
  __int128 v45; // [rsp+98h] [rbp-68h]
  __int128 v46; // [rsp+A8h] [rbp-58h]
  int v47; // [rsp+B8h] [rbp-48h]
  int v48; // [rsp+BCh] [rbp-44h]
  char v49; // [rsp+C0h] [rbp-40h]
  __int128 v50; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v51; // [rsp+E0h] [rbp-20h]
  CGeometryOnlyDrawListBrush **v52; // [rsp+E8h] [rbp-18h] BYREF
  struct CGeometryOnlyDrawListBrush *v53; // [rsp+F0h] [rbp-10h] BYREF
  float v54; // [rsp+F8h] [rbp-8h]
  float v55; // [rsp+FCh] [rbp-4h]
  _BYTE v56[8]; // [rsp+100h] [rbp+0h] BYREF
  CSurfaceDrawListBrush *v57; // [rsp+108h] [rbp+8h] BYREF
  CSurfaceDrawListBrush *v58; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v59; // [rsp+128h] [rbp+28h]
  __int128 v60; // [rsp+138h] [rbp+38h]
  _BYTE v61[4496]; // [rsp+150h] [rbp+50h] BYREF

  v4 = *((_QWORD *)this + 11);
  v38 = 0LL;
  v53 = 0LL;
  v8 = *(_QWORD *)(v4 + 72);
  v36 = 0LL;
  v52 = &v36;
  LOBYTE(v54) = 1;
  CasterShadowInputBrush = CGeometryOnlyDrawListBrush::Create(&v53);
  if ( LOBYTE(v54) )
  {
    v10 = *v52;
    *v52 = v53;
    if ( v10 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'(v10, 1);
    }
  }
  if ( CasterShadowInputBrush < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CasterShadowInputBrush, 0x177u, 0LL);
    std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>((_QWORD **)&v36);
  }
  else
  {
    v11 = *(_DWORD *)(v8 + 144);
    v12 = *(_DWORD *)(v8 + 148);
    v13 = v36;
    *(_QWORD *)&v39 = 0LL;
    DWORD2(v39) = v11;
    *((_BYTE *)v36 + 52) = 1;
    *((_DWORD *)v13 + 12) = 50529027;
    HIDWORD(v39) = v12;
    *((_OWORD *)v13 + 2) = v39;
    v14 = v36;
    v36 = 0LL;
    std::unique_ptr<CDrawListBrush>::reset(&v38, (__int64)v14);
    if ( v36 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'(v36, 1);
    }
    v15 = (CBrushRenderingGraph *)*((_QWORD *)this + 46);
    if ( v15 )
    {
      v35 = CBrushRenderingGraph::RenderSubgraphs(
              v15,
              a2,
              (struct D2D_SIZE_F *)(*(_QWORD *)(*((_QWORD *)this + 11) + 72LL) + 144LL),
              v38,
              0,
              a4);
      CasterShadowInputBrush = v35;
      if ( v35 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x18Du, 0LL);
      }
    }
    else
    {
      v41 = 0;
      *(_QWORD *)&v39 = &CProjectedShadowRenderingEffectFactory::`vftable';
      v40[0] = v38;
      v40[1] = &v39;
      v52 = &v36;
      v48 = 257;
      v49 = 0;
      v36 = 0LL;
      v53 = 0LL;
      LOBYTE(v54) = 1;
      CasterShadowInputBrush = CProjectedShadow::GetCasterShadowInputBrush(this, a2, (struct D2D_MATRIX_3X2_F **)&v53);
      wil::details::out_param_t<std::unique_ptr<CDrawListBrush>>::~out_param_t<std::unique_ptr<CDrawListBrush>>((__int64)&v52);
      if ( CasterShadowInputBrush < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CasterShadowInputBrush, 0x19Bu, 0LL);
      }
      else
      {
        v16 = (CEffectIntermediateProducer **)*((_QWORD *)this + 11);
        v52 = &v37;
        v37 = 0LL;
        v53 = 0LL;
        LOBYTE(v54) = 1;
        CasterShadowInputBrush = CProjectedShadowReceiver::GetReceiverMaskInputBrush(v16, a2, &v53);
        wil::details::out_param_t<std::unique_ptr<CDrawListBrush>>::~out_param_t<std::unique_ptr<CDrawListBrush>>((__int64)&v52);
        if ( CasterShadowInputBrush < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CasterShadowInputBrush, 0x19Fu, 0LL);
        }
        else
        {
          if ( COERCE_FLOAT(*((_DWORD *)this + 47) & _xmm) >= 0.000081380211
            || COERCE_FLOAT(*((_DWORD *)this + 50) & _xmm) >= 0.000081380211 )
          {
            v17 = *(_OWORD *)((char *)this + 180);
            v18 = *(_OWORD *)((char *)this + 196);
            v44 = *((_DWORD *)this + 53);
            v19 = *((_DWORD *)this + 62);
            v42 = v17;
            v41 = 1;
            v20 = *(_OWORD *)((char *)this + 216);
            v47 = v19;
            v43 = v18;
            v21 = *(_OWORD *)((char *)this + 232);
            v45 = v20;
            v46 = v21;
          }
          else
          {
            v26 = *((float *)this + 53);
            v27 = *((float *)this + 45);
            v28 = *((float *)this + 46);
            v29 = *((float *)this + 48);
            v30 = *((float *)this + 49);
            v31 = *((float *)this + 51);
            v32 = *((float *)this + 52);
            v52 = (CGeometryOnlyDrawListBrush **)__PAIR64__(LODWORD(v28), LODWORD(v27));
            v53 = (struct CGeometryOnlyDrawListBrush *)__PAIR64__(LODWORD(v30), LODWORD(v29));
            v54 = v31;
            v55 = v32;
            if ( COERCE_FLOAT(LODWORD(v26) & _xmm) >= 0.000081380211
              && COERCE_FLOAT(COERCE_UNSIGNED_INT(v26 - 1.0) & _xmm) >= 0.000081380211 )
            {
              *(float *)&v52 = v27 / v26;
              *((float *)&v52 + 1) = v28 / v26;
              *(float *)&v53 = v29 / v26;
              *((float *)&v53 + 1) = v30 / v26;
              v54 = v31 / v26;
              v55 = v32 / v26;
            }
            D2D1::Matrix3x2F::SetProduct(
              (D2D1::Matrix3x2F *)&v50,
              (CGeometryOnlyDrawListBrush *)((char *)v36 + 8),
              (const struct D2D1::Matrix3x2F *)&v52);
            v33 = v51;
            *(_OWORD *)v34 = v50;
            *(_QWORD *)(v34 + 16) = v33;
          }
          CBrushDrawListGenerator::CBrushDrawListGenerator((CBrushDrawListGenerator *)v56, a2);
          v60 = *(_OWORD *)((char *)this + 328);
          std::unique_ptr<CDrawListBrush>::operator=<std::default_delete<CDrawListBrush>,0>(&v57, &v36);
          v22 = v59;
          if ( v59 <= 1 )
          {
            v22 = 1;
          }
          v59 = v22;
          std::unique_ptr<CDrawListBrush>::operator=<std::default_delete<CDrawListBrush>,0>(&v58, &v37);
          v23 = v59;
          if ( v59 <= 2 )
          {
            v23 = 2;
          }
          v59 = v23;
          CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v61);
          DrawList = CBrushDrawListGenerator::GenerateDrawList(
                       (CBrushDrawListGenerator *)v56,
                       (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)v40,
                       (struct CDrawListEntryBuilder *)v61);
          CasterShadowInputBrush = DrawList;
          if ( DrawList < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawList, 0x1C6u, 0LL);
          }
          else
          {
            CDrawListCache::Update(a4, a2, (struct CDrawListEntryBuilder *)v61);
          }
          CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v61);
          CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v56);
        }
        std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v37);
      }
      std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v36);
    }
  }
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v38);
  return (unsigned int)CasterShadowInputBrush;
}
