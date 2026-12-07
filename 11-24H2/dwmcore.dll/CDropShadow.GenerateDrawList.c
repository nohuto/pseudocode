/*
 * XREFs of ?GenerateDrawList@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4U?$default_delete@VCDrawListBrush@@@std@@$0A@@?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$ProducesUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCNineGridDrawListBrush@@@std@@QEBAXPEAVCNineGridDrawListBrush@@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?Create@CNineGridDrawListBrush@@SAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBVInsets@@1_NPEAPEAV1@@Z
 *     ?CreateShadowOpacityBrush@ShadowIntermediates@CDropShadow@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@MPEAPEAVCDrawListBrush@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetEffectiveShadowIntermediates@CDropShadow@@AEBAPEAVShadowIntermediates@1@PEAVCVisual@@@Z
 *     ?GetRadius@CDropShadow@@QEBAMXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

__int64 __fastcall CDropShadow::GenerateDrawList(
        CDropShadow *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  int v8; // esi
  float Radius; // xmm0_4
  struct CVisual *CurrentVisual; // rax
  float *EffectiveShadowIntermediates; // rax
  struct CDrawingContext *v12; // rdx
  float v13; // xmm2_4
  float v14; // xmm2_4
  int v15; // xmm1_4
  signed __int32 v16; // ebx
  int v17; // eax
  float v18; // xmm5_4
  float v19; // xmm1_4
  float v20; // xmm4_4
  float v21; // xmm2_4
  float v22; // xmm3_4
  float v23; // xmm6_4
  float v24; // xmm5_4
  float v25; // xmm0_4
  float v26; // xmm4_4
  signed __int32 DrawList; // eax
  __int64 v28; // rcx
  CGeometryOnlyDrawListBrush *v30; // rcx
  CGeometryOnlyDrawListBrush *v31; // rax
  __int128 v32; // xmm0
  __int64 v33; // rcx
  CSurfaceDrawListBrush **v34; // rdx
  float v35; // xmm0_4
  CGeometryOnlyDrawListBrush *v36; // [rsp+30h] [rbp-D0h] BYREF
  CGeometryOnlyDrawListBrush **v37; // [rsp+38h] [rbp-C8h] BYREF
  struct CGeometryOnlyDrawListBrush *v38; // [rsp+40h] [rbp-C0h] BYREF
  char v39; // [rsp+48h] [rbp-B8h]
  CSurfaceDrawListBrush **v40; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v41; // [rsp+58h] [rbp-A8h] BYREF
  float v42[6]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v43; // [rsp+80h] [rbp-80h] BYREF
  int v44; // [rsp+90h] [rbp-70h]
  int v45; // [rsp+DCh] [rbp-24h]
  char v46; // [rsp+E0h] [rbp-20h]
  _BYTE v47[64]; // [rsp+F0h] [rbp-10h] BYREF
  int v48; // [rsp+130h] [rbp+30h]
  _BYTE v49[16]; // [rsp+140h] [rbp+40h] BYREF
  CSurfaceDrawListBrush *v50; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v51; // [rsp+168h] [rbp+68h]
  int v52; // [rsp+174h] [rbp+74h]
  __int128 v53; // [rsp+178h] [rbp+78h]
  _BYTE v54[4496]; // [rsp+190h] [rbp+90h] BYREF

  CBrushDrawListGenerator::CBrushDrawListGenerator((CBrushDrawListGenerator *)v49, a2, a3);
  v45 = 257;
  v44 = 0;
  v43 = 0LL;
  v46 = 0;
  v8 = 0;
  v40 = 0LL;
  Radius = CDropShadow::GetRadius(this);
  CurrentVisual = CDrawingContext::GetCurrentVisual(a2);
  EffectiveShadowIntermediates = (float *)CDropShadow::GetEffectiveShadowIntermediates(this, CurrentVisual);
  v13 = *((float *)this + 23) * EffectiveShadowIntermediates[16];
  if ( v13 >= 1.0 )
  {
    v53 = *(_OWORD *)((char *)this + 72);
  }
  else
  {
    v14 = v13 * *((float *)this + 21);
    v15 = *((_DWORD *)this + 19);
    LODWORD(v53) = *((_DWORD *)this + 18);
    DWORD2(v53) = *((_DWORD *)this + 20);
    *((float *)&v53 + 3) = v14;
    DWORD1(v53) = v15;
  }
  v36 = 0LL;
  v37 = &v36;
  v38 = 0LL;
  v39 = 1;
  v16 = CDropShadow::ShadowIntermediates::CreateShadowOpacityBrush(
          (CDropShadow::ShadowIntermediates *)EffectiveShadowIntermediates,
          v12,
          a3,
          Radius,
          &v38);
  wil::details::out_param_t<std::unique_ptr<CDrawListBrush>>::~out_param_t<std::unique_ptr<CDrawListBrush>>((__int64)&v37);
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v16, 0x15Au, 0LL);
    std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v36);
  }
  else
  {
    if ( v36 )
    {
      std::unique_ptr<CDrawListBrush>::operator=<std::default_delete<CDrawListBrush>,0>(&v50, &v36);
      v17 = v51;
      if ( v51 <= 2 )
      {
        v17 = 2;
      }
      v51 = v17;
    }
    std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v36);
    v48 = 0;
    CMatrixStack::Top((struct CDrawingContext *)((char *)a2 + 288), (struct CMILMatrix *)v47);
    if ( COERCE_FLOAT(*((_DWORD *)this + 26) & _xmm) < 0.0000011920929 || CMILMatrix::ProducesUniformZ<1>((__int64)v47) )
    {
      LODWORD(v18) = *((_DWORD *)this + 24) ^ _xmm;
      v19 = 0.0 - Radius;
      LODWORD(v20) = *((_DWORD *)this + 25) ^ _xmm;
      v21 = v18 + *((float *)this + 27);
      v22 = Radius + a3->width;
      v23 = Radius + a3->height;
      v24 = v18 + *((float *)this + 29);
      *(float *)&v41 = 0.0 - Radius;
      v25 = v20 + *((float *)this + 28);
      v26 = v20 + *((float *)this + 30);
      *(_QWORD *)((char *)&v41 + 4) = __PAIR64__(LODWORD(v22), LODWORD(v19));
      *((float *)&v41 + 3) = v23;
      if ( v21 < v19 )
      {
        v21 = v19;
      }
      if ( v25 < v19 )
      {
        v25 = v19;
      }
      if ( v22 < v24 )
      {
        v24 = v22;
      }
      if ( v23 < v26 )
      {
        v26 = v23;
      }
      if ( v24 > v21 && v26 > v25 )
      {
        v36 = 0LL;
        v38 = 0LL;
        v39 = 1;
        v42[0] = v21 - v19;
        v42[1] = v25 - v19;
        v42[2] = v22 - v24;
        v42[3] = v23 - v26;
        v37 = &v36;
        v16 = CGeometryOnlyDrawListBrush::Create(&v38);
        if ( v39 )
        {
          v30 = *v37;
          *v37 = v38;
          if ( v30 )
          {
            CGeometryOnlyDrawListBrush::`vector deleting destructor'(v30, 1);
          }
        }
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v16, 0x17Du, 0LL);
          if ( v36 )
          {
            CGeometryOnlyDrawListBrush::`vector deleting destructor'(v36, 1);
          }
          goto LABEL_26;
        }
        v31 = v36;
        v32 = v41;
        v38 = 0LL;
        v39 = 1;
        *((_BYTE *)v36 + 52) = 1;
        *((_OWORD *)v31 + 2) = v32;
        *((_DWORD *)v31 + 12) = 50529027;
        v37 = (CGeometryOnlyDrawListBrush **)&v40;
        *(_QWORD *)&v41 = v36;
        v36 = 0LL;
        v16 = CNineGridDrawListBrush::Create((struct CNineGridDrawListBrush *)&v41, v42, v42, 1, &v38);
        std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>((CSurfaceDrawListBrush **)&v41);
        if ( v39 )
        {
          v33 = (__int64)v37;
          v34 = (CSurfaceDrawListBrush **)*v37;
          *v37 = v38;
          if ( v34 )
          {
            std::default_delete<CNineGridDrawListBrush>::operator()(v33, v34);
          }
        }
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v16, 0x185u, 0LL);
          std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>((_QWORD **)&v36);
          goto LABEL_26;
        }
        LODWORD(v35) = *((_DWORD *)this + 26) & _xmm;
        *(_QWORD *)&v43 = v40;
        if ( v35 >= 0.0000011920929 )
        {
          v8 = 32;
        }
        if ( v36 )
        {
          CGeometryOnlyDrawListBrush::`vector deleting destructor'(v36, 1);
        }
      }
    }
    v52 = v8;
    CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v54);
    DrawList = CBrushDrawListGenerator::GenerateDrawList(
                 (CBrushDrawListGenerator *)v49,
                 (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v43,
                 (struct CDrawListEntryBuilder *)v54);
    v16 = DrawList;
    if ( DrawList >= 0 )
    {
      CDrawListCache::Update(a4, a2, (struct CDrawListEntryBuilder *)v54);
      CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v54);
      goto LABEL_21;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, DrawList, 0x199u, 0LL);
    CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v54);
  }
LABEL_26:
  CBrushDrawListGenerator::Reset((CBrushDrawListGenerator *)v49);
LABEL_21:
  if ( v40 )
  {
    std::default_delete<CNineGridDrawListBrush>::operator()(v28, v40);
  }
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v49);
  return (unsigned int)v16;
}
