/*
 * XREFs of ?GenerateDrawList@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ProducesUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCNineGridDrawListBrush@@U?$default_delete@VCNineGridDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??R?$default_delete@VCNineGridDrawListBrush@@@std@@QEBAXPEAVCNineGridDrawListBrush@@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?Create@CNineGridDrawListBrush@@SAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBVInsets@@1_NPEAPEAV1@@Z
 *     ?CreateShadowOpacityBrush@ShadowIntermediates@CDropShadow@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@MPEAPEAVCDrawListBrush@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetEffectiveShadowIntermediates@CDropShadow@@AEBAPEAVShadowIntermediates@1@PEAVCVisual@@@Z
 *     ?GetRadius@CDropShadow@@QEBAMXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAAXPEAVCShape@@@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  signed __int32 v14; // ebx
  __int64 v15; // rcx
  __int64 (__fastcall ***v17)(_QWORD, __int64); // rdx
  int v18; // eax
  float v19; // xmm5_4
  float v20; // xmm1_4
  float v21; // xmm4_4
  float v22; // xmm2_4
  float v23; // xmm3_4
  float v24; // xmm6_4
  float v25; // xmm5_4
  float v26; // xmm0_4
  float v27; // xmm4_4
  signed __int32 DrawList; // eax
  float v29; // xmm2_4
  int v30; // xmm1_4
  _QWORD *v31; // rax
  __int128 v32; // xmm0
  float v33; // xmm6_4
  _QWORD *v34; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ****v35)(_QWORD, __int64); // [rsp+38h] [rbp-C8h] BYREF
  struct CDrawListBrush *v36; // [rsp+40h] [rbp-C0h] BYREF
  char v37; // [rsp+48h] [rbp-B8h]
  CNineGridDrawListBrush *v38; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v39; // [rsp+58h] [rbp-A8h] BYREF
  CNineGridDrawListBrush **v40; // [rsp+68h] [rbp-98h] BYREF
  struct CGeometryOnlyDrawListBrush *v41; // [rsp+70h] [rbp-90h] BYREF
  char v42; // [rsp+78h] [rbp-88h]
  __int128 v43; // [rsp+80h] [rbp-80h] BYREF
  int v44; // [rsp+90h] [rbp-70h]
  int v45; // [rsp+DCh] [rbp-24h]
  char v46; // [rsp+E0h] [rbp-20h]
  _BYTE v47[64]; // [rsp+F0h] [rbp-10h] BYREF
  int v48; // [rsp+130h] [rbp+30h]
  CDrawingContext *v49[2]; // [rsp+140h] [rbp+40h] BYREF
  __int64 (__fastcall ***v50)(_QWORD, __int64); // [rsp+150h] [rbp+50h] BYREF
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
  v38 = 0LL;
  Radius = CDropShadow::GetRadius(this);
  CurrentVisual = CDrawingContext::GetCurrentVisual(a2);
  EffectiveShadowIntermediates = (float *)CDropShadow::GetEffectiveShadowIntermediates(this, CurrentVisual);
  v13 = *((float *)this + 23) * EffectiveShadowIntermediates[16];
  if ( v13 < 1.0 )
  {
    v29 = v13 * *((float *)this + 21);
    v30 = *((_DWORD *)this + 19);
    LODWORD(v53) = *((_DWORD *)this + 18);
    DWORD2(v53) = *((_DWORD *)this + 20);
    *((float *)&v53 + 3) = v29;
    DWORD1(v53) = v30;
  }
  else
  {
    v53 = *(_OWORD *)((char *)this + 72);
  }
  v34 = 0LL;
  v35 = (__int64 (__fastcall ****)(_QWORD, __int64))&v34;
  v36 = 0LL;
  v37 = 1;
  v14 = CDropShadow::ShadowIntermediates::CreateShadowOpacityBrush(
          (CDropShadow::ShadowIntermediates *)EffectiveShadowIntermediates,
          v12,
          a3,
          Radius,
          &v36);
  if ( v37 )
  {
    std::unique_ptr<CShape>::reset(v35, (__int64 (__fastcall ***)(_QWORD, __int64))v36);
  }
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7918, 3u, v14, 0x15Au, 0LL);
    if ( v34 )
    {
      (*(void (__fastcall **)(_QWORD *, __int64))*v34)(v34, 1LL);
    }
    goto LABEL_8;
  }
  v17 = (__int64 (__fastcall ***)(_QWORD, __int64))v34;
  if ( v34 )
  {
    v34 = 0LL;
    std::unique_ptr<CShape>::reset(&v50, v17);
    v18 = 2;
    if ( v51 > 2 )
    {
      v18 = v51;
    }
    v51 = v18;
    if ( v34 )
    {
      (*(void (__fastcall **)(_QWORD *, __int64))*v34)(v34, 1LL);
    }
  }
  v48 = 0;
  CMatrixStack::Top((struct CDrawingContext *)((char *)a2 + 280), (struct CMILMatrix *)v47);
  if ( COERCE_FLOAT(*((_DWORD *)this + 26) & _xmm) < 0.0000011920929 || CMILMatrix::ProducesUniformZ<1>((__int64)v47) )
  {
    LODWORD(v19) = *((_DWORD *)this + 24) ^ _xmm;
    v20 = 0.0 - Radius;
    LODWORD(v21) = *((_DWORD *)this + 25) ^ _xmm;
    v22 = v19 + *((float *)this + 27);
    v23 = Radius + a3->width;
    v24 = Radius + a3->height;
    v25 = v19 + *((float *)this + 29);
    *(float *)&v39 = 0.0 - Radius;
    v26 = v21 + *((float *)this + 28);
    v27 = v21 + *((float *)this + 30);
    *(_QWORD *)((char *)&v39 + 4) = __PAIR64__(LODWORD(v23), LODWORD(v20));
    *((float *)&v39 + 3) = v24;
    if ( v22 < v20 )
    {
      v22 = v20;
    }
    if ( v26 < v20 )
    {
      v26 = v20;
    }
    if ( v23 < v25 )
    {
      v25 = v23;
    }
    if ( v24 < v27 )
    {
      v27 = v24;
    }
    if ( v25 > v22 && v27 > v26 )
    {
      v34 = 0LL;
      v41 = 0LL;
      v42 = 1;
      *(float *)&v35 = v22 - v20;
      *((float *)&v35 + 1) = v26 - v20;
      *(float *)&v36 = v23 - v25;
      *((float *)&v36 + 1) = v24 - v27;
      v40 = (CNineGridDrawListBrush **)&v34;
      v14 = CGeometryOnlyDrawListBrush::Create(&v41);
      wil::details::out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>::~out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>((__int64)&v40);
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7918, 3u, v14, 0x17Du, 0LL);
      }
      else
      {
        v31 = v34;
        v32 = v39;
        v41 = 0LL;
        v42 = 1;
        *((_BYTE *)v34 + 52) = 1;
        *((_OWORD *)v31 + 2) = v32;
        *((_DWORD *)v31 + 12) = 50529027;
        v40 = &v38;
        *(_QWORD *)&v39 = v34;
        v34 = 0LL;
        v14 = CNineGridDrawListBrush::Create((struct CNineGridDrawListBrush *)&v39, &v35, &v35, 1, &v41);
        std::unique_ptr<CShape>::~unique_ptr<CShape>((__int64 (__fastcall ****)(_QWORD, __int64))&v39);
        wil::details::out_param_t<std::unique_ptr<CNineGridDrawListBrush>>::~out_param_t<std::unique_ptr<CNineGridDrawListBrush>>((__int64)&v40);
        if ( v14 >= 0 )
        {
          LODWORD(v33) = *((_DWORD *)this + 26) & _xmm;
          *(_QWORD *)&v43 = v38;
          std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>(&v34);
          if ( v33 >= 0.0000011920929 )
          {
            v8 = 32;
          }
          goto LABEL_28;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7918, 3u, v14, 0x185u, 0LL);
      }
      std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>(&v34);
      goto LABEL_8;
    }
  }
LABEL_28:
  v52 = v8;
  CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v54);
  DrawList = CBrushDrawListGenerator::GenerateDrawList(
               v49,
               (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v43,
               (struct CDrawListEntryBuilder *)v54);
  v14 = DrawList;
  if ( DrawList < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7918, 3u, DrawList, 0x199u, 0LL);
    CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v54);
LABEL_8:
    CBrushDrawListGenerator::Reset((CBrushDrawListGenerator *)v49);
    goto LABEL_9;
  }
  CDrawListCache::Update(a4, a2, (struct CDrawListEntryBuilder *)v54);
  CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v54);
LABEL_9:
  if ( v38 )
  {
    std::default_delete<CNineGridDrawListBrush>::operator()(v15, v38);
  }
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v49);
  return (unsigned int)v14;
}
