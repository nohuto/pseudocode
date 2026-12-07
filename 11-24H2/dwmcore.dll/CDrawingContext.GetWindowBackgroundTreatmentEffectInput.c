/*
 * XREFs of ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 * Callers:
 *     ?GatherEffectInputs@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@@Z
 *     ?GetBrushParameters@CWindowBackdropBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??DMatrix3x3@@QEBA?AV0@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 *     ?Create@CCachedWindowBackgroundTreatment@@SAJPEAVCWindowBackgroundTreatment@@AEBVCMILMatrix@@AEBU_D3DCOLORVALUE@@PEAPEAV1@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetCachedWindowBackgroundTreatment@CVisual@@QEBAPEAVCCachedWindowBackgroundTreatment@@XZ
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?GetTransformParentDataInternal@CVisual@@QEBAPEAUTransformParentData@@XZ
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?GetVisualNoRef@CVisualReferenceController@@UEBAPEAVCVisual@@XZ
 *     ?GetWindowBackgroundTreatmentInternal@CVisual@@QEBAPEAVCWindowBackgroundTreatment@@XZ
 *     ?HasValidRenderingRealization@CCachedWindowBackgroundTreatment@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?HasValidSource@CWindowBackgroundTreatment@@QEBA_NXZ
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?Reset@EffectInput@@SAXPEAU1@@Z
 *     ?SetCachedWindowBackgroundTreatment@CVisual@@QEAAXPEAVCCachedWindowBackgroundTreatment@@@Z
 *     ?SetEffectInputToTransparentBlack@CDrawingContext@@AEBAXAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?Update@CCachedWindowBackgroundTreatment@@QEAAJPEAVCWindowBackgroundTreatment@@AEBVCMILMatrix@@AEBU_D3DCOLORVALUE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::GetWindowBackgroundTreatmentEffectInput(
        CVisual ***this,
        const struct D2D_SIZE_F *a2,
        struct EffectInput *a3)
{
  const struct CVisualTree **v3; // r12
  unsigned __int32 v4; // r13d
  struct _D3DCOLORVALUE v6; // xmm7
  const struct D2D_SIZE_F *v8; // rbx
  struct IBitmapResource *v9; // r14
  __m128 v10; // xmm8
  FLOAT height; // xmm1_4
  const struct CMILMatrix *TopByReference; // rax
  CDrawingContext *v13; // rcx
  float v14; // xmm3_4
  float v15; // xmm2_4
  float v16; // xmm0_4
  float v17; // xmm1_4
  struct CVisual *CurrentVisual; // rbx
  CVisual **v19; // rdi
  _LIST_ENTRY *v20; // rax
  const struct CVisualTree *v21; // rdi
  struct TransformParentData *TransformParentDataInternal; // rax
  CVisualReferenceController *v23; // rcx
  __int64 (*v24)(void); // rax
  struct CVisual *VisualNoRef; // rax
  _LIST_ENTRY *v26; // rax
  CVisual *v27; // rax
  __int64 **TreeData; // rax
  char v29; // cl
  int v30; // edx
  char v31; // al
  struct CWindowBackgroundTreatment *WindowBackgroundTreatmentInternal; // rdi
  __int64 v33; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v34; // r8
  struct CCachedWindowBackgroundTreatment *v35; // rax
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *v37; // r10
  _LIST_ENTRY *i; // rcx
  struct _LIST_ENTRY *v39; // rax
  struct _LIST_ENTRY *v40; // r10
  _LIST_ENTRY *j; // rcx
  struct _LIST_ENTRY *v42; // rax
  struct _LIST_ENTRY *k; // rcx
  float v44; // xmm3_4
  float v45; // xmm1_4
  float v46; // xmm2_4
  float v47; // xmm6_4
  float *v48; // rax
  float *v49; // rax
  char v50; // di
  CVisual *v51; // rax
  struct CWindowBackgroundTreatment *v52; // rax
  CCachedWindowBackgroundTreatment *v53; // r10
  signed __int32 v54; // eax
  struct CWindowBackgroundTreatment *v56; // rax
  signed __int32 v57; // eax
  CVisual *v58; // rax
  __int64 *v59; // rax
  CVisual *v60; // rax
  struct CCachedWindowBackgroundTreatment *CachedWindowBackgroundTreatment; // rdi
  const struct RenderTargetInfo *v62; // rax
  __int64 v63; // xmm0_8
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __m128 v68; // xmm0
  __m128 v69; // xmm1
  __m128 v70; // xmm0
  __m128 v71; // xmm1
  __m128 *v72; // rax
  char v73; // [rsp+38h] [rbp-D0h]
  bool v74; // [rsp+39h] [rbp-CFh] BYREF
  int v75; // [rsp+3Ch] [rbp-CCh]
  CVisual *v76[2]; // [rsp+40h] [rbp-C8h] BYREF
  struct _D3DCOLORVALUE v77; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v78; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v79; // [rsp+78h] [rbp-90h]
  __int128 v80; // [rsp+88h] [rbp-80h]
  __int128 v81; // [rsp+98h] [rbp-70h]
  int v82; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v83; // [rsp+B8h] [rbp-50h] BYREF
  __int32 v84; // [rsp+C0h] [rbp-48h]
  __int64 v85; // [rsp+C4h] [rbp-44h]
  int v86; // [rsp+CCh] [rbp-3Ch]
  __int64 v87; // [rsp+D0h] [rbp-38h]
  int v88; // [rsp+D8h] [rbp-30h]
  const struct D2D_SIZE_F *v89; // [rsp+E0h] [rbp-28h]
  __m128 v90[4]; // [rsp+E8h] [rbp-20h] BYREF
  int v91; // [rsp+128h] [rbp+20h]
  float v92[10]; // [rsp+138h] [rbp+30h] BYREF
  struct CCachedWindowBackgroundTreatment *v93[2]; // [rsp+160h] [rbp+58h] BYREF
  __int64 v94; // [rsp+170h] [rbp+68h]
  struct D2D_RECT_F v95; // [rsp+178h] [rbp+70h] BYREF
  float v96; // [rsp+188h] [rbp+80h]
  float v97; // [rsp+18Ch] [rbp+84h]

  v4 = 0;
  v82 = 10666;
  *(struct _D3DCOLORVALUE *)&v6.r = 0LL;
  v91 = 0;
  v78 = _xmm;
  v79 = _xmm;
  v8 = a2;
  v9 = 0LL;
  v10 = 0LL;
  v89 = a2;
  v74 = 0;
  v80 = _xmm;
  v81 = *(__int128 *)&_xmm.r;
  *(struct _D3DCOLORVALUE *)&v77.r = 0LL;
  EffectInput::Reset(a3);
  v95.left = 0.0;
  v95.top = 0.0;
  *((_BYTE *)a3 + 44) = 1;
  *((_BYTE *)a3 + 104) = 1;
  *((_BYTE *)a3 + 106) = 1;
  height = v8->height;
  v95.right = v8->width;
  *(_OWORD *)v93 = 0LL;
  v95.bottom = height;
  TopByReference = CMatrixStack::GetTopByReference((CMatrixStack *)(this + 36));
  CMILMatrix::Transform2DBoundsHelper<0>((__int64)TopByReference, &v95, (float *)v93);
  *(_OWORD *)v76 = 0LL;
  CDrawingContext::GetClipBoundsWorld((__int64)this, (float *)v76);
  v14 = *(float *)v76;
  if ( *(float *)v93 > *(float *)v76 )
  {
    v14 = *(float *)v93;
  }
  v15 = *((float *)v76 + 1);
  if ( *((float *)v93 + 1) > *((float *)v76 + 1) )
  {
    v15 = *((float *)v93 + 1);
  }
  v16 = *(float *)&v76[1];
  if ( *(float *)&v76[1] > *(float *)&v93[1] )
  {
    v16 = *(float *)&v93[1];
  }
  v17 = *((float *)&v76[1] + 1);
  if ( *((float *)&v76[1] + 1) > *((float *)&v93[1] + 1) )
  {
    v17 = *((float *)&v93[1] + 1);
  }
  if ( v16 <= v14 || v17 <= v15 )
  {
    goto LABEL_79;
  }
  LOBYTE(v3) = 0;
  v75 = (int)v3;
  v73 = 0;
  CurrentVisual = CDrawingContext::GetCurrentVisual((CDrawingContext *)this);
  if ( !CurrentVisual )
  {
    goto LABEL_74;
  }
  v3 = (const struct CVisualTree **)(this + 993);
  while ( (**((_DWORD **)CurrentVisual + 29) & 0x400000) == 0 )
  {
    v3 = (const struct CVisualTree **)(this + 993);
    CVisual::CalcTransform(CurrentVisual, this[993], 0LL, &v74, (struct CMILMatrix *)v90, 0LL);
    CMILMatrix::Multiply((__m128 *)&v78, v90, (struct CMILMatrix *)&v78);
    v19 = this[993];
    if ( !(*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)*v3 + 184LL))(*v3) )
    {
      TreeDataListHead = CVisual::GetTreeDataListHead(CurrentVisual);
      v37 = TreeDataListHead;
      if ( TreeDataListHead )
      {
        for ( i = TreeDataListHead->Flink; i != v37; i = i->Flink )
        {
          v20 = i - 22;
          if ( (CVisual **)i[2].Flink == v19 )
          {
            goto LABEL_16;
          }
        }
      }
      goto LABEL_34;
    }
    v20 = (_LIST_ENTRY *)((char *)CurrentVisual + 328);
LABEL_16:
    if ( v20 )
    {
      v21 = *v3;
      if ( CurrentVisual != *((struct CVisual **)*v3 + 9) )
      {
        v76[0] = 0LL;
        TransformParentDataInternal = CVisual::GetTransformParentDataInternal(CurrentVisual);
        if ( TransformParentDataInternal )
        {
          v23 = *(CVisualReferenceController **)TransformParentDataInternal;
          v24 = *(__int64 (**)(void))(**(_QWORD **)TransformParentDataInternal + 184LL);
          if ( (char *)v24 == (char *)CVisualReferenceController::GetVisualNoRef )
          {
            VisualNoRef = CVisualReferenceController::GetVisualNoRef(v23);
          }
          else
          {
            VisualNoRef = (struct CVisual *)v24();
          }
          v76[0] = VisualNoRef;
        }
        if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v21 + 184LL))(v21) )
        {
          v26 = (_LIST_ENTRY *)((char *)CurrentVisual + 328);
LABEL_24:
          if ( !v26 || !BYTE4(v26->Blink) || !v76[0] )
          {
            goto LABEL_27;
          }
          TreeData = CVisual::FindTreeData(v76[0], v21);
          v29 = 1;
        }
        else
        {
          v39 = CVisual::GetTreeDataListHead(CurrentVisual);
          v40 = v39;
          if ( v39 )
          {
            for ( j = v39->Flink; j != v40; j = j->Flink )
            {
              v26 = j - 22;
              if ( (const struct CVisualTree *)j[2].Flink == v21 )
              {
                goto LABEL_24;
              }
            }
          }
LABEL_27:
          v27 = (CVisual *)*((_QWORD *)CurrentVisual + 11);
          v93[0] = 0LL;
          v76[0] = v27;
          if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v21 + 184LL))(v21) )
          {
            TreeData = (__int64 **)((char *)v76[0] + 328);
          }
          else
          {
            v42 = CVisual::GetTreeDataListHead(v76[0]);
            if ( v42 )
            {
              for ( k = v42->Flink; k != v42; k = k->Flink )
              {
                if ( (const struct CVisualTree *)k[2].Flink == v21 )
                {
                  TreeData = (__int64 **)&k[-22];
                  goto LABEL_29;
                }
              }
            }
            TreeData = (__int64 **)v93[0];
          }
LABEL_29:
          v29 = 0;
        }
        if ( TreeData )
        {
          v30 = (unsigned __int8)v75;
          if ( v29 )
          {
            v30 = 1;
          }
          v75 = v30;
        }
      }
    }
LABEL_34:
    CurrentVisual = (struct CVisual *)*((_QWORD *)CurrentVisual + 11);
    if ( !CurrentVisual )
    {
      break;
    }
  }
  v4 = 0;
  if ( CurrentVisual )
  {
    v31 = (*(__int64 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)*v3 + 184LL))(*v3);
    LOBYTE(v3) = v75;
    if ( v31 )
    {
      goto LABEL_37;
    }
  }
  else
  {
    LOBYTE(v3) = v75;
  }
LABEL_74:
  v60 = CDrawingContext::GetCurrentVisual((CDrawingContext *)this);
  CachedWindowBackgroundTreatment = CVisual::GetCachedWindowBackgroundTreatment(v60);
  if ( CachedWindowBackgroundTreatment )
  {
    v62 = (const struct RenderTargetInfo *)((__int64 (__fastcall *)(char *))this[3][2])((char *)this + 24);
    if ( CCachedWindowBackgroundTreatment::HasValidRenderingRealization(CachedWindowBackgroundTreatment, v62) )
    {
      v9 = (struct IBitmapResource *)*((_QWORD *)CachedWindowBackgroundTreatment + 3);
      if ( v9 )
      {
        v63 = *(_QWORD *)((char *)CachedWindowBackgroundTreatment + 116);
        v64 = *((_OWORD *)CachedWindowBackgroundTreatment + 2);
        v10 = *(__m128 *)((char *)CachedWindowBackgroundTreatment + 100);
        v82 = *((_DWORD *)CachedWindowBackgroundTreatment + 24);
        v94 = v63;
        v65 = *((_OWORD *)CachedWindowBackgroundTreatment + 3);
        v78 = v64;
        v66 = *((_OWORD *)CachedWindowBackgroundTreatment + 4);
        v79 = v65;
        v67 = *((_OWORD *)CachedWindowBackgroundTreatment + 5);
        v80 = v66;
        v81 = v67;
      }
      else
      {
        *(struct _D3DCOLORVALUE *)&v6.r = (struct _D3DCOLORVALUE)_mm_loadu_si128((const __m128i *)((char *)CachedWindowBackgroundTreatment
                                                                                                 + 124));
        *(struct _D3DCOLORVALUE *)&v77.r = *(struct _D3DCOLORVALUE *)&v6.r;
      }
      v73 = 1;
LABEL_59:
      if ( v9 )
      {
        goto LABEL_60;
      }
      goto LABEL_61;
    }
  }
  if ( !CurrentVisual )
  {
    *(struct _D3DCOLORVALUE *)&v6.r = *(const struct _D3DCOLORVALUE *)&_xmm.r;
    goto LABEL_71;
  }
LABEL_37:
  WindowBackgroundTreatmentInternal = CVisual::GetWindowBackgroundTreatmentInternal(CurrentVisual);
  if ( !CWindowBackgroundTreatment::HasValidSource(WindowBackgroundTreatmentInternal) )
  {
    v50 = 0;
    goto LABEL_62;
  }
  v35 = (struct CCachedWindowBackgroundTreatment *)*((_QWORD *)WindowBackgroundTreatmentInternal + 10);
  v93[0] = v35;
  if ( !v35 )
  {
    *(struct _D3DCOLORVALUE *)&v6.r = (struct _D3DCOLORVALUE)_mm_loadu_si128((const __m128i *)(*((_QWORD *)WindowBackgroundTreatmentInternal
                                                                                               + 9)
                                                                                             + 104LL));
    *(struct _D3DCOLORVALUE *)&v77.r = *(struct _D3DCOLORVALUE *)&v6.r;
    goto LABEL_59;
  }
  if ( !(_BYTE)v3 )
  {
    goto LABEL_40;
  }
  v68 = *((__m128 *)WindowBackgroundTreatmentInternal + 10);
  v69 = *((__m128 *)WindowBackgroundTreatmentInternal + 11);
  v91 = *((_DWORD *)WindowBackgroundTreatmentInternal + 56);
  v90[0] = v68;
  v70 = *((__m128 *)WindowBackgroundTreatmentInternal + 12);
  v90[1] = v69;
  v71 = *((__m128 *)WindowBackgroundTreatmentInternal + 13);
  v90[2] = v70;
  v90[3] = v71;
  if ( !CMILMatrix::Invert((CMILMatrix *)v90, v33, v34) )
  {
    goto LABEL_71;
  }
  v72 = (__m128 *)CMatrixStack::GetTopByReference((CMatrixStack *)(this + 36));
  CMILMatrix::Multiply(v72, v90, (struct CMILMatrix *)&v78);
  v35 = v93[0];
LABEL_40:
  v9 = v35;
  v10 = *(__m128 *)((char *)WindowBackgroundTreatmentInternal + 88);
  v94 = *((_QWORD *)WindowBackgroundTreatmentInternal + 13);
LABEL_60:
  *(_OWORD *)v93 = 0LL;
  CMILMatrix::Transform2DBoundsHelper<0>((__int64)&v78, &v95, (float *)v93);
  v44 = *((float *)v93 + 1);
  v45 = *((float *)&v93[1] + 1);
  v46 = *(float *)&v93[1] - v10.m128_f32[0];
  v47 = _mm_shuffle_ps(v10, v10, 85).m128_f32[0];
  *((float *)a3 + 21) = *(float *)v93 - v10.m128_f32[0];
  *((float *)a3 + 22) = v44 - v47;
  *((float *)a3 + 23) = v46;
  *((float *)a3 + 24) = v45 - v47;
  v83 = v78;
  v84 = HIDWORD(v78);
  v87 = v81;
  v85 = v79;
  v88 = HIDWORD(v81);
  v86 = HIDWORD(v79);
  *(_OWORD *)v93 = *(_OWORD *)&_xmm;
  LODWORD(v94) = v10.m128_i32[0] ^ _xmm;
  HIDWORD(v94) = LODWORD(v47) ^ _xmm;
  v48 = Matrix3x3::operator*((float *)&v83, v92, (float *)v93);
  v95.top = 0.0;
  v95.right = 0.0;
  v95.left = 1.0 / (float)(_mm_shuffle_ps(v10, v10, 170).m128_f32[0] - v10.m128_f32[0]);
  v95.bottom = 1.0 / (float)(_mm_shuffle_ps(v10, v10, 255).m128_f32[0] - v47);
  v96 = 0.0 - (float)(v95.left * 0.0);
  v97 = 0.0 - (float)(v95.bottom * 0.0);
  v49 = Matrix3x3::operator*(v48, v90[0].m128_f32, &v95.left);
  *((_OWORD *)a3 + 3) = *(_OWORD *)v49;
  *((_OWORD *)a3 + 4) = *((_OWORD *)v49 + 1);
  *((float *)a3 + 20) = v49[8];
LABEL_61:
  v50 = v73;
  if ( !CurrentVisual )
  {
    goto LABEL_71;
  }
LABEL_62:
  if ( !(*((unsigned __int8 (__fastcall **)(CVisual **))*this[993] + 23))(this[993]) || v50 )
  {
LABEL_71:
    if ( v9 )
    {
      v59 = (__int64 *)CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)&v95, v9);
      CDrawListBitmap::operator=((__int64)a3, v59);
      CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v95);
      *((_DWORD *)a3 + 10) |= 0x200u;
      return v4;
    }
    v8 = v89;
LABEL_79:
    CDrawingContext::SetEffectInputToTransparentBlack(v13, v8, a3);
    *(struct _D3DCOLORVALUE *)((char *)a3 + 24) = *(struct _D3DCOLORVALUE *)&v6.r;
    return v4;
  }
  v51 = CDrawingContext::GetCurrentVisual((CDrawingContext *)this);
  v93[0] = CVisual::GetCachedWindowBackgroundTreatment(v51);
  if ( !v93[0] )
  {
    v56 = CVisual::GetWindowBackgroundTreatmentInternal(CurrentVisual);
    v57 = CCachedWindowBackgroundTreatment::Create(v56, (const struct CMILMatrix *)&v78, &v77, v93);
    v4 = v57;
    if ( v57 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v57, 0x886u, 0LL);
      return v4;
    }
    v58 = CDrawingContext::GetCurrentVisual((CDrawingContext *)this);
    CVisual::SetCachedWindowBackgroundTreatment(v58, v93[0]);
LABEL_70:
    *(struct _D3DCOLORVALUE *)&v6.r = *(struct _D3DCOLORVALUE *)&v77.r;
    goto LABEL_71;
  }
  v52 = CVisual::GetWindowBackgroundTreatmentInternal(CurrentVisual);
  v54 = CCachedWindowBackgroundTreatment::Update(v53, v52, (const struct CMILMatrix *)&v78, &v77);
  v4 = v54;
  if ( v54 >= 0 )
  {
    goto LABEL_70;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, 0x87Fu, 0LL);
  return v4;
}
