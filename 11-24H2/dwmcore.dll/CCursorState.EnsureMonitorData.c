/*
 * XREFs of ?EnsureMonitorData@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N2AEBVCMILMatrix@@@Z
 * Callers:
 *     ?UpdateCursorForRemoteApp@CRemoteRenderTarget@@IEAAJXZ
 *     ?UpdateHardwareCursor@COverlayContext@@AEAAX_N@Z
 * Callees:
 *     ??$_Emplace_reallocate@VMonitorData@CCursorState@@@?$vector@VMonitorData@CCursorState@@V?$allocator@VMonitorData@CCursorState@@@std@@@std@@AEAAPEAVMonitorData@CCursorState@@QEAV23@$$QEAV23@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0MonitorData@CCursorState@@QEAA@$$QEAV01@@Z
 *     ??0MonitorData@CCursorState@@QEAA@U_LUID@@I@Z
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?FindMonitorData@CCursorState@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VMonitorData@CCursorState@@@std@@@std@@@std@@U_LUID@@I@Z
 *     ?ForceSoftwareShape@CCursorState@@AEAAXPEAVMonitorData@1@W4CursorSoftwareReason@@@Z
 *     ?GetRotation@CMILMatrix@@QEBA?AW4DXGI_MODE_ROTATION@@XZ
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?SetRotation@CMILMatrix@@QEAAXAEBUfloat3@Numerics@Foundation@Windows@@M@Z
 *     ?TryGetShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBUD2D_SIZE_U@@W4DXGI_MODE_ROTATION@@_N@Z
 *     ?UpdateClipAndTransform@MonitorData@CCursorState@@QEAA_NAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     __security_check_cookie
 *     McTemplateU0xq_EventWriteTransfer
 */

char __fastcall CCursorState::EnsureMonitorData(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        char a6,
        __m128 *a7)
{
  char v11; // r15
  __int64 v12; // rbx
  CCursorState::MonitorData *v13; // rax
  __int64 v14; // rcx
  std::_Ref_count_base *v15; // rcx
  char v16; // di
  bool v17; // zf
  __m128 v18; // xmm0
  __int32 v19; // eax
  float v20; // xmm2_4
  __m128 v21; // xmm1
  __m128 v22; // xmm0
  CCursorState *v23; // rcx
  int Rotation; // r14d
  int v25; // eax
  float v26; // xmm0_4
  __int64 *Shape; // rax
  __int64 v29; // [rsp+30h] [rbp-D0h] BYREF
  int v30; // [rsp+38h] [rbp-C8h]
  __int64 v31; // [rsp+40h] [rbp-C0h]
  __m128 v32[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int32 v33; // [rsp+90h] [rbp-70h]
  __m128 v34[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v35; // [rsp+E0h] [rbp-20h]
  std::_Ref_count_base *v36[2]; // [rsp+F0h] [rbp-10h] BYREF
  char v37[120]; // [rsp+100h] [rbp+0h] BYREF
  std::_Ref_count_base *v38; // [rsp+178h] [rbp+78h]

  v31 = a2;
  v11 = 0;
  EnterCriticalSection(&g_CursorManager);
  CCursorState::FindMonitorData(a1, &v29, a2, a3);
  v12 = v29;
  if ( v29 == *(_QWORD *)(a1 + 104) )
  {
    v13 = CCursorState::MonitorData::MonitorData((CCursorState::MonitorData *)v37, (struct _LUID)a2, a3);
    v14 = *(_QWORD *)(a1 + 104);
    if ( v14 == *(_QWORD *)(a1 + 112) )
    {
      std::vector<CCursorState::MonitorData>::_Emplace_reallocate<CCursorState::MonitorData>(
        (__int64 *)(a1 + 96),
        *(_QWORD *)(a1 + 104),
        (__int64)v13);
    }
    else
    {
      CCursorState::MonitorData::MonitorData(v14, (__int64)v13);
      *(_QWORD *)(a1 + 104) += 160LL;
    }
    v15 = v38;
    if ( v38 )
    {
      std::_Ref_count_base::_Decref(v38);
    }
    v12 = *(_QWORD *)(a1 + 104) - 160LL;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000000) != 0 )
    {
      McTemplateU0xq_EventWriteTransfer(
        (__int64)v15,
        &EVTDESC_CURSOR_MONITOR_TRACKED,
        (unsigned int)a2 | (unsigned __int64)((__int64)SHIDWORD(v31) << 32),
        a3);
    }
    v11 = 1;
  }
  v16 = v11;
  v17 = CCursorState::MonitorData::UpdateClipAndTransform(v12, a4, a7->m128_f32) == 0;
  *(_BYTE *)(v12 + 157) = a5;
  *(_BYTE *)(v12 + 158) = a6;
  if ( !v17 )
  {
    v16 = 1;
  }
  *(_OWORD *)(v12 + 96) = *(_OWORD *)(a1 + 136);
  if ( *(_QWORD *)(a1 + 184) )
  {
    v18 = *a7;
    v19 = a7[4].m128_i32[0];
    v20 = *(float *)(a1 + 200);
    v32[1] = a7[1];
    v21 = a7[3];
    v32[0] = v18;
    v22 = a7[2];
    v32[3] = v21;
    v32[2] = v22;
    v33 = v19;
    if ( COERCE_FLOAT(LODWORD(v20) & _xmm) >= 0.0000011920929 )
    {
      v29 = 0LL;
      v35 = 0;
      v30 = 1065353216;
      CMILMatrix::SetRotation((CMILMatrix *)v34, (const struct Windows::Foundation::Numerics::float3 *)&v29, v20);
      CMILMatrix::Multiply(v32, v34);
    }
    Rotation = CMILMatrix::GetRotation((CMILMatrix *)v32);
    if ( Rotation )
    {
      *(_OWORD *)v36 = 0LL;
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)v32, (const struct D2D_RECT_F *)(a1 + 136), (float *)v36);
      v25 = *(_DWORD *)(a1 + 256);
      v26 = (float)(*(float *)&v36[1] - *(float *)v36) + 6291456.25;
      LODWORD(v29) = (int)(LODWORD(v26) << 10) >> 11;
      *(float *)&v31 = (float)(*((float *)&v36[1] + 1) - *((float *)v36 + 1)) + 6291456.25;
      HIDWORD(v29) = (int)((_DWORD)v31 << 10) >> 11;
      if ( *(_DWORD *)(v12 + 148) != v25
        || *(_DWORD *)(v12 + 132) != (int)(LODWORD(v26) << 10) >> 11
        || *(_DWORD *)(v12 + 136) != (int)((_DWORD)v31 << 10) >> 11
        || *(_DWORD *)(v12 + 128) != Rotation )
      {
        Shape = (__int64 *)CCursorState::TryGetShape(a1, v36, (int *)&v29, Rotation, *(_BYTE *)(a1 + 121));
        std::shared_ptr<CRegion>::operator=((_QWORD *)(v12 + 112), Shape);
        if ( v36[1] )
        {
          std::_Ref_count_base::_Decref(v36[1]);
        }
        v16 = 1;
        *(_DWORD *)(v12 + 148) = *(_DWORD *)(a1 + 256);
        *(_QWORD *)(v12 + 132) = v29;
        *(_DWORD *)(v12 + 128) = Rotation;
      }
    }
    else
    {
      if ( *(int *)(v12 + 152) >= 1 )
      {
        CCursorState::ForceSoftwareShape(v23, (int *)v12, 2);
      }
      *(_DWORD *)(v12 + 148) = 0;
    }
  }
  else
  {
    if ( *(_QWORD *)(v12 + 112) )
    {
      *(_OWORD *)v36 = 0LL;
      std::shared_ptr<CRegion>::operator=((_QWORD *)(v12 + 112), (__int64 *)v36);
      if ( v36[1] )
      {
        std::_Ref_count_base::_Decref(v36[1]);
      }
      v16 = 1;
    }
    *(_DWORD *)(v12 + 148) = *(_DWORD *)(a1 + 256);
    *(_QWORD *)(v12 + 132) = 0LL;
    v29 = 0LL;
    *(_DWORD *)(v12 + 128) = 0;
  }
  LeaveCriticalSection(&g_CursorManager);
  return v16;
}
