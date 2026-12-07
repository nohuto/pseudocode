/*
 * XREFs of ?ProcessStateChanges@CCursorState@@QEAA_N_K@Z
 * Callers:
 *     ?ProcessStateChanges@CCursorVisual@@QEAAX_K@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VShapeData@CCursorState@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VShapeData@CCursorState@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VShapeData@CCursorState@@@std@@@0@@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@UTrailPoint@CCursorState@@PEAX@std@@@std@@@?$_List_node@UTrailPoint@CCursorState@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UTrailPoint@CCursorState@@PEAX@std@@@1@PEAU01@@Z
 *     ??$emplace_back@AEA_KPEAVIBitmapRealization@@AEA_NV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEAVMILMatrix3x2@@@?$list@UTrailPoint@CCursorState@@V?$allocator@UTrailPoint@CCursorState@@@std@@@std@@QEAA?A_TAEA_K$$QEAPEAVIBitmapRealization@@AEA_N$$QEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEAVMILMatrix3x2@@@Z
 *     ??$emplace_back@AEAV?$shared_ptr@VShapeData@CCursorState@@@std@@@?$vector@V?$shared_ptr@VShapeData@CCursorState@@@std@@V?$allocator@V?$shared_ptr@VShapeData@CCursorState@@@std@@@2@@std@@QEAA?A_TAEAV?$shared_ptr@VShapeData@CCursorState@@@1@@Z
 *     ??0?$shared_ptr@VShapeData@CCursorState@@@std@@QEAA@AEBV01@@Z
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@VShapeData@CCursorState@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?EnsureCompositionResources@CCursorState@@QEAAXXZ
 *     ?EnsureShapeRectAndTransform@CCursorState@@AEAAX_N@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ScheduleCompositionPass@CCursorState@@AEAAXXZ
 *     __security_check_cookie
 */

char __fastcall CCursorState::ProcessStateChanges(CCursorState *this, __int64 a2)
{
  char v2; // r13
  char v5; // bl
  char v6; // r12
  char v7; // r15
  int v8; // xmm6_4
  int v9; // xmm7_4
  char v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  char v13; // al
  unsigned __int64 v14; // rsi
  unsigned int v15; // ecx
  float v16; // xmm0_4
  unsigned __int8 v17; // eax^2
  int v18; // ecx
  int v19; // eax
  __int64 i; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  __m128i v24; // xmm0
  float v25; // xmm2_4
  float v26; // xmm3_4
  __int64 v27; // rdx
  char v29; // [rsp+38h] [rbp-39h]
  char v30; // [rsp+39h] [rbp-38h]
  __int64 v31; // [rsp+40h] [rbp-31h] BYREF
  std::_Ref_count_base *v32; // [rsp+48h] [rbp-29h]
  __int64 v33; // [rsp+50h] [rbp-21h] BYREF
  std::_Ref_count_base *v34[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v35; // [rsp+E0h] [rbp+6Fh] BYREF

  v35 = a2;
  v2 = *((_BYTE *)this + 121);
  v29 = 0;
  v5 = 0;
  v6 = 0;
  std::shared_ptr<CCursorState::ShapeData>::shared_ptr<CCursorState::ShapeData>(&v31, (_QWORD *)this + 23);
  v7 = *((_BYTE *)this + 89);
  v8 = *((_DWORD *)this + 55);
  v9 = *((_DWORD *)this + 56);
  EnterCriticalSection(&g_CursorManager);
  v10 = 1;
  if ( *((_BYTE *)this + 23) )
  {
    std::shared_ptr<CCursorState::ShapeData>::operator=(&v31, (_QWORD *)this + 5);
    *(_OWORD *)v34 = 0LL;
    std::shared_ptr<CRegion>::operator=((_QWORD *)this + 5, (__int64 *)v34);
    if ( v34[1] )
    {
      std::_Ref_count_base::_Decref(v34[1]);
    }
    v11 = *((_DWORD *)this + 8);
    v10 = 1;
    v7 = *((_BYTE *)this + 20);
    v5 = 1;
    *((_BYTE *)this + 21) = 1;
    *((_DWORD *)this + 44) = v11;
    *((_BYTE *)this + 23) = 0;
  }
  v12 = v31;
  v30 = v5;
  if ( !*((_BYTE *)this + 18) || !v31 || (v13 = 1, v7) )
  {
    v13 = 0;
  }
  *((_BYTE *)this + 121) = v13;
  if ( v5 || v13 != v2 )
  {
    *((_BYTE *)this + 122) = v13;
    v5 = 1;
  }
  if ( *((_BYTE *)this + 22) )
  {
    if ( v12 )
    {
      v5 = 1;
    }
    *((_DWORD *)this + 50) = *((_DWORD *)this + 7);
    *((_BYTE *)this + 22) = 0;
  }
  if ( *((_BYTE *)this + 21) )
  {
    v8 = *((_DWORD *)this + 14);
    v9 = *((_DWORD *)this + 15);
    v6 = *((_BYTE *)this + 19);
    if ( *((_BYTE *)this + 123) && (v12 || !IsEmpty((const struct D2D_RECT_F *)((char *)this + 136))) )
    {
      v29 = v10;
      v5 = v10;
    }
    else if ( *((_BYTE *)this + 120) )
    {
      v5 = v10;
    }
    *((_BYTE *)this + 21) = 0;
  }
  v14 = *((_QWORD *)this + 35) * *((int *)this + 6);
  if ( *((_BYTE *)this + 16) )
  {
    v15 = *((_DWORD *)this + 9);
    *((_BYTE *)this + 120) = *((_BYTE *)this + 17);
    *((_BYTE *)this + 16) = 0;
    *(float *)v34 = (float)(unsigned __int8)v15 / 255.0;
    v16 = (float)BYTE1(v15);
    v17 = BYTE2(v15);
    v18 = HIBYTE(v15);
    v19 = v17;
    if ( v12 )
    {
      v5 = v10;
    }
    *((float *)v34 + 1) = v16 / 255.0;
    *(float *)&v34[1] = (float)v19 / 255.0;
    *((float *)&v34[1] + 1) = (float)v18 / 255.0;
    *(_OWORD *)((char *)this + 204) = *(_OWORD *)v34;
  }
  LeaveCriticalSection(&g_CursorManager);
  if ( g_disableHardwareCursors )
  {
    for ( i = *((_QWORD *)this + 12); i != *((_QWORD *)this + 13); i += 160LL )
    {
      if ( *(_DWORD *)(i + 152) == 1 )
      {
        v5 = 1;
        break;
      }
    }
  }
  v21 = *((_QWORD *)this + 34);
  if ( v21 )
  {
    while ( 1 )
    {
      v21 = *((_QWORD *)this + 34);
      if ( !v21 )
      {
        break;
      }
      v22 = **((_QWORD **)this + 33);
      if ( a2 - *(_QWORD *)(v22 + 16) < v14 )
      {
        break;
      }
      v23 = *(_QWORD *)v22;
      *((_QWORD *)this + 34) = v21 - 1;
      **(_QWORD **)(v22 + 8) = v23;
      *(_QWORD *)(v23 + 8) = *(_QWORD *)(v22 + 8);
      std::_List_node<CCursorState::TrailPoint,void *>::_Freenode<std::allocator<std::_List_node<CCursorState::TrailPoint,void *>>>(
        v23,
        (_QWORD *)v22);
    }
    v5 = 1;
  }
  if ( v6
    && *((_QWORD *)this + 23)
    && v14
    && (!v21
     || (unsigned __int64)(a2 - *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 33) + 8LL) + 16LL)) >= *((_QWORD *)this + 35)) )
  {
    CCursorState::EnsureCompositionResources(this);
    v24 = _mm_loadu_si128((const __m128i *)((char *)this + 136));
    v25 = *((float *)this + 55);
    v26 = *((float *)this + 56);
    v33 = *((_QWORD *)this + 16);
    *(float *)v34 = *(float *)v24.m128i_i32 + v25;
    *(float *)&v34[1] = *(float *)&v24.m128i_i32[2] + v25;
    *((float *)v34 + 1) = *(float *)&v24.m128i_i32[1] + v26;
    *((float *)&v34[1] + 1) = *(float *)&v24.m128i_i32[3] + v26;
    std::list<CCursorState::TrailPoint>::emplace_back<unsigned __int64 &,IBitmapRealization *,bool &,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,MILMatrix3x2 &>(
      (__int64 *)this + 33,
      &v35,
      &v33,
      (char *)this + 89,
      (const __m128i *)v34,
      (__int128 *)((char *)this + 152));
    v5 = 1;
  }
  if ( *((_QWORD *)this + 34) )
  {
    CCursorState::ScheduleCompositionPass(this);
  }
  *((_DWORD *)this + 55) = v8;
  *((_DWORD *)this + 56) = v9;
  if ( v5 )
  {
    if ( v30 )
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 16);
      *((_BYTE *)this + 123) = 0;
      v27 = *((_QWORD *)this + 30);
      if ( *((_QWORD *)this + 29) != v27 )
      {
        std::_Destroy_range<std::allocator<std::shared_ptr<CCursorState::ShapeData>>>(*((_QWORD *)this + 29), v27);
        *((_QWORD *)this + 30) = *((_QWORD *)this + 29);
      }
      std::shared_ptr<CRegion>::operator=((_QWORD *)this + 23, &v31);
      *((_BYTE *)this + 89) = v7;
      if ( *((_QWORD *)this + 23) )
      {
        std::vector<std::shared_ptr<CCursorState::ShapeData>>::emplace_back<std::shared_ptr<CCursorState::ShapeData> &>(
          (__int64 *)this + 29,
          (_QWORD *)this + 23);
      }
    }
    else
    {
      if ( *((_BYTE *)this + 121) == v2 )
      {
LABEL_56:
        CCursorState::EnsureShapeRectAndTransform(this, v29);
        if ( v32 )
        {
          std::_Ref_count_base::_Decref(v32);
        }
        return 1;
      }
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 16);
      *((_BYTE *)this + 123) = 0;
    }
    ++*((_DWORD *)this + 64);
    goto LABEL_56;
  }
  if ( v32 )
  {
    std::_Ref_count_base::_Decref(v32);
  }
  return 0;
}
