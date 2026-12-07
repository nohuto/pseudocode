/*
 * XREFs of ?ProcessStateChanges@CCursorState@@QEAA_N_K@Z
 * Callers:
 *     ?ProcessStateChanges@CCursorVisual@@QEAAX_K@Z
 * Callees:
 *     ??$?0AEA_KPEAVIBitmapRealization@@AEA_NV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEAVMILMatrix3x2@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UTrailPoint@CCursorState@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@UTrailPoint@CCursorState@@PEAX@std@@@1@AEA_K$$QEAPEAVIBitmapRealization@@AEA_N$$QEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEAVMILMatrix3x2@@@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VShapeData@CCursorState@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VShapeData@CCursorState@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VShapeData@CCursorState@@@std@@@0@@Z
 *     ??$_Emplace_reallocate@AEAV?$shared_ptr@VShapeData@CCursorState@@@std@@@?$vector@V?$shared_ptr@VShapeData@CCursorState@@@std@@V?$allocator@V?$shared_ptr@VShapeData@CCursorState@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VShapeData@CCursorState@@@1@QEAV21@AEAV21@@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@UTrailPoint@CCursorState@@PEAX@std@@@std@@@?$_List_node@UTrailPoint@CCursorState@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UTrailPoint@CCursorState@@PEAX@std@@@1@PEAU01@@Z
 *     ??0?$shared_ptr@VShapeData@CCursorState@@@std@@QEAA@AEBV01@@Z
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UTrailPoint@CCursorState@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@VShapeData@CCursorState@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?EnsureCompositionResources@CCursorState@@QEAAXXZ
 *     ?EnsureShapeRectAndTransform@CCursorState@@AEAAX_N@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ScheduleCompositionPass@CCursorState@@AEAAXXZ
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
  char v12; // cl
  __int64 v13; // rdx
  char v14; // al
  unsigned __int64 v15; // rsi
  unsigned int v16; // ecx
  float v17; // xmm0_4
  unsigned __int8 v18; // eax^2
  int v19; // ecx
  int v20; // eax
  __int64 i; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  __m128i v25; // xmm0
  float v26; // xmm2_4
  float v27; // xmm3_4
  __int64 v28; // rsi
  std::_Ref_count_base *v29; // rax
  std::_Ref_count_base **v30; // rcx
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  char v34; // [rsp+48h] [rbp-39h]
  char v35; // [rsp+49h] [rbp-38h]
  __m128i v36; // [rsp+50h] [rbp-31h] BYREF
  std::_Ref_count_base *v37[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v38; // [rsp+70h] [rbp-11h] BYREF
  std::_Ref_count_base *v39; // [rsp+78h] [rbp-9h]
  __int64 v40[5]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v41; // [rsp+F0h] [rbp+6Fh] BYREF

  v41 = a2;
  v2 = *((_BYTE *)this + 121);
  v34 = 0;
  v5 = 0;
  v6 = 0;
  std::shared_ptr<CCursorState::ShapeData>::shared_ptr<CCursorState::ShapeData>(&v38, (_QWORD *)this + 23);
  v7 = *((_BYTE *)this + 89);
  v8 = *((_DWORD *)this + 55);
  v9 = *((_DWORD *)this + 56);
  EnterCriticalSection(&g_CursorManager);
  v10 = 1;
  if ( *((_BYTE *)this + 23) )
  {
    std::shared_ptr<CCursorState::ShapeData>::operator=(&v38, (_QWORD *)this + 5);
    *(_OWORD *)v37 = 0LL;
    std::shared_ptr<CRegion>::operator=((_QWORD *)this + 5, (__int64 *)v37);
    if ( v37[1] )
    {
      std::_Ref_count_base::_Decref(v37[1]);
    }
    v11 = *((_DWORD *)this + 8);
    v10 = 1;
    v7 = *((_BYTE *)this + 20);
    v5 = 1;
    *((_BYTE *)this + 21) = 1;
    v12 = 1;
    *((_DWORD *)this + 44) = v11;
    *((_BYTE *)this + 23) = 0;
  }
  else
  {
    v12 = *((_BYTE *)this + 21);
  }
  v13 = v38;
  v35 = v5;
  if ( !*((_BYTE *)this + 18) || !v38 || (v14 = 1, v7) )
  {
    v14 = 0;
  }
  *((_BYTE *)this + 121) = v14;
  if ( v5 || v14 != v2 )
  {
    *((_BYTE *)this + 122) = v14;
    v5 = 1;
  }
  if ( *((_BYTE *)this + 22) )
  {
    if ( v13 )
    {
      v5 = 1;
    }
    *((_DWORD *)this + 50) = *((_DWORD *)this + 7);
    *((_BYTE *)this + 22) = 0;
  }
  if ( v12 )
  {
    v8 = *((_DWORD *)this + 14);
    v9 = *((_DWORD *)this + 15);
    v6 = *((_BYTE *)this + 19);
    if ( *((_BYTE *)this + 123) && (v13 || !IsEmpty((const struct D2D_RECT_F *)((char *)this + 136))) )
    {
      v34 = v10;
      v5 = v10;
    }
    else if ( *((_BYTE *)this + 120) )
    {
      v5 = v10;
    }
    *((_BYTE *)this + 21) = 0;
  }
  v15 = *((_QWORD *)this + 35) * *((int *)this + 6);
  if ( *((_BYTE *)this + 16) )
  {
    v16 = *((_DWORD *)this + 9);
    *((_BYTE *)this + 120) = *((_BYTE *)this + 17);
    *((_BYTE *)this + 16) = 0;
    *(float *)v36.m128i_i32 = (float)(unsigned __int8)v16 / 255.0;
    v17 = (float)BYTE1(v16);
    v18 = BYTE2(v16);
    v19 = HIBYTE(v16);
    v20 = v18;
    if ( v13 )
    {
      v5 = v10;
    }
    *(float *)&v36.m128i_i32[1] = v17 / 255.0;
    *(float *)&v36.m128i_i32[2] = (float)v20 / 255.0;
    *(float *)&v36.m128i_i32[3] = (float)v19 / 255.0;
    *(__m128i *)((char *)this + 204) = v36;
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
  v22 = *((_QWORD *)this + 34);
  if ( v22 )
  {
    while ( 1 )
    {
      v22 = *((_QWORD *)this + 34);
      if ( !v22 )
      {
        break;
      }
      v23 = **((_QWORD **)this + 33);
      if ( a2 - *(_QWORD *)(v23 + 16) < v15 )
      {
        break;
      }
      v24 = *(_QWORD *)v23;
      *((_QWORD *)this + 34) = v22 - 1;
      **(_QWORD **)(v23 + 8) = v24;
      *(_QWORD *)(v24 + 8) = *(_QWORD *)(v23 + 8);
      std::_List_node<CCursorState::TrailPoint,void *>::_Freenode<std::allocator<std::_List_node<CCursorState::TrailPoint,void *>>>(
        v24,
        (__int64 *)v23);
    }
    v5 = 1;
  }
  if ( v6
    && *((_QWORD *)this + 23)
    && v15
    && (!v22
     || (unsigned __int64)(a2 - *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 33) + 8LL) + 16LL)) >= *((_QWORD *)this + 35)) )
  {
    CCursorState::EnsureCompositionResources(this);
    v25 = _mm_loadu_si128((const __m128i *)((char *)this + 136));
    v26 = *((float *)this + 55);
    v27 = *((float *)this + 56);
    v28 = *((_QWORD *)this + 33);
    v40[0] = *((_QWORD *)this + 16);
    *(float *)v36.m128i_i32 = *(float *)v25.m128i_i32 + v26;
    *(float *)&v36.m128i_i32[2] = *(float *)&v25.m128i_i32[2] + v26;
    *(float *)&v36.m128i_i32[1] = *(float *)&v25.m128i_i32[1] + v27;
    *(float *)&v36.m128i_i32[3] = *(float *)&v25.m128i_i32[3] + v27;
    if ( *((_QWORD *)this + 34) == 0x333333333333333LL )
    {
      std::_Xlength_error((__int64)"list too long");
    }
    std::_List_node_emplace_op2<std::allocator<std::_List_node<CCursorState::TrailPoint,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<CCursorState::TrailPoint,void *>>>(
      v37,
      (__int64)this + 264,
      &v41,
      v40,
      (char *)this + 89,
      &v36,
      (__int128 *)((char *)this + 152));
    v29 = v37[1];
    ++*((_QWORD *)this + 34);
    v30 = *(std::_Ref_count_base ***)(v28 + 8);
    v37[1] = 0LL;
    *(_QWORD *)v29 = v28;
    *((_QWORD *)v29 + 1) = v30;
    *(_QWORD *)(v28 + 8) = v29;
    *v30 = v29;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<CCursorState::TrailPoint,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<CCursorState::TrailPoint,void *>>>((__int64)v37);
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
    if ( v35 )
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 16);
      *((_BYTE *)this + 123) = 0;
      v31 = *((_QWORD *)this + 30);
      if ( *((_QWORD *)this + 29) != v31 )
      {
        std::_Destroy_range<std::allocator<std::shared_ptr<CCursorState::ShapeData>>>(*((_QWORD *)this + 29), v31);
        *((_QWORD *)this + 30) = *((_QWORD *)this + 29);
      }
      std::shared_ptr<CRegion>::operator=((_QWORD *)this + 23, &v38);
      *((_BYTE *)this + 89) = v7;
      if ( *((_QWORD *)this + 23) )
      {
        v32 = (_QWORD *)*((_QWORD *)this + 30);
        if ( v32 == *((_QWORD **)this + 31) )
        {
          std::vector<std::shared_ptr<CCursorState::ShapeData>>::_Emplace_reallocate<std::shared_ptr<CCursorState::ShapeData> &>(
            (_QWORD *)this + 29,
            *((char **)this + 30),
            (_QWORD *)this + 23);
        }
        else
        {
          std::shared_ptr<CCursorState::ShapeData>::shared_ptr<CCursorState::ShapeData>(v32, (_QWORD *)this + 23);
          *((_QWORD *)this + 30) += 16LL;
        }
      }
    }
    else
    {
      if ( *((_BYTE *)this + 121) == v2 )
      {
LABEL_62:
        CCursorState::EnsureShapeRectAndTransform(this, v34);
        if ( v39 )
        {
          std::_Ref_count_base::_Decref(v39);
        }
        return 1;
      }
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 16);
      *((_BYTE *)this + 123) = 0;
    }
    ++*((_DWORD *)this + 64);
    goto LABEL_62;
  }
  if ( v39 )
  {
    std::_Ref_count_base::_Decref(v39);
  }
  return 0;
}
