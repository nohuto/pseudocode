/*
 * XREFs of ?UpdateDrawListCache@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 * Callers:
 *     ?ExecuteShaders@CGraphRenderingContext@CExternalEffectGraph@@QEAAJII@Z
 *     ?RenderInternalEffect@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ??0?$com_ptr_t@UID3D11RasterizerState@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCColorDrawListBrush@@U?$default_delete@VCColorDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCColorDrawListBrush@@@std@@QEBAXPEAVCColorDrawListBrush@@@Z
 *     ?Create@CColorDrawListBrush@@SAJAEBU_D3DCOLORVALUE@@PEAPEAV1@@Z
 *     ?CreateSurfaceDrawListBrushForIntermediate@CRenderingTechnique@@QEBAJIAEBUEffectInput@@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAAXPEAVCShape@@@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBrushRenderingGraph::UpdateDrawListCache(
        CBrushRenderingGraph *this,
        struct CDrawingContext *a2,
        const struct CDrawListBrush *a3,
        struct EffectStage *a4,
        unsigned int a5,
        struct CDrawListCache *a6)
{
  _QWORD *v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned int v12; // esi
  __int64 v13; // rcx
  CRenderingTechnique *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r13
  struct _D3DCOLORVALUE *v18; // rdi
  signed __int32 v19; // ebx
  CSurfaceDrawListBrush *v20; // rcx
  void (__fastcall ***v21)(_QWORD, __int64); // rcx
  unsigned int v22; // eax
  char *v23; // rcx
  __int64 v24; // r8
  _BYTE *v25; // rax
  char v26; // dl
  signed __int32 v27; // eax
  unsigned int v28; // edx
  unsigned int i; // ecx
  __int64 v31; // rcx
  void (__fastcall ***v32)(_QWORD, __int64); // rcx
  unsigned int v33; // eax
  __int64 *v34; // rdi
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 (__fastcall *v37)(__int64 *, __int64, __int64 *); // rbx
  __int64 v38; // rax
  signed __int32 v39; // eax
  struct CColorDrawListBrush *v40; // rcx
  CSurfaceDrawListBrush *v41; // rdx
  CSurfaceDrawListBrush *v42; // rdx
  struct CColorDrawListBrush *v43; // rcx
  unsigned int v44; // eax
  CSurfaceDrawListBrush *v45; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v46; // [rsp+38h] [rbp-C8h] BYREF
  struct CDrawingContext *v47; // [rsp+40h] [rbp-C0h]
  CDrawListCache *v48; // [rsp+48h] [rbp-B8h]
  CRenderingTechnique *v49; // [rsp+50h] [rbp-B0h]
  const struct CDrawListBrush *v50; // [rsp+58h] [rbp-A8h]
  _QWORD v51[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v52; // [rsp+70h] [rbp-90h]
  int v53; // [rsp+BCh] [rbp-44h]
  char v54; // [rsp+C0h] [rbp-40h]
  CSurfaceDrawListBrush **v55; // [rsp+D0h] [rbp-30h] BYREF
  struct CSurfaceDrawListBrush *v56; // [rsp+D8h] [rbp-28h] BYREF
  char v57; // [rsp+E0h] [rbp-20h] BYREF
  CDrawingContext *v58; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v59[4]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v60; // [rsp+118h] [rbp+18h]
  __int64 v61; // [rsp+120h] [rbp+20h]
  __m128i si128; // [rsp+128h] [rbp+28h]
  _BYTE v63[4496]; // [rsp+140h] [rbp+40h] BYREF

  v48 = a6;
  v50 = a3;
  v47 = a2;
  CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v63);
  v58 = a2;
  v9 = v59;
  v10 = 4LL;
  do
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(v9++);
    --v10;
  }
  while ( v10 );
  v11 = *((_QWORD *)this + 18);
  v12 = 0;
  v13 = *(unsigned int *)a4;
  v60 = 0LL;
  v61 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v15 = *(CRenderingTechnique **)(v11 + 8 * v13);
  v49 = v15;
  while ( 1 )
  {
    v16 = *((unsigned int *)a4 + 1);
    if ( v12 >= (unsigned int)v16 )
    {
      break;
    }
    v17 = 112LL * v12;
    v18 = (struct _D3DCOLORVALUE *)((char *)a4 + v17);
    if ( *((_BYTE *)a4 + v17 + 52) )
    {
      v45 = 0LL;
      v55 = &v45;
      v56 = 0LL;
      v57 = 1;
      if ( *((_BYTE *)a4 + v17 + 53) )
      {
        v19 = CColorDrawListBrush::Create(v18 + 2, &v56);
        if ( v57 )
        {
          v40 = (struct CColorDrawListBrush *)v55;
          v41 = *v55;
          *v55 = v56;
          if ( v41 )
          {
            std::default_delete<CColorDrawListBrush>::operator()(v40, v41);
          }
        }
        if ( v19 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x4BBu, 0LL);
          std::unique_ptr<CColorDrawListBrush>::~unique_ptr<CColorDrawListBrush>((struct CColorDrawListBrush *)&v45);
          goto LABEL_27;
        }
        v42 = v45;
        v45 = 0LL;
        std::unique_ptr<CShape>::reset(
          (__int64 (__fastcall ****)(_QWORD, __int64))&v59[v12],
          (__int64 (__fastcall ***)(_QWORD, __int64))v42);
        v44 = v60;
        if ( (unsigned int)v60 <= ++v12 )
        {
          v44 = v12;
        }
        LODWORD(v60) = v44;
        if ( v45 )
        {
          std::default_delete<CColorDrawListBrush>::operator()(v43, v45);
        }
      }
      else
      {
        v19 = CRenderingTechnique::CreateSurfaceDrawListBrushForIntermediate(
                v15,
                v12,
                (const struct EffectInput *)&v18->b,
                &v56);
        if ( v57 )
        {
          v20 = *v55;
          *v55 = v56;
          if ( v20 )
          {
            CSurfaceDrawListBrush::`vector deleting destructor'(v20, 1);
          }
        }
        if ( v19 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x491u, 0LL);
          goto LABEL_60;
        }
        v21 = (void (__fastcall ***)(_QWORD, __int64))v59[v12];
        v59[v12] = v45;
        v45 = 0LL;
        if ( v21 )
        {
          (**v21)(v21, 1LL);
        }
        v22 = v60;
        if ( (unsigned int)v60 <= ++v12 )
        {
          v22 = v12;
        }
        LODWORD(v60) = v22;
        if ( *((_QWORD *)v47 + 25) )
        {
          if ( BYTE1(v18[7].r) )
          {
            a5 |= 0x40u;
            if ( !*((_BYTE *)v48 + 86) && !LOBYTE(v18[7].g) )
            {
              v34 = *(__int64 **)((char *)a4 + v17 + 16);
              v35 = *v34;
              v36 = *((_QWORD *)v47 + 2);
              v46 = 0LL;
              v37 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v35 + 112);
              v38 = (*(__int64 (__fastcall **)(char *))(v36 + 16))((char *)v47 + 16);
              v39 = v37(v34, v38, &v46);
              v19 = v39;
              if ( v39 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x4B3u, 0LL);
                wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v46);
LABEL_60:
                std::unique_ptr<CSurfaceDrawListBrush>::~unique_ptr<CSurfaceDrawListBrush>(&v45);
                goto LABEL_27;
              }
              if ( v46 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
              }
            }
          }
        }
        if ( v45 )
        {
          CSurfaceDrawListBrush::`vector deleting destructor'(v45, 1);
        }
      }
      v15 = v49;
    }
    else
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&v18[4].r + 8LL))(
             *(_QWORD *)&v18[4].r,
             2LL) )
      {
        v31 = *(_QWORD *)&v18[4].r;
        if ( *(_BYTE *)(v31 + 52) )
        {
          if ( *((_BYTE *)v15 + 44 * v12 + 90) )
          {
            *(_BYTE *)(v31 + 52) = 0;
          }
        }
      }
      v32 = (void (__fastcall ***)(_QWORD, __int64))v59[v12];
      v59[v12] = *(_QWORD *)&v18[4].r;
      if ( v32 )
      {
        (**v32)(v32, 1LL);
      }
      v33 = v60;
      if ( (unsigned int)v60 <= ++v12 )
      {
        v33 = v12;
      }
      LODWORD(v60) = v33;
    }
    a5 |= *(_DWORD *)((char *)a4 + v17 + 48);
  }
  si128.m128i_i64[0] = 0LL;
  v55 = (CSurfaceDrawListBrush **)&CBrushRenderingEffectFactory::`vftable';
  si128.m128i_i64[1] = 0x3F80000000000000LL;
  HIDWORD(v61) = a5;
  v56 = v15;
  if ( (_DWORD)v16 )
  {
    v23 = &v57;
    v24 = v16;
    v25 = (char *)a4 + 114;
    do
    {
      if ( !*(v25 - 62) || (v26 = 1, !*v25) )
      {
        v26 = 0;
      }
      *v23 = v26;
      v25 += 112;
      ++v23;
      --v24;
    }
    while ( v24 );
  }
  v51[0] = v50;
  v52 = 0;
  v51[1] = &v55;
  v53 = 257;
  v54 = 1;
  v27 = CBrushDrawListGenerator::GenerateDrawList(
          &v58,
          (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)v51,
          (struct CDrawListEntryBuilder *)v63);
  v19 = v27;
  if ( v27 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x4E5u, 0LL);
  }
  else
  {
    CDrawListCache::Update(v48, v47, (struct CDrawListEntryBuilder *)v63);
    v19 = 0;
  }
LABEL_27:
  v28 = v60;
  for ( i = 0; i < v28; ++i )
  {
    if ( !*((_BYTE *)a4 + 112 * i + 52) )
    {
      v59[i] = 0LL;
      v28 = v60;
    }
  }
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)&v58);
  CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v63);
  return (unsigned int)v19;
}
