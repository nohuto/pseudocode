/*
 * XREFs of ?CreateRenderTasks@CSpriteVectorShape@@QEAAJPEAVCShapeDrawingContext@@@Z
 * Callers:
 *     ??$Walk@VCShapeDrawingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeDrawingContext@@@Z
 * Callees:
 *     ??$_Emplace_one_at_back@$$V@?$vector@VCShapeRenderTask@@V?$allocator@VCShapeRenderTask@@@std@@@std@@AEAAAEAVCShapeRenderTask@@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?empty@?$vector@PEAVCColorGradientStop@@V?$allocator@PEAVCColorGradientStop@@@std@@@std@@QEBA_NXZ
 *     ?EnsureStrokeStyleForRender@CSpriteVectorShape@@AEAAJXZ
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     ?GetBoundingRect@CRegion@FastRegion@@QEBA_NAEAUtagRECT@@@Z
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?IsCloseRealZero@@YA_NMM@Z
 *     ?IsEmpty@CRectanglesShape@@UEBA_NXZ
 *     ?IsEmpty@CRoundedRectangleShape@@UEBA_NXZ
 *     ?IsOfType@CColorBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CGradientBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsReadyToDraw@CColorBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsReadyToDraw@CGradientBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsRectEmptyOrInvalid@@YA_NPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSpriteVectorShape::CreateRenderTasks(CSpriteVectorShape *this, struct CShapeDrawingContext *a2)
{
  CGeometry *v3; // rcx
  signed __int32 ShapeData; // eax
  unsigned __int32 v6; // esi
  CRectanglesShape *v7; // rbx
  bool (__fastcall *v8)(CRectanglesShape *); // rax
  __int64 (__fastcall *v9)(__int64, __int64, __int64); // rax
  char IsEmpty; // al
  CColorBrush *v11; // rcx
  char (__fastcall *v12)(CColorBrush *, struct CDrawingContext *, bool *); // rax
  _QWORD *v13; // rbx
  char v14; // al
  __int64 v15; // rax
  bool (__fastcall *v16)(CRoundedRectangleShape *__hidden, unsigned int *); // rax
  __int64 v17; // rcx
  __int64 (__fastcall *v18)(__int64, __int64); // rax
  __int64 v19; // rcx
  bool (__fastcall *v20)(__int64, int); // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int128 v24; // xmm0
  float *v25; // rbx
  char (__fastcall *v26)(CColorBrush *, struct CDrawingContext *, bool *); // rax
  bool v27; // al
  float v28; // xmm6_4
  signed __int32 v29; // eax
  CPolygonShape *(__fastcall *v30)(CPolygonShape *, char); // rax
  __int64 v32; // rcx
  bool (__fastcall *v33)(__int64, unsigned __int64); // rax
  bool v34; // al
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r8
  __int128 v39; // xmm0
  char v40; // al
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  __int128 v46; // xmm0
  CGradientBrush *v47; // rcx
  char IsReadyToDraw; // al
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  __int128 v53; // xmm0
  bool v54[4]; // [rsp+38h] [rbp-29h] BYREF
  int v55; // [rsp+3Ch] [rbp-25h] BYREF
  CRectanglesShape *v56; // [rsp+40h] [rbp-21h] BYREF
  char v57; // [rsp+48h] [rbp-19h]
  __int128 v58; // [rsp+50h] [rbp-11h] BYREF
  struct tagRECT v59; // [rsp+60h] [rbp-1h] BYREF

  v3 = (CGeometry *)*((_QWORD *)this + 15);
  v56 = 0LL;
  v57 = 0;
  ShapeData = CGeometry::GetShapeData(v3, 0LL, &v56);
  v6 = ShapeData;
  if ( ShapeData < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeData, 0x14Fu, 0LL);
    goto LABEL_33;
  }
  v7 = v56;
  if ( v56 )
  {
    v8 = *(bool (__fastcall **)(CRectanglesShape *))(*(_QWORD *)v56 + 16LL);
    if ( (char *)v8 == (char *)CShape::IsEmpty )
    {
      v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v56 + 48LL);
      v58 = 0LL;
      if ( v9 == CRegionShape::GetTightBounds )
      {
        v59 = 0LL;
        if ( FastRegion::CRegion::GetBoundingRect((LONG **)v56 + 2, &v59) )
        {
          *(float *)&v58 = (float)v59.left;
          *((float *)&v58 + 1) = (float)v59.top;
          *((float *)&v58 + 2) = (float)v59.right;
          *((float *)&v58 + 3) = (float)v59.bottom;
        }
      }
      else
      {
        v9((__int64)v56, (__int64)&v58, 0LL);
      }
      IsEmpty = IsRectEmptyOrInvalid((float *)&v58);
    }
    else if ( (char *)v8 == (char *)CRoundedRectangleShape::IsEmpty )
    {
      IsEmpty = CRoundedRectangleShape::IsEmpty(v56);
    }
    else if ( v8 == CRectanglesShape::IsEmpty )
    {
      IsEmpty = CRectanglesShape::IsEmpty(v56);
    }
    else
    {
      IsEmpty = v8(v56);
    }
    if ( IsEmpty )
    {
      goto LABEL_33;
    }
    v11 = (CColorBrush *)*((_QWORD *)this + 13);
    v54[0] = 0;
    if ( !v11 )
    {
      goto LABEL_24;
    }
    v12 = *(char (__fastcall **)(CColorBrush *, struct CDrawingContext *, bool *))(*(_QWORD *)v11 + 312LL);
    if ( (char *)v12 == (char *)CGradientBrush::IsReadyToDraw )
    {
      v13 = (_QWORD *)((char *)v11 + 168);
      v54[0] = std::vector<CColorGradientStop *>::empty((_QWORD *)v11 + 21);
      v14 = !std::vector<CColorGradientStop *>::empty(v13);
    }
    else
    {
      v14 = v12 == CColorBrush::IsReadyToDraw ? CColorBrush::IsReadyToDraw(v11, 0LL, v54) : v12(v11, 0LL, v54);
    }
    if ( !v14 || v54[0] )
    {
      goto LABEL_24;
    }
    if ( v56 )
    {
      v15 = *(_QWORD *)v56;
      v55 = 0;
      v16 = *(bool (__fastcall **)(CRoundedRectangleShape *__hidden, unsigned int *))(v15 + 64);
      if ( v16 == CRoundedRectangleShape::IsRectangles )
      {
        if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(*((_QWORD *)v56 + 2)
                                                                                                 + 16LL)) )
        {
          goto LABEL_17;
        }
LABEL_54:
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 13) + 64LL))(
                *((_QWORD *)this + 13),
                124LL) )
        {
          std::vector<CShapeRenderTask>::_Emplace_one_at_back<>((char **)a2 + 62);
          v44 = *((_QWORD *)a2 + 63);
          v45 = *((_QWORD *)this + 13);
          *(_DWORD *)(v44 - 56) = 4;
          v46 = *((_OWORD *)this + 9);
          *(_QWORD *)(v44 - 32) = v45;
          *(_OWORD *)(v44 - 48) = v46;
          goto LABEL_23;
        }
        goto LABEL_17;
      }
      if ( v16 == CRectanglesShape::IsRectangles )
      {
        v43 = (__int64)(*((_QWORD *)v56 + 3) - *((_QWORD *)v56 + 2)) >> 4;
      }
      else if ( v16 == CRegionShape::IsRectangles )
      {
        LODWORD(v43) = FastRegion::CRegion::GetRectangleCount((int **)v56 + 2);
      }
      else
      {
        if ( !v16(v56, (unsigned int *)&v55) )
        {
          goto LABEL_17;
        }
        LODWORD(v43) = v55;
      }
      if ( (_DWORD)v43 == 1 )
      {
        goto LABEL_54;
      }
    }
LABEL_17:
    v17 = *((_QWORD *)this + 13);
    v18 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 64LL);
    if ( (char *)v18 == (char *)CLinearGradientBrush::IsOfType )
    {
      if ( !CGradientBrush::IsOfType(v17, 22) )
      {
LABEL_19:
        v19 = *((_QWORD *)this + 13);
        v20 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v19 + 64LL);
        if ( v20 == CLinearGradientBrush::IsOfType )
        {
          if ( !CGradientBrush::IsOfType(v19, 71) )
          {
            goto LABEL_24;
          }
          goto LABEL_21;
        }
        if ( v20(v19, 71) )
        {
LABEL_21:
          std::vector<CShapeRenderTask>::_Emplace_one_at_back<>((char **)a2 + 62);
          v21 = *((_QWORD *)a2 + 63);
          v22 = *((_QWORD *)this + 15);
          v23 = *((_QWORD *)this + 13);
          *(_DWORD *)(v21 - 56) = 3;
          *(_QWORD *)(v21 - 48) = v22;
          v24 = *((_OWORD *)this + 9);
          *(_QWORD *)(v21 - 24) = v23;
LABEL_22:
          *(_OWORD *)(v21 - 40) = v24;
LABEL_23:
          v6 = 0;
        }
LABEL_24:
        v25 = (float *)*((_QWORD *)this + 14);
        if ( v25 )
        {
          v26 = *(char (__fastcall **)(CColorBrush *, struct CDrawingContext *, bool *))(*(_QWORD *)v25 + 312LL);
          if ( v26 == CColorBrush::IsReadyToDraw )
          {
            v27 = IsCloseRealZero(v25[29], 0.0000011920929);
            v54[0] = v27;
LABEL_27:
            if ( !v27 && *((_QWORD *)this + 16) )
            {
              v28 = fmaxf(0.0, *((float *)this + 52));
              if ( *((_BYTE *)this + 212) )
              {
                v28 = v28 * fminf(*((float *)a2 + 122), *((float *)a2 + 123));
              }
              v29 = CSpriteVectorShape::EnsureStrokeStyleForRender(this);
              v6 = v29;
              if ( v29 >= 0 )
              {
                v32 = *((_QWORD *)this + 14);
                v33 = *(bool (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v32 + 64LL);
                if ( v33 == CColorBrush::IsOfType )
                {
                  v34 = CColorBrush::IsOfType(v32, 0x16uLL);
                }
                else
                {
                  v34 = v33(v32, 22uLL);
                }
                if ( v34 )
                {
                  std::vector<CShapeRenderTask>::_Emplace_one_at_back<>((char **)a2 + 62);
                  v35 = *((_QWORD *)this + 14);
                  v6 = 0;
                  v36 = *((_QWORD *)a2 + 63);
                  v37 = *((_QWORD *)this + 15);
                  v38 = *((_QWORD *)this + 17);
                  *(_DWORD *)(v36 - 56) = 5;
                  *(_QWORD *)(v36 - 48) = v37;
                  v39 = *(_OWORD *)(v35 + 104);
                  *(_QWORD *)(v36 - 16) = v38;
                  *(float *)(v36 - 24) = v28;
                  *(_OWORD *)(v36 - 40) = v39;
                }
                else if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 14) + 64LL))(
                            *((_QWORD *)this + 14),
                            71LL) )
                {
                  std::vector<CShapeRenderTask>::_Emplace_one_at_back<>((char **)a2 + 62);
                  v49 = *((_QWORD *)a2 + 63);
                  v6 = 0;
                  v50 = *((_QWORD *)this + 15);
                  v51 = *((_QWORD *)this + 14);
                  v52 = *((_QWORD *)this + 17);
                  *(_DWORD *)(v49 - 56) = 6;
                  *(_QWORD *)(v49 - 48) = v50;
                  v53 = *((_OWORD *)this + 9);
                  *(_QWORD *)(v49 - 24) = v51;
                  *(float *)(v49 - 16) = v28;
                  *(_OWORD *)(v49 - 40) = v53;
                  *(_QWORD *)(v49 - 8) = v52;
                }
              }
              else
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0x17Bu, 0LL);
              }
            }
            goto LABEL_33;
          }
          v47 = (CGradientBrush *)*((_QWORD *)this + 14);
          if ( (char *)v26 == (char *)CGradientBrush::IsReadyToDraw )
          {
            IsReadyToDraw = CGradientBrush::IsReadyToDraw(v47, 0LL, v54);
          }
          else
          {
            IsReadyToDraw = v26(v47, 0LL, v54);
          }
          if ( IsReadyToDraw )
          {
            v27 = v54[0];
            goto LABEL_27;
          }
        }
LABEL_33:
        v7 = v56;
        goto LABEL_34;
      }
    }
    else
    {
      if ( (char *)v18 == (char *)CColorBrush::IsOfType )
      {
        v40 = CColorBrush::IsOfType(v17, 0x16uLL);
      }
      else
      {
        v40 = v18(v17, 22LL);
      }
      if ( !v40 )
      {
        goto LABEL_19;
      }
    }
    std::vector<CShapeRenderTask>::_Emplace_one_at_back<>((char **)a2 + 62);
    v41 = *((_QWORD *)this + 13);
    v21 = *((_QWORD *)a2 + 63);
    v42 = *((_QWORD *)this + 15);
    *(_DWORD *)(v21 - 56) = 2;
    *(_QWORD *)(v21 - 48) = v42;
    v24 = *(_OWORD *)(v41 + 104);
    goto LABEL_22;
  }
LABEL_34:
  if ( v57 && v7 )
  {
    v30 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v7;
    if ( v30 == CRectanglesShape::`scalar deleting destructor' )
    {
      CRectanglesShape::~CRectanglesShape(v7);
      CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v7);
    }
    else if ( v30 == CRoundedRectangleShape::`vector deleting destructor' )
    {
      CRoundedRectangleShape::~CRoundedRectangleShape(v7);
      CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v7);
    }
    else if ( v30 == CPolygonShape::`scalar deleting destructor' )
    {
      CPolygonShape::`scalar deleting destructor'(v7, 1);
    }
    else
    {
      v30(v7, 1);
    }
  }
  return v6;
}
