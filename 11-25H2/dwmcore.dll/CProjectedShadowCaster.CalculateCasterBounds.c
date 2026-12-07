/*
 * XREFs of ?CalculateCasterBounds@CProjectedShadowCaster@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ?CleanTrees@CComposition@@IEAAJXZ
 * Callees:
 *     ??$IsTranslateAndScale@$00@CMILMatrix@@AEBA_NXZ
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??1CShapePtr@@QEAA@XZ
 *     ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTightBounds@CShapePtr@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTransformParentDataInternal@CVisual@@QEBAPEAUTransformParentData@@XZ
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?GetVisualNoRef@CVisualReferenceController@@UEBAPEAVCVisual@@XZ
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?IsAxisAlignedRectangle@CShapePtr@@QEBA_NXZ
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectedShadowCaster::CalculateCasterBounds(__int64 a1, __int64 a2, CVisual **a3, char *a4)
{
  __int64 v4; // rax
  float left; // xmm6_4
  float top; // xmm8_4
  int v9; // xmm1_4
  int v11; // xmm0_4
  float right; // xmm7_4
  float bottom; // xmm9_4
  __int64 v15; // rbx
  char v16; // r15
  CGeometry *v17; // rcx
  struct CVisual *v18; // rdi
  struct TransformParentData *TransformParentDataInternal; // rax
  CVisualReferenceController *v20; // rcx
  __int64 (*v21)(void); // rax
  struct CVisual *VisualNoRef; // rax
  _LIST_ENTRY *v23; // rax
  bool v24; // al
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *v27; // r10
  _LIST_ENTRY *i; // rcx
  bool v29; // di
  float v30; // xmm1_4
  float v31; // xmm3_4
  float v32; // xmm0_4
  bool v33; // [rsp+30h] [rbp-D0h] BYREF
  int **v34; // [rsp+38h] [rbp-C8h] BYREF
  char v35; // [rsp+40h] [rbp-C0h]
  __m128 v36[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v37; // [rsp+90h] [rbp-70h]
  __m128 v38[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v39; // [rsp+E0h] [rbp-20h]
  struct D2D_RECT_F v40; // [rsp+F0h] [rbp-10h] BYREF
  float v41; // [rsp+100h] [rbp+0h] BYREF
  float v42; // [rsp+104h] [rbp+4h]
  float v43; // [rsp+108h] [rbp+8h]
  float v44; // [rsp+10Ch] [rbp+Ch]

  v4 = *(_QWORD *)(a1 + 72);
  left = 0.0;
  v37 = 0;
  top = 0.0;
  v40.left = 0.0;
  v40.top = 0.0;
  v9 = *(_DWORD *)(v4 + 148);
  v11 = *(_DWORD *)(v4 + 144);
  *(_DWORD *)a2 = 0;
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)(a2 + 8) = v11;
  *(_DWORD *)(a2 + 12) = v9;
  right = *(float *)(v4 + 144);
  bottom = *(float *)(v4 + 148);
  v15 = *(_QWORD *)(a1 + 72);
  v36[0] = (__m128)_xmm;
  v16 = 0;
  v36[1] = (__m128)_xmm;
  BYTE1(v37) = BYTE1(v37) & 0xC0 | 0x29;
  v40.right = right;
  v40.bottom = bottom;
  v36[2] = (__m128)_xmm;
  v36[3] = *(__m128 *)&_xmm.r;
  LOBYTE(v37) = -86;
  while ( v15 )
  {
    v17 = *(CGeometry **)(v15 + 248);
    if ( v17 )
    {
      v34 = 0LL;
      v44 = 0.0;
      v43 = 0.0;
      v42 = 0.0;
      v41 = 0.0;
      v35 = 0;
      v29 = (int)CGeometry::GetShapeData(v17, (const struct D2D_SIZE_F *)(v15 + 144), (CRectanglesShape **)&v34) >= 0
         && CShapePtr::IsAxisAlignedRectangle(&v34)
         && (int)CShapePtr::GetTightBounds((CPolygonShape **)&v34, (__int64)&v41, 0LL) >= 0;
      CShapePtr::~CShapePtr((CRectanglesShape **)&v34);
      if ( v29 )
      {
        if ( v41 > left )
        {
          v40.left = v41;
          left = v41;
        }
        v30 = top;
        if ( v42 > top )
        {
          v40.top = v42;
          top = v42;
          v30 = v42;
        }
        v31 = right;
        if ( right > v43 )
        {
          v40.right = v43;
          right = v43;
          v31 = v43;
        }
        v32 = bottom;
        if ( bottom > v44 )
        {
          v40.bottom = v44;
          bottom = v44;
          v32 = v44;
        }
        if ( v31 <= left || v32 <= v30 )
        {
          bottom = 0.0;
          right = 0.0;
          top = 0.0;
          v40.bottom = 0.0;
          left = 0.0;
          v40.right = 0.0;
          v40.top = 0.0;
          v40.left = 0.0;
        }
        v16 = 1;
      }
    }
    if ( !*(_QWORD *)(a1 + 80) )
    {
      break;
    }
    v18 = 0LL;
    if ( (CVisual *)v15 != a3[9] )
    {
      TransformParentDataInternal = CVisual::GetTransformParentDataInternal((CVisual *)v15);
      if ( TransformParentDataInternal )
      {
        v20 = *(CVisualReferenceController **)TransformParentDataInternal;
        v21 = *(__int64 (**)(void))(**(_QWORD **)TransformParentDataInternal + 184LL);
        if ( (char *)v21 == (char *)CVisualReferenceController::GetVisualNoRef )
        {
          VisualNoRef = CVisualReferenceController::GetVisualNoRef(v20);
        }
        else
        {
          VisualNoRef = (struct CVisual *)v21();
        }
        v18 = VisualNoRef;
      }
      if ( (*((unsigned __int8 (__fastcall **)(CVisual **))*a3 + 23))(a3) )
      {
        v23 = (_LIST_ENTRY *)(v15 + 328);
LABEL_11:
        if ( v23 && BYTE4(v23->Blink) && v18 )
        {
          break;
        }
      }
      else
      {
        TreeDataListHead = CVisual::GetTreeDataListHead((CVisual *)v15);
        v27 = TreeDataListHead;
        if ( TreeDataListHead )
        {
          for ( i = TreeDataListHead->Flink; i != v27; i = i->Flink )
          {
            v23 = i - 22;
            if ( (CVisual **)i[2].Flink == a3 )
            {
              goto LABEL_11;
            }
          }
        }
      }
    }
    v39 = 0;
    v33 = 0;
    CVisual::CalcTransform((CVisual *)v15, a3, 0LL, &v33, (struct CMILMatrix *)v38, 0LL);
    if ( v33 )
    {
      if ( !CMILMatrix::IsTranslateAndScale<1>((__int64)v38) )
      {
        break;
      }
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)v38, &v40, &v40.left);
      CMILMatrix::Multiply(v36, v38);
      bottom = v40.bottom;
      right = v40.right;
      top = v40.top;
      left = v40.left;
    }
    v15 = *(_QWORD *)(v15 + 88);
  }
  v24 = Windows::Foundation::Numerics::invert(
          (Windows::Foundation::Numerics *)v36,
          v36,
          (struct Windows::Foundation::Numerics::float4x4 *)a3);
  LOWORD(v37) = v37 & 0xC003;
  if ( v24 )
  {
    *a4 = v16;
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)v36, &v40, (float *)a2);
  }
  return a2;
}
