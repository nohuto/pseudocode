/*
 * XREFs of ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ?CreateSectionBitmapSubRects@CGdiSpriteBitmap@@AEAAJII@Z
 *     ?DxBltConsumedTelemetry@CWindowNode@@AEBAXPEAVCDrawingContext@@PEAVCGdiSpriteBitmap@@@Z
 *     ?DxFlipConsumedTelemetry@CWindowNode@@AEBAXPEAVCDrawingContext@@PEAVCCompositionSurfaceBitmap@@@Z
 *     ?EnsureBitmapRealization@CGdiSpriteBitmap@@AEAA_NXZ
 *     ?EnsureEffectiveSpriteClip@CWindowNode@@AEAAJXZ
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetOcclusionInfo@CTreeData@@QEAAPEAVCOcclusionInfo@@I_N@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetSpriteBitmapZ@CWindowOcclusionInfo@@QEBAHPEBVCVisualTree@@@Z
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyFrameContainsProtectedContent@CDrawingContext@@QEAAXXZ
 *     ?RenderBlackContent@CWindowNode@@AEAAJPEAVCDrawingContext@@@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateZFromValidParent@COcclusionInfo@@MEAAXPEBVCVisualTree@@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNode::RenderContent(CWindowNode *this, const struct CVisualTree **a2, bool *a3)
{
  const struct CVisualTree *v5; // rbx
  struct COcclusionInfo *OcclusionInfo; // rbp
  const struct CVisualTree *v7; // rdi
  unsigned int v8; // ebx
  CTreeData *v9; // rax
  signed __int32 v10; // edi
  signed __int32 v11; // ebx
  signed __int32 v12; // eax
  int v13; // ebx
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *v16; // r10
  _LIST_ENTRY *i; // rcx
  __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  __int64 v20; // rax
  int SpriteBitmapZ; // r13d
  int v22; // eax
  unsigned int v23; // ecx
  __int64 v24; // rdx
  _BYTE *v25; // r8
  int v26; // eax
  unsigned int v27; // ebx
  __int64 Count; // rax
  _QWORD *v29; // rcx
  struct CCompositionSurfaceBitmap *v30; // rbx
  int v31; // r15d
  struct CComposition *CurrentFrameId; // rax
  CGeometry *v33; // rcx
  LONG **v34; // rax
  struct IBitmapResource *v35; // r9
  unsigned __int64 j; // r15
  int v37; // eax
  __int64 v38; // rcx
  struct CShape *v39; // [rsp+40h] [rbp-38h] BYREF
  char v40; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct CVisualTree *v42; // [rsp+80h] [rbp+8h]

  if ( *((char *)this + 106) < 0 )
  {
    CDrawingContext::NotifyFrameContainsProtectedContent((CDrawingContext *)a2);
    if ( *((_BYTE *)g_pComposition + 6506) )
    {
      *v25 = 1;
      v26 = CWindowNode::RenderBlackContent(this, (struct CDrawingContext *)a2);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          903LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windownode.cpp",
          (const char *)(unsigned int)v26);
      }
      return v27;
    }
  }
  v5 = a2[995];
  OcclusionInfo = 0LL;
  v7 = a2[993];
  v42 = v7;
  if ( v5 )
  {
    v8 = *((_DWORD *)v5 + 374);
    if ( v8 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v7 + 184LL))(v7) )
      {
        v9 = (CWindowNode *)((char *)this + 328);
LABEL_6:
        if ( v9 )
        {
          OcclusionInfo = CTreeData::GetOcclusionInfo(v9, v8, 1);
        }
      }
      else
      {
        TreeDataListHead = CVisual::GetTreeDataListHead(this);
        v16 = TreeDataListHead;
        if ( TreeDataListHead )
        {
          for ( i = TreeDataListHead->Flink; i != v16; i = i->Flink )
          {
            v9 = (CTreeData *)&i[-22];
            if ( (const struct CVisualTree *)i[2].Flink == v7 )
            {
              goto LABEL_6;
            }
          }
        }
      }
    }
  }
  if ( (*((_BYTE *)this + 896) & 8) == 0 || *((_BYTE *)this + 753) )
  {
    goto LABEL_9;
  }
  v18 = *((_QWORD *)this + 104);
  if ( (v18 & 2) != 0 )
  {
    v19 = v18 & 0xFFFFFFFFFFFFFFFCuLL;
    v20 = *(_QWORD *)v19;
  }
  else
  {
    v20 = *((_QWORD *)this + 104) & 1LL;
    v19 = v18 & 0xFFFFFFFFFFFFFFFCuLL;
  }
  if ( v20 )
  {
    if ( v20 != 1 )
    {
      v19 = *(_QWORD *)(v19 + 16);
    }
  }
  else
  {
    v19 = 0LL;
  }
  SpriteBitmapZ = 0;
  if ( OcclusionInfo )
  {
    SpriteBitmapZ = CWindowOcclusionInfo::GetSpriteBitmapZ(OcclusionInfo, v7);
  }
  v22 = CWindowNode::EnsureEffectiveSpriteClip(this);
  v10 = v22;
  if ( v22 < 0 )
  {
    v24 = 821LL;
  }
  else
  {
    CWindowNode::DxBltConsumedTelemetry(this, (struct CDrawingContext *)a2, (struct CGdiSpriteBitmap *)v19);
    v23 = *((_DWORD *)a2[5] + 240);
    if ( (*(_DWORD *)(v19 + 432) > v23 || *(_DWORD *)(v19 + 436) > v23)
      && (*(_QWORD *)(v19 + 456) != *(_QWORD *)(v19 + 464)
       || *(_QWORD *)(v19 + 360)
       && CGdiSpriteBitmap::EnsureBitmapRealization((CGdiSpriteBitmap *)v19)
       && (int)CGdiSpriteBitmap::CreateSectionBitmapSubRects((CGdiSpriteBitmap *)v19) >= 0) )
    {
      for ( j = 0LL; ; ++j )
      {
        v38 = *(_QWORD *)(v19 + 456);
        if ( j >= (*(_QWORD *)(v19 + 464) - v38) >> 3 )
        {
          break;
        }
        v22 = CWindowNode::RenderImage(
                this,
                (struct CDrawingContext *)a2,
                OcclusionInfo,
                (struct IBitmapResource *)((*(_QWORD *)(v38 + 8 * j) + 72LL) & -(__int64)(*(_QWORD *)(v38 + 8 * j) != 0LL)),
                *((LONG ***)this + 111),
                1,
                SpriteBitmapZ);
        v10 = v22;
        if ( v22 < 0 )
        {
          v24 = 846LL;
          goto LABEL_75;
        }
      }
      goto LABEL_9;
    }
    v22 = CWindowNode::RenderImage(
            this,
            (struct CDrawingContext *)a2,
            OcclusionInfo,
            (struct IBitmapResource *)(v19 + 104),
            *((LONG ***)this + 111),
            1,
            SpriteBitmapZ);
    v10 = v22;
    if ( v22 >= 0 )
    {
LABEL_9:
      v10 = 0;
      goto LABEL_10;
    }
    v24 = 834LL;
  }
LABEL_75:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v24,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windownode.cpp",
    (const char *)(unsigned int)v22);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x396u, 0LL);
LABEL_10:
  if ( (*((_BYTE *)this + 896) & 0x10) == 0 )
  {
    goto LABEL_11;
  }
  Count = CPtrArray<CVisual>::GetCount((_QWORD *)this + 105);
  if ( Count )
  {
    if ( Count == 1 )
    {
      v30 = (struct CCompositionSurfaceBitmap *)(*v29 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      v30 = *(struct CCompositionSurfaceBitmap **)((*v29 & 0xFFFFFFFFFFFFFFFCuLL) + 16);
    }
  }
  else
  {
    v30 = 0LL;
  }
  v31 = 0;
  if ( OcclusionInfo )
  {
    CurrentFrameId = GetCurrentFrameId();
    if ( *((struct CComposition **)OcclusionInfo + 2) != CurrentFrameId )
    {
      COcclusionInfo::UpdateZFromValidParent(OcclusionInfo, v42, (__int64)CurrentFrameId);
      v37 = *((_DWORD *)OcclusionInfo + 9);
      *((_DWORD *)OcclusionInfo + 12) = v37;
      *((_DWORD *)OcclusionInfo + 13) = v37;
    }
    v31 = *((_DWORD *)OcclusionInfo + 13);
  }
  CWindowNode::DxFlipConsumedTelemetry(this, (struct CDrawingContext *)a2, v30);
  v33 = (CGeometry *)*((_QWORD *)this + 101);
  v39 = 0LL;
  v40 = 0;
  if ( v33 )
  {
    CGeometry::GetShapeData(v33, (const struct D2D_SIZE_F *)this + 18, &v39);
    v34 = (LONG **)v39;
  }
  else
  {
    CShapePtr::~CShapePtr(&v39);
    v34 = (LONG **)&CRectanglesShape::sc_emptyShape;
    v40 = 0;
    v39 = (struct CShape *)&CRectanglesShape::sc_emptyShape;
  }
  v35 = (struct CCompositionSurfaceBitmap *)((char *)v30 + 72);
  if ( !v30 )
  {
    v35 = 0LL;
  }
  v11 = CWindowNode::RenderImage(this, (struct CDrawingContext *)a2, OcclusionInfo, v35, v34, 0, v31);
  CShapePtr::~CShapePtr(&v39);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      878LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windownode.cpp",
      (const char *)(unsigned int)v11);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x397u, 0LL);
  }
  else
  {
LABEL_11:
    v11 = 0;
  }
  if ( !v10 || v10 >= 0 && v11 < 0 )
  {
    v10 = v11;
  }
  v12 = CVisual::RenderContent(this, (struct CDrawingContext *)a2, a3);
  v13 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x398u, 0LL);
  }
  if ( !v10 || v10 >= 0 && v13 < 0 )
  {
    return (unsigned int)v13;
  }
  return (unsigned int)v10;
}
