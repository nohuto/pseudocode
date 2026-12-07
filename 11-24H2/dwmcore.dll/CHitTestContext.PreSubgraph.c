/*
 * XREFs of ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ??$WalkSubtree@VCHitTestContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCHitTestContext@@W4WalkReason@@@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?BspHitTest@CHitTestContext@@AEAAJAEBVCMILMatrix@@PEAVCPolygon@@@Z
 *     ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     ?GetBspPolygonList@CVisual@@QEBAPEAV?$DynArray@PEAVCPolygon@@$0A@@@XZ
 *     ?GetBspPolygonListCount@CVisual@@IEBAIXZ
 *     ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRegionShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRoundedRectangleShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetPointInLocalSpace@CHitTestContext@@SA_NAEBUD2D_POINT_2F@@AEBVCMILMatrix@@PEAU2@@Z
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTargetResource@?$CWeakReference@VCVisual@@@@QEBAPEAVCVisual@@XZ
 *     ?GetTightBounds@CRectanglesShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTightBounds@CRegionShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTransformParentDataInternal@CVisual@@QEBAPEAUTransformParentData@@XZ
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?Grow@?$CWatermarkStack@W4Enum@MilBackfaceVisibility@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?HasBspPolygonList@CVisual@@IEBA_NXZ
 *     ?InputTransparencyEvaluation@DWM@InputTraceLogging@@SAXPEBVCInteraction@@_N@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsOfType@?$CEffectGeneratedT@VCEffect@@VCPropertyChangeResource@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Push@CMatrixStack@@QEAAJPEBVCMILMatrix@@_N@Z
 *     ?PushHoverPointer@CHoverPointerSource@@UEAAJAEBUD2D_POINT_2F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SupportsInteractionType@CInteractionProcessor@@QEBAHW4InputType@@I_N@Z
 *     ?SupportsPointerType@CInteraction@@UEBAHW4InputType@@W4SupportedTypeOption@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CHitTestContext::PreSubgraph(CHitTestContext *this, const struct CVisualTree *a2, bool *a3)
{
  struct D2D_POINT_2F v3; // r13
  __int64 v4; // rbx
  unsigned __int32 v5; // esi
  __int64 v6; // r15
  __int64 v7; // rax
  CHitTestContext *v8; // rdi
  _BYTE *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  char *v14; // rax
  int v15; // r15d
  __int64 v16; // rdi
  unsigned int v17; // eax
  _QWORD **v18; // r15
  unsigned int v19; // eax
  __int64 v21; // rax
  __int64 i; // rcx
  __int64 ****v23; // rcx
  __int64 ***v24; // rcx
  __int64 **j; // rax
  _DWORD *v26; // r8
  __int64 v27; // rax
  _BYTE *v28; // rdx
  __int64 n; // rcx
  __int64 *v30; // rax
  __int64 v31; // rax
  bool v32; // zf
  struct CGeometry *(__fastcall *v33)(CWindowNode *__hidden); // rax
  CGeometry *v34; // r13
  struct CMILMatrix *v35; // rax
  signed __int32 v36; // eax
  CVisual *v37; // rcx
  signed __int32 v38; // eax
  float v39; // xmm1_4
  const struct D2D_POINT_2F *v40; // r15
  float v41; // xmm1_4
  _DWORD *v42; // r8
  __int64 v43; // r9
  _BYTE *v44; // r10
  __int64 v45; // rcx
  _BYTE *v46; // rax
  _QWORD *v47; // rax
  bool v48; // al
  int v49; // edi
  _DWORD *v50; // r8
  __int64 v51; // rax
  _BYTE *v52; // rdx
  unsigned int k; // ecx
  _QWORD *v54; // r15
  __int64 (__fastcall *v55)(); // rax
  signed __int32 ShapeData; // eax
  CRectanglesShape *v57; // r13
  float v58; // xmm5_4
  float v59; // xmm7_4
  float v60; // xmm4_4
  float v61; // xmm6_4
  float v62; // xmm8_4
  float v63; // xmm2_4
  float v64; // xmm3_4
  CRectanglesShape *(__fastcall **v65)(CRectanglesShape *, char); // rax
  bool (__fastcall *v66)(CRoundedRectangleShape *__hidden, unsigned int *); // rax
  CPolygonShape *(__fastcall **v67)(CPolygonShape *, char); // rax
  __int64 (__fastcall *v68)(CRoundedRectangleShape *, const struct CMILMatrix *, struct ID2D1Geometry **); // rsi
  signed __int32 D2DGeometry; // eax
  signed __int32 v70; // r15d
  signed __int32 v71; // eax
  struct ID2D1Geometry *v72; // rcx
  struct CInteraction *InteractionInternal; // rax
  unsigned int v74; // r15d
  unsigned __int64 v75; // r13
  int v76; // ecx
  __int64 v77; // rcx
  __int64 (__fastcall *v78)(__int64, int, int); // rax
  __int64 v80; // r8
  __int64 (__fastcall *v81)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  int v82; // eax
  CPolygonShape *(__fastcall *v83)(CPolygonShape *, char); // r8
  struct CTreeEffect *(__fastcall *v84)(CLayerVisual *); // rax
  __int64 v85; // rax
  char v86; // al
  unsigned int jj; // eax
  __int64 v88; // rax
  __int64 v89; // rax
  CPolygonShape *(__fastcall **v90)(CPolygonShape *, char); // rax
  CPolygonShape *(__fastcall *v91)(CPolygonShape *, char); // rax
  signed __int32 TightBounds; // eax
  BOOL v93; // eax
  bool v94; // al
  CRectanglesShape *v95; // rbx
  CRectanglesShape *(__fastcall *v96)(CRectanglesShape *, char); // r8
  struct TransformParentData *TransformParentDataInternal; // rax
  __int64 v98; // rcx
  __int64 (*v99)(void); // rax
  __int64 *v100; // r15
  __int64 TargetResource; // rax
  __int64 v102; // r15
  __int64 v103; // rax
  __int64 v104; // rax
  __int64 v105; // rax
  _DWORD *v106; // r8
  __int64 v107; // rax
  _BYTE *v108; // rdx
  __int64 ii; // rcx
  _QWORD *v110; // rcx
  CHoverPointerSource *v111; // rcx
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *v113; // r10
  _LIST_ENTRY *m; // rcx
  CHoverPointerSource *v115; // rcx
  __int64 (__fastcall *v116)(); // rax
  __int64 v117; // r8
  char *v118; // rcx
  unsigned int (__fastcall *v119)(char *, __int64, __int64); // rax
  int v121; // eax
  CHitTestContext *v122; // rdi
  unsigned int BspPolygonListCount; // r14d
  _QWORD *BspPolygonList; // rax
  signed __int32 v125; // eax
  __int64 v126; // r8
  int v127; // ecx
  int v128; // ecx
  bool v129; // [rsp+30h] [rbp-D0h] BYREF
  char v130; // [rsp+31h] [rbp-CFh]
  struct D2D_POINT_2F v131; // [rsp+38h] [rbp-C8h] BYREF
  int v132; // [rsp+40h] [rbp-C0h] BYREF
  struct ID2D1Geometry *v133; // [rsp+48h] [rbp-B8h] BYREF
  BOOL v134; // [rsp+50h] [rbp-B0h]
  CPathSegmentsShape *v135; // [rsp+58h] [rbp-A8h] BYREF
  char v136; // [rsp+60h] [rbp-A0h]
  CHitTestContext *v137; // [rsp+68h] [rbp-98h]
  __int64 v138; // [rsp+70h] [rbp-90h]
  float v139[3]; // [rsp+80h] [rbp-80h] BYREF
  float v140; // [rsp+8Ch] [rbp-74h]
  float v141; // [rsp+90h] [rbp-70h]
  float v142; // [rsp+94h] [rbp-6Ch]
  float v143; // [rsp+9Ch] [rbp-64h]
  float v144; // [rsp+B0h] [rbp-50h]
  float v145; // [rsp+B4h] [rbp-4Ch]
  float v146; // [rsp+BCh] [rbp-44h]
  _BYTE v147[64]; // [rsp+D0h] [rbp-30h] BYREF
  int v148; // [rsp+110h] [rbp+10h]
  __m128 v149[4]; // [rsp+120h] [rbp+20h] BYREF
  int v150; // [rsp+160h] [rbp+60h]
  __int128 v151; // [rsp+170h] [rbp+70h] BYREF
  __int64 v152; // [rsp+180h] [rbp+80h]
  struct D2D_RECT_F v153; // [rsp+188h] [rbp+88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v3 = (struct D2D_POINT_2F)*((_QWORD *)this + 3);
  v4 = *((_QWORD *)this + 2);
  v5 = 0;
  v6 = 0LL;
  v138 = 0LL;
  v7 = *(_QWORD *)a2;
  v8 = this;
  v137 = this;
  v131 = v3;
  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(v7 + 184))(a2) )
  {
    v6 = v4 + 328;
LABEL_3:
    v138 = v6;
    goto LABEL_4;
  }
  v12 = *(_QWORD *)(v4 + 232);
  if ( *(int *)v12 < 0 )
  {
    v21 = *(unsigned int *)(v12 + 4);
    v11 = (_BYTE *)(v12 + 8);
    v13 = 0LL;
    for ( i = 0LL; (unsigned int)i < (unsigned int)v21; ++v11 )
    {
      if ( *v11 == 1 )
      {
        break;
      }
      i = (unsigned int)(i + 1);
    }
    if ( (unsigned int)i >= (unsigned int)v21 )
    {
      v23 = 0LL;
    }
    else
    {
      v11 = (_BYTE *)(v21 + 15);
      v23 = (__int64 ****)(v21 + 15 + v12 + 8 * i - (((_BYTE)v21 + 15) & 7));
    }
    v24 = *v23;
    if ( v24 )
    {
      for ( j = *v24; j != (__int64 **)v24; j = (__int64 **)*j )
      {
        if ( j[4] == (__int64 *)a2 )
        {
          v6 = (__int64)(j - 44);
          goto LABEL_3;
        }
      }
    }
    goto LABEL_3;
  }
LABEL_4:
  v14 = (char *)a2 + 80;
  if ( v4 != *((_QWORD *)a2 + 9) )
  {
    v14 = (char *)(v4 + 152);
  }
  v151 = *(_OWORD *)v14;
  v152 = *((_QWORD *)v14 + 2);
  *(_BYTE *)(v4 + 108) = 0;
  *(_BYTE *)(v6 + 14) = 0;
  *a3 = 1;
  v15 = *(_DWORD *)(v4 + 212);
  if ( v15 != -1 )
  {
    v16 = (__int64)v8 + 168;
    if ( *(_DWORD *)(v16 + 8) == *(_DWORD *)(v16 + 12)
      && (v121 = CWatermarkStack<enum MilBackfaceVisibility::Enum,64,2,10>::Grow(v16, v11, v12, v13, (const void **)v16),
          v121 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)(unsigned int)v121);
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)v16 + 4LL * *(unsigned int *)(v16 + 8)) = v15;
      v17 = *(_DWORD *)(v16 + 20);
      if ( v17 <= ++*(_DWORD *)(v16 + 8) )
      {
        v17 = *(_DWORD *)(v16 + 8);
      }
      *(_DWORD *)(v16 + 20) = v17;
    }
    v8 = v137;
  }
  v18 = 0LL;
  v19 = *((float *)&v152 + 1) <= *(float *)&v152;
  if ( *((float *)&v151 + 2) <= *(float *)&v151 )
  {
    ++v19;
  }
  if ( *((float *)&v151 + 3) <= *((float *)&v151 + 1) )
  {
    ++v19;
  }
  if ( v19 > 1 || (*(_BYTE *)(v4 + 105) & 0x10) != 0 )
  {
    goto LABEL_17;
  }
  if ( *(_DWORD *)(v4 + 112) )
  {
    goto LABEL_31;
  }
  v50 = *(_DWORD **)(v4 + 232);
  if ( (*v50 & 0x800000) == 0 )
  {
    goto LABEL_31;
  }
  v51 = (unsigned int)v50[1];
  v52 = v50 + 2;
  for ( k = 0; k < (unsigned int)v51; ++v52 )
  {
    if ( *v52 == 9 )
    {
      break;
    }
    ++k;
  }
  if ( k < (unsigned int)v51 )
  {
    v18 = (_QWORD **)((char *)v50 + v51 + 8LL * k - (((_BYTE)v51 + 15) & 7) + 15);
  }
  v54 = *v18;
  v55 = *(__int64 (__fastcall **)())(*v54 + 64LL);
  if ( v55 != CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
  {
    if ( ((unsigned __int8 (__fastcall *)(_QWORD *, __int64))v55)(v54, 171LL) )
    {
      goto LABEL_233;
    }
LABEL_231:
    v116 = *(__int64 (__fastcall **)())(*v54 + 64LL);
    if ( v116 != CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType
      && !((unsigned __int8 (__fastcall *)(_QWORD *, __int64))v116)(v54, 56LL) )
    {
      goto LABEL_31;
    }
    v54 = (_QWORD *)v54[11];
    goto LABEL_233;
  }
  if ( !CEffectGeneratedT<CEffect,CPropertyChangeResource>::IsOfType((__int64)v54, 171) )
  {
    goto LABEL_231;
  }
LABEL_233:
  if ( v54 )
  {
LABEL_17:
    *a3 = 0;
    return v5;
  }
LABEL_31:
  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
  {
    goto LABEL_32;
  }
  if ( v4 == *((_QWORD *)a2 + 9) )
  {
    goto LABEL_32;
  }
  TransformParentDataInternal = CVisual::GetTransformParentDataInternal((CVisual *)v4);
  if ( !TransformParentDataInternal )
  {
    goto LABEL_32;
  }
  v98 = *(_QWORD *)TransformParentDataInternal;
  v99 = *(__int64 (**)(void))(**(_QWORD **)TransformParentDataInternal + 184LL);
  if ( (char *)v99 != (char *)CVisualReferenceController::GetVisualNoRef )
  {
    TargetResource = v99();
    goto LABEL_162;
  }
  v100 = (__int64 *)(v98 + 80);
  if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>((_QWORD *)(v98 + 80), 0LL) )
  {
    TargetResource = CWeakReference<CVisual>::GetTargetResource(*v100);
LABEL_162:
    v102 = TargetResource;
    goto LABEL_163;
  }
  v102 = 0LL;
LABEL_163:
  if ( v102 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
    {
      v103 = v4 + 328;
LABEL_166:
      if ( v103 && !*(_BYTE *)(v103 + 12) )
      {
        v104 = v102;
        while ( v102 )
        {
          if ( v102 == *((_QWORD *)a2 + 9) )
          {
            goto LABEL_32;
          }
          if ( v104 )
          {
            v104 = *(_QWORD *)(v104 + 88);
            if ( v104 )
            {
              if ( v102 == v104 )
              {
                break;
              }
              v104 = *(_QWORD *)(v104 + 88);
              if ( v102 == v104 )
              {
                break;
              }
            }
          }
          v102 = *(_QWORD *)(v102 + 88);
        }
        goto LABEL_17;
      }
    }
    else
    {
      TreeDataListHead = CVisual::GetTreeDataListHead((CVisual *)v4);
      v113 = TreeDataListHead;
      if ( TreeDataListHead )
      {
        for ( m = TreeDataListHead->Flink; m != v113; m = m->Flink )
        {
          v103 = (__int64)&m[-22];
          if ( (const struct CVisualTree *)m[2].Flink == a2 )
          {
            goto LABEL_166;
          }
        }
      }
    }
  }
LABEL_32:
  v26 = *(_DWORD **)(v4 + 232);
  if ( (*v26 & 0x1000000) == 0 )
  {
    goto LABEL_38;
  }
  v27 = (unsigned int)v26[1];
  v28 = v26 + 2;
  for ( n = 0LL; (unsigned int)n < (unsigned int)v27; ++v28 )
  {
    if ( *v28 == 8 )
    {
      break;
    }
    n = (unsigned int)(n + 1);
  }
  v30 = (unsigned int)n >= (unsigned int)v27
      ? 0LL
      : (__int64 *)((char *)v26 + 8 * n - (((_BYTE)v27 + 15) & 7) + v27 + 15);
  v31 = *v30;
  if ( !v31 || (*(_BYTE *)(v31 + 200) & 8) == 0 )
  {
    goto LABEL_38;
  }
  InteractionInternal = CVisual::GetInteractionInternal((CVisual *)v4);
  v74 = *((_DWORD *)v8 + 22);
  v75 = (unsigned __int64)InteractionInternal;
  if ( v74 == 6 )
  {
    v117 = *((unsigned int *)v8 + 23);
    v118 = (char *)InteractionInternal + 72;
    v119 = *(unsigned int (__fastcall **)(char *, __int64, __int64))(*((_QWORD *)InteractionInternal + 9) + 88LL);
    if ( !((char *)v119 == (char *)&CInteraction::SupportsInteractionType
         ? CInteractionProcessor::SupportsInteractionType((__int64)(v118 + 288), 6, v117, 0)
         : v119(v118, 6LL, v117)) )
    {
      v74 = 5;
    }
  }
  v76 = *((_DWORD *)v8 + 22);
  if ( v76 == 3 || (v127 = v76 - 2) == 0 || (v128 = v127 - 2) == 0 || (unsigned int)(v128 - 1) <= 1 )
  {
    v77 = v75 + 72;
    v78 = *(__int64 (__fastcall **)(__int64, int, int))(*(_QWORD *)(v75 + 72) + 80LL);
    if ( v78 == CInteraction::SupportsPointerType
       ? CInteraction::SupportsPointerType(v77, v74, 0)
       : (unsigned int)v78(v77, v74, 0) )
    {
      switch ( v74 )
      {
        case 6u:
          goto LABEL_103;
        case 4u:
          v126 = *((unsigned int *)v8 + 24);
          if ( (_DWORD)v126
            && !(*(unsigned int (__fastcall **)(unsigned __int64, __int64, __int64, _QWORD))(*(_QWORD *)(v75 + 72) + 88LL))(
                  v75 + 72,
                  4LL,
                  v126,
                  0LL) )
          {
            goto LABEL_204;
          }
          break;
        case 5u:
LABEL_103:
          v80 = *((unsigned int *)v8 + 23);
          v81 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(v75 + 72) + 88LL);
          if ( (char *)v81 == (char *)&CInteraction::SupportsInteractionType )
          {
            v82 = CInteractionProcessor::SupportsInteractionType(v75 + 360, v74, v80, 0);
          }
          else
          {
            v82 = v81(v75 + 72, v74, v80, 0LL);
          }
          if ( v82 )
          {
            break;
          }
          goto LABEL_204;
      }
      InputTraceLogging::DWM::InputTransparencyEvaluation(v75, 1u);
      v3 = v131;
      goto LABEL_38;
    }
  }
LABEL_204:
  InputTraceLogging::DWM::InputTransparencyEvaluation(v75, 0);
  if ( *((_BYTE *)v8 + 120) || *((_DWORD *)v8 + 22) != 2 || (*(_BYTE *)(v75 + 200) & 3) == 0 )
  {
    goto LABEL_17;
  }
  v3 = v131;
  if ( !*((_QWORD *)v8 + 14) )
  {
    *((_QWORD *)v8 + 14) = v4;
  }
LABEL_38:
  if ( !*a3 )
  {
    return v5;
  }
  v32 = *(_DWORD *)(v4 + 112) == 1;
  v150 = 0;
  if ( !v32 )
  {
    v130 = 0;
    goto LABEL_41;
  }
  if ( *(_QWORD *)&v3 && *(_DWORD *)(*(_QWORD *)&v3 + 112LL) == 1 )
  {
    LOBYTE(v5) = 1;
  }
  v84 = *(struct CTreeEffect *(__fastcall **)(CLayerVisual *))(*(_QWORD *)v4 + 224LL);
  if ( v84 == CLayerVisual::GetTreeEffect )
  {
    v85 = *(_QWORD *)(v4 + 688);
  }
  else
  {
    v85 = (__int64)v84((CLayerVisual *)v4);
  }
  if ( v85 )
  {
    goto LABEL_123;
  }
  v106 = *(_DWORD **)(v4 + 232);
  if ( (*v106 & 0x800000) == 0 )
  {
    goto LABEL_188;
  }
  v107 = (unsigned int)v106[1];
  v108 = v106 + 2;
  for ( ii = 0LL; (unsigned int)ii < (unsigned int)v107; ++v108 )
  {
    if ( *v108 == 9 )
    {
      break;
    }
    ii = (unsigned int)(ii + 1);
  }
  v110 = (unsigned int)ii >= (unsigned int)v107
       ? 0LL
       : (_QWORD *)((char *)v106 + 8 * ii - (((_BYTE)v107 + 15) & 7) + v107 + 15);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v110 + 64LL))(*v110, 59LL) )
  {
LABEL_123:
    v86 = 1;
  }
  else
  {
LABEL_188:
    v86 = 0;
  }
  if ( (_BYTE)v5 )
  {
    if ( !v86 )
    {
LABEL_126:
      v130 = 0;
      goto LABEL_41;
    }
  }
  else
  {
    v105 = *(_QWORD *)(v4 + 80);
    if ( (v105 & 2) != 0 )
    {
      v105 = *(_QWORD *)(v105 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      LODWORD(v105) = v105 & 1;
    }
    if ( !(_DWORD)v105 )
    {
      goto LABEL_126;
    }
  }
  v130 = 1;
LABEL_41:
  v33 = *(struct CGeometry *(__fastcall **)(CWindowNode *__hidden))(*(_QWORD *)v4 + 208LL);
  if ( v33 == CVisual::GetClipForHitTest )
  {
    if ( *(char *)(v4 + 105) < 0 )
    {
      v34 = 0LL;
    }
    else
    {
      v34 = *(CGeometry **)(v4 + 248);
    }
  }
  else if ( v33 == CWindowNode::GetClipForHitTest )
  {
    v34 = *(CGeometry **)(v4 + 816);
  }
  else
  {
    v34 = v33((CWindowNode *)v4);
  }
  v35 = (struct CMILMatrix *)v139;
  if ( !v34 )
  {
    v35 = 0LL;
  }
  v36 = CVisual::EnsureWorldTransform((CVisual *)v4, a2, (struct CMILMatrix *)v149, &v129, v35);
  v5 = v36;
  if ( v36 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0x88u, 0LL);
    return v5;
  }
  if ( v4 != *((_QWORD *)a2 + 9) )
  {
    v37 = *(CVisual **)(v4 + 88);
    v148 = 0;
    v38 = CVisual::EnsureWorldTransform(v37, a2, (struct CMILMatrix *)v147, 0LL, 0LL);
    v5 = v38;
    if ( v38 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0x8Fu, 0LL);
      return v5;
    }
    CMILMatrix::Transform3DBoundsHelper<1>((__int64)v147, (float *)&v151, (float *)&v151);
  }
  v39 = *((float *)v8 + 20);
  v40 = (const struct D2D_POINT_2F *)((char *)v8 + 80);
  if ( v39 < *(float *)&v151
    || *((float *)&v151 + 2) <= v39
    || (v41 = *((float *)v8 + 21), v41 < *((float *)&v151 + 1))
    || *((float *)&v151 + 3) <= v41 )
  {
    if ( v130 )
    {
      return v5;
    }
LABEL_73:
    *a3 = *(_BYTE *)(v4 + 108);
    return v5;
  }
  v42 = *(_DWORD **)(v4 + 232);
  if ( (*v42 & 0x1000000) == 0 )
  {
    goto LABEL_69;
  }
  v43 = (unsigned int)v42[1];
  v44 = v42 + 2;
  v45 = 0LL;
  if ( (_DWORD)v43 )
  {
    v46 = v42 + 2;
    do
    {
      if ( *v46 == 8 )
      {
        break;
      }
      v45 = (unsigned int)(v45 + 1);
      ++v46;
    }
    while ( (unsigned int)v45 < (unsigned int)v43 );
  }
  v47 = (unsigned int)v45 >= (unsigned int)v43
      ? 0LL
      : (_QWORD *)((char *)v42 + v43 + 8 * v45 - (((_BYTE)v43 + 15) & 7) + 15);
  if ( !*v47 )
  {
    goto LABEL_69;
  }
  for ( jj = 0; jj < (unsigned int)v43; ++v44 )
  {
    if ( *v44 == 8 )
    {
      break;
    }
    ++jj;
  }
  v88 = jj >= (unsigned int)v43 ? 0LL : (__int64)v42 + 8LL * jj - (((_BYTE)v43 + 15) & 7) + v43 + 15;
  if ( *(_QWORD *)(*(_QWORD *)v88 + 288LL) )
  {
    v48 = 1;
  }
  else
  {
LABEL_69:
    v48 = 0;
  }
  v49 = *((_DWORD *)v8 + 54) & 2;
  v129 = v48;
  v131 = 0LL;
  *(_BYTE *)(v4 + 108) = 1;
  if ( v34 )
  {
    v136 = 0;
    v135 = 0LL;
    ShapeData = CGeometry::GetShapeData(v34, (const struct D2D_SIZE_F *)(v4 + 144), &v135);
    v5 = ShapeData;
    if ( ShapeData < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeData, 0xA5u, 0LL);
      if ( !v136 )
      {
        return v5;
      }
      v95 = v135;
      if ( !v135 )
      {
        return v5;
      }
      v96 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v135;
      if ( v96 == CRectanglesShape::`scalar deleting destructor' )
      {
LABEL_149:
        CRectanglesShape::~CRectanglesShape(v95);
        CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v95);
        return v5;
      }
LABEL_155:
      if ( v96 == CRoundedRectangleShape::`vector deleting destructor' )
      {
        CRoundedRectangleShape::~CRoundedRectangleShape(v95);
        CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v95);
      }
      else if ( v96 == CPolygonShape::`scalar deleting destructor' )
      {
        CPolygonShape::`scalar deleting destructor'(v95, 1);
      }
      else
      {
        v96(v95, 1);
      }
      return v5;
    }
    v57 = v135;
    if ( !v135
      || (v58 = (float)(v40->x * v140) - v139[0],
          v59 = (float)(v40->x * v143) - v141,
          v60 = (float)(v40->y * v143) - v142,
          v61 = (float)(v40->y * v140) - v139[1],
          (float)(v58 * v60) == (float)(v59 * v61)) )
    {
LABEL_109:
      if ( v136 && v57 )
      {
        v83 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v57;
        if ( v83 == CRectanglesShape::`scalar deleting destructor' )
        {
          CRectanglesShape::~CRectanglesShape(v57);
          CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v57);
        }
        else if ( v83 == CRoundedRectangleShape::`vector deleting destructor' )
        {
          CRoundedRectangleShape::~CRoundedRectangleShape(v57);
          CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v57);
        }
        else if ( v83 == CPolygonShape::`scalar deleting destructor' )
        {
          CPolygonShape::`scalar deleting destructor'(v57, 1);
        }
        else
        {
          (**(void (__fastcall ***)(CRectanglesShape *, __int64))v57)(v57, 1LL);
        }
      }
      goto LABEL_72;
    }
    v62 = (float)(v58 * v60) - (float)(v59 * v61);
    v63 = (float)(v40->x * v146) - v144;
    v64 = (float)(v40->y * v146) - v145;
    v131.x = (float)((float)(v64 * v59) - (float)(v63 * v60)) / v62;
    v131.y = (float)((float)(v63 * v61) - (float)(v64 * v58)) / v62;
    v65 = *(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v135;
    v134 = 0;
    v132 = 0;
    v66 = (bool (__fastcall *)(CRoundedRectangleShape *__hidden, unsigned int *))v65[8];
    if ( v66 == CRoundedRectangleShape::IsRectangles )
    {
      if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(*((_QWORD *)v135 + 2)
                                                                                               + 16LL)) )
      {
        goto LABEL_90;
      }
      v132 = 1;
LABEL_137:
      v90 = *(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v57;
      v153 = 0LL;
      v91 = v90[6];
      if ( (char *)v91 == (char *)CRegionShape::GetTightBounds )
      {
        TightBounds = CRegionShape::GetTightBounds((__int64)v57, (__int64)&v153, 0LL);
      }
      else if ( (char *)v91 == (char *)CRectanglesShape::GetTightBounds )
      {
        TightBounds = CRectanglesShape::GetTightBounds((__int64)v57, &v153, 0LL);
      }
      else
      {
        TightBounds = ((__int64 (__fastcall *)(CRectanglesShape *, struct D2D_RECT_F *, _QWORD))v91)(v57, &v153, 0LL);
      }
      v70 = TightBounds;
      if ( TightBounds < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TightBounds, 0x77u, 0LL);
      }
      else
      {
        v93 = 0;
        if ( v131.x >= v153.left && v153.right > v131.x && v131.y >= v153.top )
        {
          v93 = v153.bottom > v131.y;
        }
        v134 = v93;
      }
      goto LABEL_145;
    }
    if ( v66 == CRectanglesShape::IsRectangles )
    {
      v89 = (__int64)(*((_QWORD *)v135 + 3) - *((_QWORD *)v135 + 2)) >> 4;
      v132 = v89;
    }
    else if ( v66 == CRegionShape::IsRectangles )
    {
      LODWORD(v89) = FastRegion::CRegion::GetRectangleCount((int **)v135 + 2);
      v132 = v89;
    }
    else
    {
      if ( !v66(v135, (unsigned int *)&v132) )
      {
        goto LABEL_90;
      }
      LODWORD(v89) = v132;
    }
    if ( (_DWORD)v89 == 1 )
    {
      goto LABEL_137;
    }
LABEL_90:
    v67 = *(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v57;
    v133 = 0LL;
    v68 = (__int64 (__fastcall *)(CRoundedRectangleShape *, const struct CMILMatrix *, struct ID2D1Geometry **))v67[3];
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v133);
    if ( (char *)v68 == (char *)CRegionShape::GetD2DGeometry )
    {
      D2DGeometry = CRegionShape::GetD2DGeometry((int **)v57, 0LL, &v133);
    }
    else if ( v68 == CRoundedRectangleShape::GetD2DGeometry )
    {
      D2DGeometry = CRoundedRectangleShape::GetD2DGeometry(v57, 0LL, &v133);
    }
    else if ( v68 == CPathSegmentsShape::GetD2DGeometry )
    {
      D2DGeometry = CPathSegmentsShape::GetD2DGeometry(v57, 0LL, &v133);
    }
    else
    {
      D2DGeometry = v68(v57, 0LL, &v133);
    }
    v70 = D2DGeometry;
    if ( D2DGeometry < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DGeometry, 0x7Eu, 0LL);
      v72 = v133;
      if ( !v133 )
      {
        goto LABEL_145;
      }
    }
    else
    {
      v71 = (*(__int64 (__fastcall **)(struct ID2D1Geometry *, struct D2D_POINT_2F, _QWORD))(*(_QWORD *)v133 + 56LL))(
              v133,
              v131,
              0LL);
      v70 = v71;
      if ( v71 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v71, 0x80u, 0LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v133);
        goto LABEL_145;
      }
      v72 = v133;
      if ( !v133 )
      {
LABEL_145:
        v5 = v70;
        v94 = v134;
        if ( v70 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v70, 0x17Bu, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v70, 0xADu, 0LL);
          if ( !v136 )
          {
            return v5;
          }
          v95 = v135;
          if ( !v135 )
          {
            return v5;
          }
          v96 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v135;
          if ( v96 == CRectanglesShape::`scalar deleting destructor' )
          {
            goto LABEL_149;
          }
          goto LABEL_155;
        }
        v57 = v135;
        v5 = v70;
        *(_BYTE *)(v4 + 108) = v94;
        if ( v94 && v129 )
        {
          if ( v49 )
          {
            v111 = (CHoverPointerSource *)*((_QWORD *)CVisual::GetInteractionInternal((CVisual *)v4) + 36);
            if ( v111 )
            {
              if ( **(__int64 (__fastcall ***)(CHoverPointerSource *, const struct D2D_POINT_2F *))v111 == CHoverPointerSource::PushHoverPointer )
              {
                CHoverPointerSource::PushHoverPointer(v111, &v131);
              }
              else
              {
                (**(void (__fastcall ***)(CHoverPointerSource *, struct D2D_POINT_2F *))v111)(v111, &v131);
              }
              v57 = v135;
            }
          }
        }
        goto LABEL_109;
      }
    }
    v133 = 0LL;
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v72 + 16LL))(v72);
    goto LABEL_145;
  }
  if ( v48 )
  {
    if ( v49 )
    {
      if ( CHitTestContext::GetPointInLocalSpace(v40, (const struct CMILMatrix *)v149, &v131) )
      {
        v115 = (CHoverPointerSource *)*((_QWORD *)CVisual::GetInteractionInternal((CVisual *)v4) + 36);
        if ( v115 )
        {
          if ( **(__int64 (__fastcall ***)(CHoverPointerSource *, const struct D2D_POINT_2F *))v115 == CHoverPointerSource::PushHoverPointer )
          {
            CHoverPointerSource::PushHoverPointer(v115, &v131);
          }
          else
          {
            (**(void (__fastcall ***)(CHoverPointerSource *, struct D2D_POINT_2F *))v115)(v115, &v131);
          }
        }
      }
    }
  }
LABEL_72:
  if ( !v130 )
  {
    goto LABEL_73;
  }
  if ( CVisual::HasBspPolygonList((CVisual *)v4) && *(_BYTE *)(v4 + 108) )
  {
    v148 = 0;
    v129 = 0;
    CVisual::CalcTransform((CVisual *)v4, (CVisual **)a2, 0LL, &v129, (struct CMILMatrix *)v147, 0LL);
    v122 = v137;
    CMatrixStack::Push((CHitTestContext *)((char *)v137 + 192), (const struct CMILMatrix *)v147, 0);
    *(_BYTE *)(v138 + 14) = 1;
    BspPolygonListCount = CVisual::GetBspPolygonListCount((CVisual *)v4);
    while ( BspPolygonListCount && !*((_QWORD *)v122 + 13) )
    {
      --BspPolygonListCount;
      BspPolygonList = (_QWORD *)CVisual::GetBspPolygonList(v4);
      v125 = CHitTestContext::BspHitTest(
               (const struct D2D_POINT_2F *)v122,
               v149,
               *(__m128 **)(*BspPolygonList + 8LL * BspPolygonListCount));
      v5 = v125;
      if ( v125 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v125, 0xD4u, 0LL);
        return v5;
      }
    }
  }
  *a3 = 0;
  return v5;
}
