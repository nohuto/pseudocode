/*
 * XREFs of ?EnsureMonitorData@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N2AEBVCMILMatrix@@@Z
 * Callers:
 *     ?UpdateCursorForRemoteApp@CRemoteRenderTarget@@IEAAJXZ
 *     ?UpdateHardwareCursor@COverlayContext@@IEAAX_N@Z
 * Callees:
 *     ??$_Emplace_reallocate@VMonitorData@CCursorState@@@?$vector@VMonitorData@CCursorState@@V?$allocator@VMonitorData@CCursorState@@@std@@@std@@AEAAPEAVMonitorData@CCursorState@@QEAV23@$$QEAV23@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0MonitorData@CCursorState@@QEAA@$$QEAV01@@Z
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??9CMILMatrix@@QEBA_NAEBV0@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?FindMonitorData@CCursorState@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VMonitorData@CCursorState@@@std@@@std@@@std@@U_LUID@@I@Z
 *     ?ForceSoftwareShape@CCursorState@@AEAAXPEAVMonitorData@1@W4CursorSoftwareReason@@@Z
 *     ?GetRotation@CMILMatrix@@QEBA?AW4DXGI_MODE_ROTATION@@XZ
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?SetRotation@CMILMatrix@@QEAAXAEBUfloat3@Numerics@Foundation@Windows@@M@Z
 *     ?TryGetShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBUD2D_SIZE_U@@W4DXGI_MODE_ROTATION@@_N@Z
 *     McTemplateU0xq_EventWriteTransfer
 */

char __fastcall CCursorState::EnsureMonitorData(
        CCursorState *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        float a5,
        char a6,
        float *a7)
{
  char v8; // r14
  __int64 v12; // rbx
  __int64 v13; // rcx
  std::_Ref_count_base *v14; // rcx
  __int128 *v15; // rdx
  __int64 v16; // rcx
  char v17; // r8
  __int64 v18; // r9
  __int128 v19; // xmm0
  float v20; // xmm2_4
  int v21; // eax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  CCursorState *v24; // rcx
  enum DXGI_MODE_ROTATION Rotation; // edi
  int v26; // eax
  float v27; // xmm0_4
  __int64 *Shape; // rax
  std::_Ref_count_base *v30[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v32; // [rsp+48h] [rbp-B8h]
  int v33; // [rsp+4Ch] [rbp-B4h]
  __int128 v34; // [rsp+50h] [rbp-B0h]
  __m128i si128; // [rsp+60h] [rbp-A0h]
  __m128i v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+80h] [rbp-80h]
  int v38; // [rsp+88h] [rbp-78h]
  __int64 v39; // [rsp+8Ch] [rbp-74h]
  __int64 v40; // [rsp+94h] [rbp-6Ch]
  int v41; // [rsp+9Ch] [rbp-64h]
  __int128 v42; // [rsp+A0h] [rbp-60h]
  std::_Ref_count_base *v43[2]; // [rsp+B0h] [rbp-50h]
  int v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C4h] [rbp-3Ch]
  __int64 v46; // [rsp+CCh] [rbp-34h]
  int v47; // [rsp+D4h] [rbp-2Ch]
  int v48; // [rsp+D8h] [rbp-28h]
  int v49; // [rsp+DCh] [rbp-24h]
  _OWORD v50[4]; // [rsp+E0h] [rbp-20h] BYREF
  int v51; // [rsp+120h] [rbp+20h]
  _BYTE v52[64]; // [rsp+130h] [rbp+30h] BYREF
  int v53; // [rsp+170h] [rbp+70h]
  __int64 v54; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v55; // [rsp+1C8h] [rbp+C8h]

  v55 = a2;
  v8 = 0;
  EnterCriticalSection(&g_CursorManager);
  CCursorState::FindMonitorData((__int64)this, &v54, a2, a3);
  v12 = v54;
  if ( v54 == *((_QWORD *)this + 13) )
  {
    v13 = *((_QWORD *)this + 13);
    v45 = 0LL;
    v37 = 0LL;
    v39 = 10666LL;
    v42 = 0LL;
    *(_OWORD *)v43 = 0LL;
    v34 = 0LL;
    v31 = a2;
    v32 = a3;
    v40 = 0LL;
    v41 = 0;
    v44 = 0;
    v46 = 0LL;
    v47 = 0;
    v48 = 2;
    v49 = 1;
    v33 = 1065353216;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v36 = _mm_load_si128((const __m128i *)&_xmm);
    v38 = 1065353216;
    if ( v13 == *((_QWORD *)this + 14) )
    {
      std::vector<CCursorState::MonitorData>::_Emplace_reallocate<CCursorState::MonitorData>(
        (__int64 *)this + 12,
        v13,
        (__int64)&v31);
    }
    else
    {
      CCursorState::MonitorData::MonitorData(v13, (__int64)&v31);
      *((_QWORD *)this + 13) += 160LL;
    }
    v14 = v43[1];
    if ( v43[1] )
    {
      std::_Ref_count_base::_Decref(v43[1]);
    }
    v12 = *((_QWORD *)this + 13) - 160LL;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10000000) != 0 )
    {
      McTemplateU0xq_EventWriteTransfer(
        (__int64)v14,
        &EVTDESC_CURSOR_MONITOR_TRACKED,
        (unsigned int)a2 | (unsigned __int64)((__int64)SHIDWORD(v55) << 32),
        a3);
    }
    v8 = 1;
  }
  if ( CMILMatrix::operator!=((float *)(v12 + 12), a7) )
  {
    v17 = 1;
    *(_OWORD *)v16 = *v15;
    *(_OWORD *)(v16 + 16) = v15[1];
    *(_OWORD *)(v16 + 32) = v15[2];
    *(_OWORD *)(v16 + 48) = v15[3];
    *(_DWORD *)(v16 + 64) = *((_DWORD *)v15 + 16);
  }
  if ( *(_DWORD *)(v12 + 80) == *(_DWORD *)a4
    && *(_DWORD *)(v12 + 84) == *(_DWORD *)(a4 + 4)
    && *(_DWORD *)(v12 + 88) == *(_DWORD *)(a4 + 8)
    && *(_DWORD *)(v12 + 92) == *(_DWORD *)(a4 + 12) )
  {
    if ( !v17 )
    {
      goto LABEL_20;
    }
  }
  else
  {
    *(_OWORD *)(v12 + 80) = *(_OWORD *)a4;
  }
  v8 = 1;
LABEL_20:
  *(_BYTE *)(v12 + 157) = LOBYTE(a5);
  *(_BYTE *)(v12 + 158) = a6;
  *(_OWORD *)(v12 + 96) = *(_OWORD *)((char *)this + 136);
  if ( *((_QWORD *)this + 23) )
  {
    v19 = *v15;
    v20 = *((float *)this + 50);
    v21 = *((_DWORD *)v15 + 16);
    v50[1] = v15[1];
    v22 = v15[3];
    v50[0] = v19;
    v23 = v15[2];
    v50[3] = v22;
    v50[2] = v23;
    v51 = v21;
    if ( COERCE_FLOAT(LODWORD(v20) & _xmm) >= 0.0000011920929 )
    {
      v53 = 0;
      v30[0] = 0LL;
      LODWORD(v30[1]) = 1065353216;
      CMILMatrix::SetRotation((CMILMatrix *)v52, (const struct Windows::Foundation::Numerics::float3 *)v30, v20, v18);
      CMILMatrix::Multiply((CMILMatrix *)v50, (const struct CMILMatrix *)v52);
    }
    Rotation = (unsigned int)CMILMatrix::GetRotation((CMILMatrix *)v50);
    if ( Rotation )
    {
      *(_OWORD *)v30 = 0LL;
      CMILMatrix::Transform2DBoundsHelper<0>(
        (__int64)v50,
        (const struct D2D_RECT_F *)((char *)this + 136),
        (float *)v30);
      v26 = *((_DWORD *)this + 64);
      v27 = (float)(*(float *)&v30[1] - *(float *)v30) + 6291456.25;
      LODWORD(v54) = (int)(LODWORD(v27) << 10) >> 11;
      a5 = (float)(*((float *)&v30[1] + 1) - *((float *)v30 + 1)) + 6291456.25;
      HIDWORD(v54) = (int)(LODWORD(a5) << 10) >> 11;
      if ( *(_DWORD *)(v12 + 148) != v26
        || *(_DWORD *)(v12 + 132) != (int)(LODWORD(v27) << 10) >> 11
        || *(_DWORD *)(v12 + 136) != (int)(LODWORD(a5) << 10) >> 11
        || *(_DWORD *)(v12 + 128) != Rotation )
      {
        Shape = (__int64 *)CCursorState::TryGetShape(
                             this,
                             v30,
                             (struct D2D_SIZE_U *)&v54,
                             Rotation,
                             *((_BYTE *)this + 121));
        std::shared_ptr<CRegion>::operator=((_QWORD *)(v12 + 112), Shape);
        if ( v30[1] )
        {
          std::_Ref_count_base::_Decref(v30[1]);
        }
        v8 = 1;
        *(_DWORD *)(v12 + 148) = *((_DWORD *)this + 64);
        *(_QWORD *)(v12 + 132) = v54;
        *(_DWORD *)(v12 + 128) = Rotation;
      }
    }
    else
    {
      if ( *(int *)(v12 + 152) >= 1 )
      {
        CCursorState::ForceSoftwareShape(v24, (struct CCursorState::MonitorData *)v12, 2);
      }
      *(_DWORD *)(v12 + 148) = 0;
    }
  }
  else
  {
    if ( *(_QWORD *)(v12 + 112) )
    {
      *(_OWORD *)v30 = 0LL;
      std::shared_ptr<CRegion>::operator=((_QWORD *)(v12 + 112), (__int64 *)v30);
      if ( v30[1] )
      {
        std::_Ref_count_base::_Decref(v30[1]);
      }
      v8 = 1;
    }
    *(_DWORD *)(v12 + 148) = *((_DWORD *)this + 64);
    *(_QWORD *)(v12 + 132) = 0LL;
    v54 = 0LL;
    *(_DWORD *)(v12 + 128) = 0;
  }
  LeaveCriticalSection(&g_CursorManager);
  return v8;
}
