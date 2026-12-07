/*
 * XREFs of ?TryGetShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBUD2D_SIZE_U@@W4DXGI_MODE_ROTATION@@_N@Z
 * Callers:
 *     ?EnsureCompositionResources@CCursorState@@QEAAXXZ
 *     ?EnsureMonitorData@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N2AEBVCMILMatrix@@@Z
 * Callees:
 *     ??$emplace_back@AEAV?$shared_ptr@VShapeData@CCursorState@@@std@@@?$vector@V?$shared_ptr@VShapeData@CCursorState@@@std@@V?$allocator@V?$shared_ptr@VShapeData@CCursorState@@@std@@@2@@std@@QEAA?A_TAEAV?$shared_ptr@VShapeData@CCursorState@@@1@@Z
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@VShapeData@CCursorState@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AddShadowToShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@@Z
 *     ?GetSize@ShapeData@CCursorState@@QEBA?AUD2D_SIZE_U@@XZ
 *     ?RotateShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@W4DXGI_MODE_ROTATION@@@Z
 *     ?ScaleShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@AEBUD2D_SIZE_U@@@Z
 *     std::_Sort_unchecked_std::shared_ptr_CCursorState::ShapeData____std::_Ref_fn__lambda_39668c2dc6e40fe158f11373301c566a_____
 */

std::_Ref_count_base **__fastcall CCursorState::TryGetShape(
        __int64 a1,
        std::_Ref_count_base **a2,
        int *a3,
        int a4,
        char a5)
{
  __int64 *v5; // r14
  _QWORD *v7; // rdx
  char v11; // r12
  struct D2D_SIZE_U Size; // rax
  __int64 *v13; // rdx
  __int64 *v14; // rcx
  __int64 v15; // r8
  std::_Ref_count_base *v16; // rcx
  __int64 *v17; // rax
  __int64 v18; // r12
  __int64 *v19; // rax
  __int64 v20; // rsi
  struct D2D_SIZE_U v21; // rax
  __int64 *v22; // rax
  __int64 v23; // rdi
  int v25; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v26; // [rsp+28h] [rbp-48h] BYREF
  std::_Ref_count_base *v27; // [rsp+30h] [rbp-40h]
  std::_Ref_count_base *v28[2]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v29[4]; // [rsp+50h] [rbp-20h] BYREF
  char v30; // [rsp+A0h] [rbp+30h] BYREF

  v5 = (__int64 *)(a1 + 232);
  v7 = *(_QWORD **)(a1 + 232);
  *(_OWORD *)v28 = 0LL;
  if ( v7 == *(_QWORD **)(a1 + 240) )
  {
    goto LABEL_26;
  }
  std::shared_ptr<CCursorState::ShapeData>::operator=((__int64 *)v28, v7);
  v11 = a5;
  if ( *((_BYTE *)v28[0] + 13) == a5 && *((_DWORD *)v28[0] + 2) == a4 )
  {
    Size = CCursorState::ShapeData::GetSize(v28[0], (__int64)&v30);
    if ( *(_DWORD *)Size.width == *a3 && *(_DWORD *)(*(_QWORD *)&Size + 4LL) == a3[1] )
    {
      goto LABEL_26;
    }
  }
  v26 = *(_QWORD *)a3;
  v30 = v11;
  v25 = a4;
  if ( ((a4 - 2) & 0xFFFFFFFD) == 0 )
  {
    v26 = __PAIR64__(v26, HIDWORD(v26));
  }
  v13 = *(__int64 **)(a1 + 240);
  v14 = (__int64 *)*v5;
  v29[0] = &v30;
  v15 = (__int64)v13 - *v5;
  v29[1] = &v26;
  v29[2] = &v25;
  std::_Sort_unchecked_std::shared_ptr_CCursorState::ShapeData____std::_Ref_fn__lambda_39668c2dc6e40fe158f11373301c566a_____(
    v14,
    v13,
    v15 >> 4,
    (__int64)v29);
  std::shared_ptr<CCursorState::ShapeData>::operator=((__int64 *)v28, (_QWORD *)*v5);
  v16 = v28[0];
  if ( *((_BYTE *)v28[0] + 13) != v11 )
  {
    v17 = CCursorState::AddShadowToShape(a1, &v26, (_QWORD **)(a1 + 184));
    v18 = *std::shared_ptr<CRegion>::operator=(v28, v17);
    if ( v27 )
    {
      std::_Ref_count_base::_Decref(v27);
    }
    if ( !v18 )
    {
      goto LABEL_23;
    }
    std::vector<std::shared_ptr<CCursorState::ShapeData>>::emplace_back<std::shared_ptr<CCursorState::ShapeData> &>(
      v5,
      v28);
    v16 = v28[0];
  }
  if ( *((_DWORD *)v16 + 2) != a4 )
  {
    v19 = CCursorState::RotateShape(a1, &v26, (int **)v28, a4);
    v20 = *std::shared_ptr<CRegion>::operator=(v28, v19);
    if ( v27 )
    {
      std::_Ref_count_base::_Decref(v27);
    }
    if ( !v20 )
    {
      goto LABEL_23;
    }
    std::vector<std::shared_ptr<CCursorState::ShapeData>>::emplace_back<std::shared_ptr<CCursorState::ShapeData> &>(
      v5,
      v28);
    v16 = v28[0];
  }
  v21 = CCursorState::ShapeData::GetSize(v16, (__int64)&v30);
  if ( *(_DWORD *)v21.width == *a3 && *(_DWORD *)(*(_QWORD *)&v21 + 4LL) == a3[1] )
  {
LABEL_26:
    *a2 = v28[0];
    a2[1] = v28[1];
    return a2;
  }
  v22 = CCursorState::ScaleShape(a1, &v26, v28, a3);
  v23 = *std::shared_ptr<CRegion>::operator=(v28, v22);
  if ( v27 )
  {
    std::_Ref_count_base::_Decref(v27);
  }
  if ( v23 )
  {
    std::vector<std::shared_ptr<CCursorState::ShapeData>>::emplace_back<std::shared_ptr<CCursorState::ShapeData> &>(
      v5,
      v28);
    goto LABEL_26;
  }
LABEL_23:
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( v28[1] )
  {
    std::_Ref_count_base::_Decref(v28[1]);
  }
  return a2;
}
