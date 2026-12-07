/*
 * XREFs of ?TryGetShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBUD2D_SIZE_U@@W4DXGI_MODE_ROTATION@@_N@Z
 * Callers:
 *     ?EnsureCompositionResources@CCursorState@@QEAAXXZ
 *     ?EnsureMonitorData@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N2AEBVCMILMatrix@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAV?$shared_ptr@VShapeData@CCursorState@@@std@@@?$vector@V?$shared_ptr@VShapeData@CCursorState@@@std@@V?$allocator@V?$shared_ptr@VShapeData@CCursorState@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VShapeData@CCursorState@@@1@QEAV21@AEAV21@@Z
 *     ??0?$shared_ptr@VShapeData@CCursorState@@@std@@QEAA@AEBV01@@Z
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@VShapeData@CCursorState@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AddShadowToShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@@Z
 *     ?GetSize@ShapeData@CCursorState@@QEBA?AUD2D_SIZE_U@@XZ
 *     ?RotateShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@W4DXGI_MODE_ROTATION@@@Z
 *     ?ScaleShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@AEBUD2D_SIZE_U@@@Z
 *     ?SortShapeCache@CCursorState@@AEAAXAEBUD2D_SIZE_U@@W4DXGI_MODE_ROTATION@@_N@Z
 */

std::_Ref_count_base **__fastcall CCursorState::TryGetShape(
        CCursorState *this,
        std::_Ref_count_base **a2,
        struct D2D_SIZE_U *a3,
        enum DXGI_MODE_ROTATION a4,
        char a5)
{
  char *v5; // rbx
  _QWORD *v7; // rdx
  char v11; // r14
  struct D2D_SIZE_U Size; // rax
  __int64 *v13; // rax
  __int64 v14; // r14
  _QWORD *v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // r14
  _QWORD *v18; // rcx
  struct D2D_SIZE_U v19; // rax
  __int64 *v20; // rax
  __int64 v21; // rsi
  std::_Ref_count_base *v22; // rcx
  _QWORD *v23; // rcx
  std::_Ref_count_base *v25[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v26; // [rsp+30h] [rbp-10h] BYREF
  std::_Ref_count_base *v27; // [rsp+38h] [rbp-8h]
  char v28; // [rsp+70h] [rbp+30h] BYREF

  v5 = (char *)this + 232;
  v7 = (_QWORD *)*((_QWORD *)this + 29);
  *(_OWORD *)v25 = 0LL;
  if ( v7 == *((_QWORD **)this + 30) )
  {
    goto LABEL_30;
  }
  std::shared_ptr<CCursorState::ShapeData>::operator=((__int64 *)v25, v7);
  v11 = a5;
  if ( *((_BYTE *)v25[0] + 13) == a5 && *((_DWORD *)v25[0] + 2) == a4 )
  {
    Size = CCursorState::ShapeData::GetSize(v25[0], (__int64)&v28);
    if ( *(_DWORD *)Size.width == a3->width && *(_DWORD *)(*(_QWORD *)&Size + 4LL) == a3->height )
    {
      goto LABEL_30;
    }
  }
  CCursorState::SortShapeCache(this, a3, a4, v11);
  std::shared_ptr<CCursorState::ShapeData>::operator=((__int64 *)v25, *(_QWORD **)v5);
  if ( *((_BYTE *)v25[0] + 13) != v11 )
  {
    v13 = CCursorState::AddShadowToShape((__int64)this, &v26, (_QWORD **)this + 23);
    v14 = *std::shared_ptr<CRegion>::operator=(v25, v13);
    if ( v27 )
    {
      std::_Ref_count_base::_Decref(v27);
    }
    if ( !v14 )
    {
      goto LABEL_25;
    }
    v15 = (_QWORD *)*((_QWORD *)v5 + 1);
    if ( v15 == *((_QWORD **)v5 + 2) )
    {
      std::vector<std::shared_ptr<CCursorState::ShapeData>>::_Emplace_reallocate<std::shared_ptr<CCursorState::ShapeData> &>(
        v5,
        *((char **)v5 + 1),
        v25);
    }
    else
    {
      std::shared_ptr<CCursorState::ShapeData>::shared_ptr<CCursorState::ShapeData>(v15, v25);
      *((_QWORD *)v5 + 1) += 16LL;
    }
  }
  if ( *((_DWORD *)v25[0] + 2) != a4 )
  {
    v16 = CCursorState::RotateShape((__int64)this, &v26, (int **)v25, a4);
    v17 = *std::shared_ptr<CRegion>::operator=(v25, v16);
    if ( v27 )
    {
      std::_Ref_count_base::_Decref(v27);
    }
    if ( !v17 )
    {
      goto LABEL_25;
    }
    v18 = (_QWORD *)*((_QWORD *)v5 + 1);
    if ( v18 == *((_QWORD **)v5 + 2) )
    {
      std::vector<std::shared_ptr<CCursorState::ShapeData>>::_Emplace_reallocate<std::shared_ptr<CCursorState::ShapeData> &>(
        v5,
        *((char **)v5 + 1),
        v25);
    }
    else
    {
      std::shared_ptr<CCursorState::ShapeData>::shared_ptr<CCursorState::ShapeData>(v18, v25);
      *((_QWORD *)v5 + 1) += 16LL;
    }
  }
  v19 = CCursorState::ShapeData::GetSize(v25[0], (__int64)&v28);
  if ( *(_DWORD *)v19.width == a3->width && *(_DWORD *)(*(_QWORD *)&v19 + 4LL) == a3->height )
  {
LABEL_30:
    *a2 = v25[0];
    a2[1] = v25[1];
    return a2;
  }
  v20 = CCursorState::ScaleShape((__int64)this, &v26, v25, (int *)a3);
  v21 = *std::shared_ptr<CRegion>::operator=(v25, v20);
  if ( v27 )
  {
    std::_Ref_count_base::_Decref(v27);
  }
  if ( v21 )
  {
    v23 = (_QWORD *)*((_QWORD *)v5 + 1);
    if ( v23 == *((_QWORD **)v5 + 2) )
    {
      std::vector<std::shared_ptr<CCursorState::ShapeData>>::_Emplace_reallocate<std::shared_ptr<CCursorState::ShapeData> &>(
        v5,
        *((char **)v5 + 1),
        v25);
    }
    else
    {
      std::shared_ptr<CCursorState::ShapeData>::shared_ptr<CCursorState::ShapeData>(v23, v25);
      *((_QWORD *)v5 + 1) += 16LL;
    }
    goto LABEL_30;
  }
LABEL_25:
  v22 = v25[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( v22 )
  {
    std::_Ref_count_base::_Decref(v22);
  }
  return a2;
}
