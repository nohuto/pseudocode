/*
 * XREFs of ?UpdateMaskIntermediate@CProjectedShadowCaster@@QEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?UpdateShadowIntermediates@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$_Try_emplace@PEBVCVisualTree@@$$V@?$map@PEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@U?$less@PEBVCVisualTree@@@std@@V?$allocator@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@PEAX@std@@_N@1@$$QEAPEBVCVisualTree@@@Z
 *     ??1CShapePtr@@QEAA@XZ
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?Create@CShadowMaskProducer@@SAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCBrush@@$$QEAVCShapePtr@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAV1@@Z
 *     ?GetEffectiveMaskBrush@CProjectedShadowCaster@@QEBAPEAVCBrush@@XZ
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?InternalRelease@?$ComPtr@VCShadowMaskProducer@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CProjectedShadowCaster::UpdateMaskIntermediate(
        CProjectedShadowCaster *this,
        struct CDrawingContext *a2)
{
  DWORD v4; // ebx
  __int64 v5; // r14
  CEffectIntermediateProducer **v6; // r15
  __int64 v7; // rax
  CGeometry *v8; // rcx
  _QWORD *v9; // rsi
  signed __int32 ShapeData; // eax
  signed __int32 v11; // eax
  struct CBrush *EffectiveMaskBrush; // rax
  char v13; // dl
  unsigned int v15; // [rsp+20h] [rbp-50h]
  CShape *v16; // [rsp+40h] [rbp-30h] BYREF
  char v17; // [rsp+48h] [rbp-28h]
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp-10h] BYREF
  struct CShape *v20; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+38h] BYREF

  v21 = *((_QWORD *)a2 + 993);
  v4 = 0;
  v5 = *(_QWORD *)std::map<CVisualTree const *,CProjectedShadowCaster::VisualPropertyData>::_Try_emplace<CVisualTree const *,>(
                    (__int64 *)this + 11,
                    (__int64)v19,
                    &v21);
  v6 = (CEffectIntermediateProducer **)(v5 + 80);
  if ( !*(_QWORD *)(v5 + 80) )
  {
    v7 = *((_QWORD *)this + 9);
    v16 = 0LL;
    v17 = 0;
    v8 = *(CGeometry **)(v7 + 248);
    v9 = (_QWORD *)(v7 + 144);
    if ( v8 )
    {
      ShapeData = CGeometry::GetShapeData(v8, (const struct D2D_SIZE_F *)(v7 + 144), &v16);
      v4 = ShapeData;
      if ( ShapeData < 0 )
      {
        v15 = 381;
        goto LABEL_9;
      }
      if ( !v17 )
      {
        v20 = 0LL;
        v11 = CShape::CopyShape(v16, 0LL, &v20);
        v4 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x16Bu, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x17Eu, 0LL);
          goto LABEL_10;
        }
        CShapePtr::~CShapePtr(&v16);
        v16 = v20;
        v17 = 1;
      }
    }
    Microsoft::WRL::ComPtr<CShadowMaskProducer>::InternalRelease(v6);
    EffectiveMaskBrush = CProjectedShadowCaster::GetEffectiveMaskBrush(this);
    *(_QWORD *)&v18 = "DWM ProjectedShadow Caster Mask";
    DWORD2(v18) = 31;
    ShapeData = CShadowMaskProducer::Create(
                  &v18,
                  a2,
                  v9,
                  (__int64)EffectiveMaskBrush,
                  (__int64)&v16,
                  v13,
                  (__int128 *)(v5 + 60),
                  v6);
    v4 = ShapeData;
    if ( ShapeData >= 0 )
    {
LABEL_10:
      CShapePtr::~CShapePtr(&v16);
      return v4;
    }
    v15 = 394;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeData, v15, 0LL);
    goto LABEL_10;
  }
  return v4;
}
