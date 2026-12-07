/*
 * XREFs of ?IsDrawListCacheDirty@CContent@@UEAA_NPEAVCDrawListCache@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?IsDrawListCacheDirty@CDropShadow@@UEAA_NPEAVCDrawListCache@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$ProducesUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?FullyContains@CCpuClip@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?GetCpuClip@CDrawingContext@@QEAAXPEAVCCpuClip@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?Is2DAffineOrNaN@CMILMatrix@@QEBA_N_N@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     sqrtf_0
 */

char __fastcall CContent::IsDrawListCacheDirty(
        CContent *this,
        unsigned __int64 a2,
        struct CDrawingContext *a3,
        const struct D2D_SIZE_F *a4)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // r8
  struct CVisual *CurrentVisual; // rsi
  __int64 **TreeData; // rax
  int v9; // eax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int64 v12; // rcx
  __int64 v13; // rax
  __int128 v14; // xmm1
  bool v15; // zf
  float v16; // xmm6_4
  float v17; // xmm0_4
  CVisual *v18; // rsi
  _LIST_ENTRY *v19; // r15
  struct _LIST_ENTRY *v20; // r14
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *i; // rcx
  __int128 v24; // [rsp+28h] [rbp-49h] BYREF
  __int128 v25; // [rsp+38h] [rbp-39h] BYREF
  __int128 v26; // [rsp+48h] [rbp-29h]
  __int128 v27; // [rsp+58h] [rbp-19h]
  __int128 v28; // [rsp+68h] [rbp-9h]
  __int128 v29; // [rsp+78h] [rbp+7h]
  int v30; // [rsp+88h] [rbp+17h]
  __int64 v31; // [rsp+8Ch] [rbp+1Bh]
  char v32; // [rsp+94h] [rbp+23h]
  struct D2D_RECT_F v33; // [rsp+98h] [rbp+27h] BYREF

  v5 = a2;
  if ( !*(_QWORD *)(a2 + 24) || *(_DWORD *)(a2 + 80) != (*((_DWORD *)a3 + 61) != 0) )
  {
    return 1;
  }
  if ( (*(_DWORD *)(a2 + 72) & 0x238) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 72) & 0x200) != 0 )
    {
      CurrentVisual = CDrawingContext::GetCurrentVisual(a3);
      TreeData = CVisual::FindTreeData(CurrentVisual, *(const struct CVisualTree **)(v6 + 7944));
      a2 = *(_QWORD *)(v5 + 24);
      if ( a2 < (unsigned __int64)TreeData[28]
        || (*((_BYTE *)CurrentVisual + 107) & 2) != 0 && a2 < *((_QWORD *)g_pComposition + 93) )
      {
        return 1;
      }
    }
    v9 = *((_DWORD *)a3 + 74);
    LODWORD(v28) = 0;
    if ( v9 )
    {
      v12 = (unsigned int)(v9 - 1);
      v13 = *((_QWORD *)a3 + 36);
      a2 = 68 * v12;
      v14 = *(_OWORD *)(68 * v12 + v13 + 16);
      v24 = *(_OWORD *)(68 * v12 + v13);
      v10 = *(_OWORD *)(68 * v12 + v13 + 32);
      v25 = v14;
      v11 = *(_OWORD *)(68 * v12 + v13 + 48);
      LODWORD(v28) = *(_DWORD *)(68 * v12 + v13 + 64);
    }
    else
    {
      v24 = _xmm;
      v10 = _xmm;
      v25 = _xmm;
      v11 = *(__int128 *)&_xmm.r;
      BYTE1(v28) = BYTE1(v28) & 0xC0 | 0x29;
      LOBYTE(v28) = -86;
    }
    v15 = (*(_BYTE *)(v5 + 72) & 8) == 0;
    v27 = v11;
    v26 = v10;
    if ( !v15 && !CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)&v24) )
    {
      return 1;
    }
    if ( (*(_BYTE *)(v5 + 72) & 0x10) != 0 )
    {
      if ( !CMILMatrix::Is2DAffineOrNaN((CMILMatrix *)&v24) )
      {
        return 1;
      }
      v16 = sqrtf_0((float)(*(float *)&v24 * *(float *)&v24) + (float)(*((float *)&v24 + 1) * *((float *)&v24 + 1)));
      v17 = sqrtf_0((float)(*(float *)&v25 * *(float *)&v25) + (float)(*((float *)&v25 + 1) * *((float *)&v25 + 1)));
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v16 - *(float *)(v5 + 64)) & _xmm) > 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(v17 - *(float *)(v5 + 68)) & _xmm) > 0.000081380211 )
      {
        return 1;
      }
    }
    if ( (*(_BYTE *)(v5 + 72) & 0x20) != 0 && !CMILMatrix::ProducesUniformZ<1>((__int64)&v24) )
    {
      return 1;
    }
  }
  if ( (*(_BYTE *)(v5 + 76) & 4) == 0 )
  {
    return 0;
  }
  if ( *((_BYTE *)a3 + 7936) )
  {
    v18 = (CVisual *)(*((_BYTE *)a3 + 7937) ? *((_QWORD *)a3 + 402) : *((_QWORD *)a3 + 994));
  }
  else
  {
    v18 = 0LL;
  }
  v19 = (_LIST_ENTRY *)*((_QWORD *)a3 + 993);
  v20 = 0LL;
  if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *, unsigned __int64, struct CDrawingContext *, const struct D2D_SIZE_F *))v19->Flink[11].Blink)(
         v19,
         a2,
         a3,
         a4) )
  {
    v20 = (struct _LIST_ENTRY *)((char *)v18 + 328);
  }
  else
  {
    TreeDataListHead = CVisual::GetTreeDataListHead(v18);
    if ( TreeDataListHead )
    {
      for ( i = TreeDataListHead->Flink; i != TreeDataListHead; i = i->Flink )
      {
        if ( i[2].Flink == v19 )
        {
          v20 = i - 22;
          break;
        }
      }
    }
  }
  if ( (_LIST_ENTRY *)*(_QWORD *)(v5 + 32) >= v20[6].Flink )
  {
    return 0;
  }
  if ( !*(_BYTE *)(v5 + 84) )
  {
    *(_QWORD *)&v25 = 0LL;
    BYTE8(v25) = 0;
    v30 = 0;
    CShapePtr::~CShapePtr((CRectanglesShape **)&v25);
    v26 = _xmm;
    v27 = _xmm;
    BYTE1(v30) = BYTE1(v30) & 0xC0 | 0x29;
    v32 = 0;
    v24 = 0uLL;
    v31 = 1LL;
    v28 = _xmm;
    v29 = *(__int128 *)&_xmm.r;
    LOBYTE(v30) = -86;
    CDrawingContext::GetCpuClip(a3, (struct CCpuClip *)&v24);
    if ( (_QWORD)v25 || (_QWORD)v24 )
    {
      v33 = *(struct D2D_RECT_F *)(v5 + 48);
      if ( !CCpuClip::FullyContains(&v24, &v33, 0LL) )
      {
        CShapePtr::~CShapePtr((CRectanglesShape **)&v25);
        return 1;
      }
    }
    CShapePtr::~CShapePtr((CRectanglesShape **)&v25);
    return 0;
  }
  return 1;
}
