/*
 * XREFs of ?UpdateDrawListCache@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 * Callers:
 *     ?ExecuteShaders@CGraphRenderingContext@CExternalEffectGraph@@QEAAJII@Z
 *     ?RenderInternalEffect@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ??0?$com_ptr_t@UID3D11RasterizerState@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??0CDirtyRegionAnnotation@@QEAA@XZ
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCColorDrawListBrush@@@std@@QEBAXPEAVCColorDrawListBrush@@@Z
 *     ??R?$default_delete@VCDrawListBrush@@@std@@QEBAXPEAVCDrawListBrush@@@Z
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?Create@CColorDrawListBrush@@SAJAEBU_D3DCOLORVALUE@@PEAPEAV1@@Z
 *     ?CreateSurfaceDrawListBrushForIntermediate@CRenderingTechnique@@QEBAJIAEBUEffectInput@@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?IsOfType@CColorDrawListBrush@@UEBA_NW4DrawListBrushType@@@Z
 *     ?IsOfType@CSurfaceDrawListBrush@@UEBA_NW4DrawListBrushType@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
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
  __int64 v9; // rdi
  CDrawListPrimitive0 **v10; // rbx
  __int64 v11; // rcx
  unsigned int v12; // r14d
  __int64 v13; // rax
  CRenderingTechnique *v15; // r12
  __int64 v16; // rdx
  char *v17; // rsi
  signed __int32 v18; // ebx
  CSurfaceDrawListBrush *v19; // rcx
  CSurfaceDrawListBrush *v20; // rcx
  CSurfaceDrawListBrush *v21; // rax
  CDrawListPrimitive0 *(__fastcall *v22)(CDrawListPrimitive0 *, char); // rax
  char *v23; // rcx
  __int64 v24; // r8
  _BYTE *v25; // rax
  char v26; // dl
  signed __int32 DrawList; // eax
  unsigned int v28; // ecx
  __int64 i; // rdi
  __int64 v31; // rcx
  bool (__fastcall *v32)(__int64, int); // rax
  bool v33; // al
  __int64 v34; // rcx
  unsigned int v35; // eax
  CSurfaceDrawListBrush *v36; // rdx
  CDrawListPrimitive0 *v37; // rax
  unsigned int v38; // ecx
  __int64 *v39; // rdi
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 (__fastcall *v42)(__int64 *, __int64, __int64 *); // rbx
  __int64 v43; // rax
  signed __int32 v44; // eax
  struct CColorDrawListBrush *v45; // rcx
  CSurfaceDrawListBrush *v46; // rdx
  struct CColorDrawListBrush *v47; // rcx
  struct CColorDrawListBrush *v48; // rcx
  CSurfaceDrawListBrush *v49; // [rsp+30h] [rbp-D0h] BYREF
  CSurfaceDrawListBrush *v50; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v51; // [rsp+40h] [rbp-C0h] BYREF
  CSurfaceDrawListBrush *v52; // [rsp+48h] [rbp-B8h] BYREF
  struct CDrawingContext *v53; // [rsp+50h] [rbp-B0h]
  CDrawListCache *v54; // [rsp+58h] [rbp-A8h]
  _QWORD v55[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v56; // [rsp+70h] [rbp-90h]
  int v57; // [rsp+BCh] [rbp-44h]
  char v58; // [rsp+C0h] [rbp-40h]
  CSurfaceDrawListBrush **v59; // [rsp+D0h] [rbp-30h] BYREF
  struct CSurfaceDrawListBrush *v60; // [rsp+D8h] [rbp-28h] BYREF
  char v61; // [rsp+E0h] [rbp-20h] BYREF
  struct CDrawingContext *v62; // [rsp+F0h] [rbp-10h] BYREF
  CDrawListPrimitive0 *v63[4]; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v64; // [rsp+118h] [rbp+18h]
  int v65; // [rsp+11Ch] [rbp+1Ch]
  int v66; // [rsp+120h] [rbp+20h]
  unsigned int v67; // [rsp+124h] [rbp+24h]
  int v68; // [rsp+128h] [rbp+28h]
  int v69; // [rsp+12Ch] [rbp+2Ch]
  int v70; // [rsp+130h] [rbp+30h]
  int v71; // [rsp+134h] [rbp+34h]
  _BYTE v72[4496]; // [rsp+140h] [rbp+40h] BYREF

  v54 = a6;
  v52 = a3;
  v53 = a2;
  CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v72);
  v62 = a2;
  v9 = 4LL;
  v10 = v63;
  do
  {
    --v9;
    if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      CDirtyRegionAnnotation::CDirtyRegionAnnotation((CDirtyRegionAnnotation *)v10);
    }
    else
    {
      wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(v10);
    }
    ++v10;
  }
  while ( v9 );
  v11 = *(unsigned int *)a4;
  v65 = 0;
  v12 = 0;
  v13 = *((_QWORD *)this + 18);
  v66 = 0;
  v64 = 0;
  v67 = 0;
  v68 = 1065353216;
  v69 = 1065353216;
  v70 = 1065353216;
  v71 = 1065353216;
  v15 = *(CRenderingTechnique **)(v13 + 8 * v11);
  while ( 1 )
  {
    v16 = *((unsigned int *)a4 + 1);
    if ( v12 >= (unsigned int)v16 )
    {
      break;
    }
    v17 = (char *)a4 + 112 * v12;
    if ( v17[52] )
    {
      v49 = 0LL;
      v59 = &v49;
      v60 = 0LL;
      v61 = 1;
      if ( v17[53] )
      {
        v18 = CColorDrawListBrush::Create((struct _D3DCOLORVALUE *)v17 + 2, &v60);
        if ( v61 )
        {
          v45 = (struct CColorDrawListBrush *)v59;
          v46 = *v59;
          *v59 = v60;
          if ( v46 )
          {
            std::default_delete<CColorDrawListBrush>::operator()(v45, v46);
          }
        }
        if ( v18 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x4BBu, 0LL);
          if ( v49 )
          {
            std::default_delete<CColorDrawListBrush>::operator()(v48, v49);
          }
          goto LABEL_24;
        }
        v50 = v49;
        v49 = 0LL;
        CBrushDrawListGenerator::AttachInput((__int64)&v62, v12, (__int64 *)&v50);
        std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v50);
        if ( v49 )
        {
          std::default_delete<CColorDrawListBrush>::operator()(v47, v49);
        }
      }
      else
      {
        v18 = CRenderingTechnique::CreateSurfaceDrawListBrushForIntermediate(
                v15,
                v12,
                (const struct EffectInput *)(v17 + 8),
                &v60);
        if ( v61 )
        {
          v19 = *v59;
          *v59 = v60;
          if ( v19 )
          {
            CSurfaceDrawListBrush::`vector deleting destructor'(v19, 1);
          }
        }
        if ( v18 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x491u, 0LL);
          std::unique_ptr<CSurfaceDrawListBrush>::~unique_ptr<CSurfaceDrawListBrush>(&v49);
          goto LABEL_24;
        }
        v20 = v63[v12];
        v21 = v49;
        v49 = 0LL;
        v50 = 0LL;
        v63[v12] = v21;
        if ( v20 )
        {
          v22 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v20;
          if ( v22 == CSurfaceDrawListBrush::`vector deleting destructor' )
          {
            CSurfaceDrawListBrush::`vector deleting destructor'(v20, 1);
          }
          else if ( v22 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
          {
            CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v20, 1);
          }
          else if ( v22 == CDrawListPrimitive0::`scalar deleting destructor' )
          {
            CDrawListPrimitive0::`scalar deleting destructor'(v20, 1);
          }
          else
          {
            v22(v20, 1);
          }
        }
        v35 = v64;
        if ( v64 <= v12 + 1 )
        {
          v35 = v12 + 1;
        }
        v64 = v35;
        std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v50);
        if ( *((_QWORD *)v53 + 26) )
        {
          if ( v17[113] )
          {
            a5 |= 0x40u;
            if ( !*((_BYTE *)v54 + 86) && !v17[116] )
            {
              v39 = (__int64 *)*((_QWORD *)v17 + 2);
              v40 = *v39;
              v41 = *((_QWORD *)v53 + 3);
              v51 = 0LL;
              v42 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v40 + 104);
              v43 = (*(__int64 (__fastcall **)(char *))(v41 + 16))((char *)v53 + 24);
              v44 = v42(v39, v43, &v51);
              v18 = v44;
              if ( v44 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0x4B3u, 0LL);
                if ( v51 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
                }
                if ( v49 )
                {
                  CSurfaceDrawListBrush::`vector deleting destructor'(v49, 1);
                }
                goto LABEL_24;
              }
              wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v51);
            }
          }
        }
        if ( v49 )
        {
          CSurfaceDrawListBrush::`vector deleting destructor'(v49, 1);
        }
      }
      ++v12;
    }
    else
    {
      v31 = *((_QWORD *)v17 + 8);
      v32 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v31 + 8LL);
      if ( v32 == CColorDrawListBrush::IsOfType )
      {
        v33 = CColorDrawListBrush::IsOfType(v31, 2);
      }
      else if ( v32 == CSurfaceDrawListBrush::IsOfType )
      {
        v33 = CSurfaceDrawListBrush::IsOfType(v31, 2);
      }
      else
      {
        v33 = v32(v31, 2);
      }
      if ( v33 )
      {
        v34 = *((_QWORD *)v17 + 8);
        if ( *(_BYTE *)(v34 + 52) )
        {
          if ( *((_BYTE *)v15 + 44 * v12 + 90) )
          {
            *(_BYTE *)(v34 + 52) = 0;
          }
        }
      }
      v36 = v63[v12];
      v37 = (CDrawListPrimitive0 *)*((_QWORD *)v17 + 8);
      v50 = 0LL;
      v63[v12] = v37;
      if ( v36 )
      {
        std::default_delete<CDrawListBrush>::operator()(v34, v36);
      }
      v38 = v64;
      if ( v64 <= ++v12 )
      {
        v38 = v12;
      }
      v64 = v38;
      std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v50);
    }
    a5 |= *((_DWORD *)v17 + 12);
  }
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v71 = 1065353216;
  v67 = a5;
  v59 = (CSurfaceDrawListBrush **)&CBrushRenderingEffectFactory::`vftable';
  v60 = v15;
  if ( (_DWORD)v16 )
  {
    v23 = &v61;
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
  v55[0] = v52;
  v56 = 0;
  v55[1] = &v59;
  v57 = 257;
  v58 = 1;
  DrawList = CBrushDrawListGenerator::GenerateDrawList(
               (CBrushDrawListGenerator *)&v62,
               (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)v55,
               (struct CDrawListEntryBuilder *)v72);
  v18 = DrawList;
  if ( DrawList < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawList, 0x4E5u, 0LL);
  }
  else
  {
    CDrawListCache::Update(v54, v53, (struct CDrawListEntryBuilder *)v72);
    v18 = 0;
  }
LABEL_24:
  v28 = v64;
  for ( i = 0LL; (unsigned int)i < v28; i = (unsigned int)(i + 1) )
  {
    if ( !*((_BYTE *)a4 + 112 * (unsigned int)i + 52) )
    {
      v63[i] = 0LL;
      v52 = 0LL;
      std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v52);
      v28 = v64;
    }
  }
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)&v62);
  CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v72);
  return (unsigned int)v18;
}
