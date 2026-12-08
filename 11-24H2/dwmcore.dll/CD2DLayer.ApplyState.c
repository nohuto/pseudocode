/*
 * XREFs of ?ApplyState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?PushClippingScope@CDrawingContext@@AEAAJPEBVCVisual@@_N1PEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTargetInternal@CGraphRenderingContext@CExternalEffectGraph@@AEAAJIW4Enum@CacheMode@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ?ApplyCurrentClip@CD2DTarget@@QEAAXXZ
 *     ?EnsureBeginDraw@CD2DContext@@AEAAXXZ
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CD2DLayer::ApplyState(CD2DLayer *this, struct CDrawingContext *a2, __int64 a3)
{
  struct CDrawingContext *v3; // rdi
  __int64 v5; // rdi
  unsigned int v6; // r15d
  int v7; // r12d
  int v8; // r13d
  float v9; // xmm6_4
  char *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rdi
  __int128 v17; // xmm0
  __int64 v18; // xmm1_8
  __int128 *v19; // r14
  __int128 v20; // xmm0
  __int64 v21; // xmm1_8
  _EVENT_DATA_DESCRIPTOR v22; // xmm2
  __m128 v23; // xmm0
  __int64 v24; // r8
  int v26; // eax
  int v27; // eax
  __int64 v28; // rsi
  struct CComposition *v29; // rcx
  struct CComposition *v30; // rax
  __int64 v31; // rcx
  int v32; // [rsp+30h] [rbp-D0h] BYREF
  int v33; // [rsp+38h] [rbp-C8h] BYREF
  int v34; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v36[12]; // [rsp+54h] [rbp-ACh] BYREF
  _BYTE v37[40]; // [rsp+60h] [rbp-A0h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  int *v39; // [rsp+90h] [rbp-70h]
  __int128 v40; // [rsp+98h] [rbp-68h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-58h]
  __int128 v42; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v43; // [rsp+C0h] [rbp-40h]
  _EVENT_DATA_DESCRIPTOR v44; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v45; // [rsp+E0h] [rbp-20h]
  __int128 v46; // [rsp+F0h] [rbp-10h]
  __m128 v47; // [rsp+100h] [rbp+0h]
  int *v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]

  v3 = a2;
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    v28 = (*(__int64 (__fastcall **)(CD2DLayer *, struct CDrawingContext *, __int64))(*(_QWORD *)this + 16LL))(
            this,
            a2,
            a3);
    if ( (*(unsigned int (__fastcall **)(CD2DLayer *))(*(_QWORD *)this + 8LL))(this) == 1 )
    {
      v29 = g_pComposition;
      a2 = 0LL;
      if ( g_pComposition )
      {
        a2 = (struct CDrawingContext *)*((_QWORD *)g_pComposition + 116);
      }
      if ( *((struct CDrawingContext **)g_pComposition + 2) == a2 )
      {
        ++*((_DWORD *)g_pComposition + 53);
        *((_QWORD *)v29 + 22) += v28;
      }
    }
    else
    {
      v30 = g_pComposition;
      v31 = 0LL;
      if ( g_pComposition )
      {
        v31 = *((_QWORD *)g_pComposition + 116);
      }
      if ( *((_QWORD *)g_pComposition + 2) == v31 )
      {
        ++*((_DWORD *)g_pComposition + 54);
        *((_QWORD *)v30 + 23) += v28;
      }
    }
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v26 = (int)*((float *)this + 5);
    *((_QWORD *)&v45 + 1) = 4LL;
    *((_QWORD *)&v46 + 1) = 4LL;
    v47.m128_u64[1] = 4LL;
    v49 = 4LL;
    LODWORD(v35) = v26;
    v34 = (int)*((float *)this + 4);
    v33 = (int)*((float *)this + 3);
    v32 = (int)*((float *)this + 2);
    *(_QWORD *)&v45 = &v32;
    *(_QWORD *)&v46 = &v33;
    v47.m128_u64[0] = (unsigned __int64)&v34;
    v48 = (int *)&v35;
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_LAYEREVENT_BeginLayer_Start,
      a3,
      5u,
      &v44);
  }
  v5 = *((_QWORD *)v3 + 5);
  v6 = *((_DWORD *)this + 16);
  v7 = *((_DWORD *)this + 15);
  v8 = *((_DWORD *)this + 14);
  v9 = *((float *)this + 17);
  if ( *((_BYTE *)this + 72) )
  {
    v10 = (char *)this + 32;
  }
  else
  {
    v10 = 0LL;
  }
  v35 = *((_QWORD *)this + 3);
  CD2DContext::FlushDrawList((CD2DContext *)(v5 + 16), (__int64)a2, a3);
  v13 = *(_DWORD *)(v5 + 368);
  v14 = 0LL;
  if ( v13 )
  {
    v11 = (unsigned int)(v13 - 1);
    v14 = *(_QWORD *)(*(_QWORD *)(v5 + 344) + 8 * v11);
  }
  CD2DContext::EnsureBeginDraw((CD2DContext *)(v5 + 16), v11, v12);
  v15 = *(_QWORD *)(v14 + 16);
  v40 = *(_OWORD *)&_xmm;
  v41 = 0LL;
  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(v15 + 200) + 240LL))(*(_QWORD *)(v15 + 200), &v40);
  v16 = *(_QWORD *)(v14 + 16);
  if ( v6 != *(_DWORD *)(v16 + 396) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v16 + 200) + 624LL))(*(_QWORD *)(v16 + 200), v6);
    *(_DWORD *)(v16 + 396) = v6;
    v16 = *(_QWORD *)(v14 + 16);
  }
  if ( v10 )
  {
    v17 = *(_OWORD *)v10;
    v18 = *((_QWORD *)v10 + 2);
    v19 = &v42;
    v42 = v17;
    v43 = v18;
  }
  else
  {
    v19 = &v40;
    v40 = *(_OWORD *)&_xmm;
    v41 = 0LL;
  }
  memset_0(v36, 0, 0x44uLL);
  v20 = *v19;
  v21 = *((_QWORD *)v19 + 2);
  v22 = *(_EVENT_DATA_DESCRIPTOR *)((char *)this + 8);
  *(_QWORD *)v37 = v35;
  *(_OWORD *)&v37[12] = v20;
  *(_DWORD *)&v37[8] = v8;
  v38 = 0LL;
  *(_QWORD *)&v37[28] = v21;
  LODWORD(v39) = v7;
  v45 = *(_OWORD *)v37;
  v44 = v22;
  v23 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)&v37[32], (__m128)*(unsigned __int64 *)&v37[32], 225);
  v23.m128_f32[0] = v9;
  v46 = *(_OWORD *)&v37[16];
  v47 = _mm_shuffle_ps(v23, v23, 225);
  v48 = v39;
  (*(void (__fastcall **)(_QWORD, _EVENT_DATA_DESCRIPTOR *, _QWORD))(**(_QWORD **)(v16 + 200) + 688LL))(
    *(_QWORD *)(v16 + 200),
    &v44,
    0LL);
  CD2DTarget::ApplyCurrentClip((CD2DTarget *)v14);
  ++*(_DWORD *)(v14 + 48);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v27 = (int)*((float *)this + 5);
    *((_QWORD *)&v45 + 1) = 4LL;
    *((_QWORD *)&v46 + 1) = 4LL;
    v47.m128_u64[1] = 4LL;
    v49 = 4LL;
    v32 = v27;
    v33 = (int)*((float *)this + 4);
    v34 = (int)*((float *)this + 3);
    LODWORD(v35) = (int)*((float *)this + 2);
    *(_QWORD *)&v45 = &v35;
    *(_QWORD *)&v46 = &v34;
    v47.m128_u64[0] = (unsigned __int64)&v33;
    v48 = &v32;
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_LAYEREVENT_BeginLayer_Stop,
      v24,
      5u,
      &v44);
  }
  return 0LL;
}
