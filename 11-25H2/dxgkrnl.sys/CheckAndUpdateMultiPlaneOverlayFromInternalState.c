/*
 * XREFs of ?CheckAndUpdateMultiPlaneOverlayFromInternalState@@YA_NIIPEAVCIFlipPresentHistoryTokenData@@_NPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAUtagRECT@@@Z
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 * Callees:
 *     ?CheckMultiPlaneOverlayInternal3@@YAJIPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?ClearQueryStateForPlaneUnsafe@DISPLAY_SOURCE@@QEAAXI@Z
 *     ?ClearQueryStateForPostCompositionUnsafe@DISPLAY_SOURCE@@QEAAXXZ
 *     ?GetLatestPlaneAttributesUnsafe@DISPLAY_SOURCE@@QEAAXIPEAIPEAUtagRECT@@11PEAW4_D3DDDI_ROTATION@@PEAW4D3DKMT_MULTIPLANE_OVERLAY_BLEND@@PEAW4D3DDDI_COLOR_SPACE_TYPE@@0@Z
 *     ?GetPlaneAllocationUnsafe@DISPLAY_SOURCE@@QEAAPEBVDXGALLOCATION@@I@Z
 *     ?IsDisplaySourcePreferredUnsafe@DISPLAY_SOURCE@@QEAAEI@Z
 *     ?SetMultiplaneOverlayConfigUnsafe@DISPLAY_SOURCE@@QEAAXIPEBVDXGALLOCATION@@EIPEBUtagRECT@@11W4_D3DDDI_ROTATION@@W4D3DKMT_MULTIPLANE_OVERLAY_BLEND@@W4D3DDDI_COLOR_SPACE_TYPE@@IW4_D3DDDIFORMAT@@EE@Z
 *     ?SetPostCompositionConfigUnsafe@DISPLAY_SOURCE@@QEAAXEPEBUtagRECT@@0@Z
 *     ?SetQueryPlaneStateUnsafe@DISPLAY_SOURCE@@QEAAXIPEBVDXGALLOCATION@@IPEBUtagRECT@@11W4_D3DDDI_ROTATION@@W4D3DKMT_MULTIPLANE_OVERLAY_BLEND@@W4D3DDDI_COLOR_SPACE_TYPE@@I@Z
 *     ?SetQueryPostCompositionStateUnsafe@DISPLAY_SOURCE@@QEAAXPEBUtagRECT@@0@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_DisplaySourcePreferred__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

char __fastcall CheckAndUpdateMultiPlaneOverlayFromInternalState(
        unsigned int a1,
        unsigned int a2,
        struct CIFlipPresentHistoryTokenData *a3,
        char a4,
        struct ADAPTER_RENDER *a5,
        struct ADAPTER_DISPLAY *a6,
        struct tagRECT *a7)
{
  struct ADAPTER_DISPLAY *v7; // r13
  __int64 v9; // r12
  __int64 v10; // rsi
  struct tagRECT *v11; // rbx
  const struct DXGALLOCATION *PlaneAllocationUnsafe; // r15
  __int128 v14; // xmm6
  __int64 v15; // rax
  enum D3DDDI_COLOR_SPACE_TYPE v16; // edi
  const struct tagRECT *v17; // r14
  const struct tagRECT *v18; // r8
  char v19; // di
  char v20; // al
  unsigned int v21[28]; // [rsp+88h] [rbp-61h] BYREF
  int v22; // [rsp+138h] [rbp+4Fh] BYREF
  char v23; // [rsp+150h] [rbp+67h]

  v23 = a4;
  v7 = a6;
  v9 = a1;
  v10 = a2;
  v11 = (struct tagRECT *)(*((_QWORD *)a6 + 16) + 4032LL * a1);
  PlaneAllocationUnsafe = DISPLAY_SOURCE::GetPlaneAllocationUnsafe((DISPLAY_SOURCE *)v11, a2);
  if ( PlaneAllocationUnsafe )
  {
    memset(v21, 0, 0x58uLL);
    DISPLAY_SOURCE::GetLatestPlaneAttributesUnsafe(
      (DISPLAY_SOURCE *)v11,
      v10,
      v21,
      (struct tagRECT *)&v21[1],
      (struct tagRECT *)&v21[5],
      (struct tagRECT *)&v21[9],
      (enum _D3DDDI_ROTATION *)&v21[13],
      (enum D3DKMT_MULTIPLANE_OVERLAY_BLEND *)&v21[14],
      (enum D3DDDI_COLOR_SPACE_TYPE *)&v21[18],
      &v21[20]);
    v14 = *(_OWORD *)(*(__int64 (__fastcall **)(struct CIFlipPresentHistoryTokenData *))(*(_QWORD *)a3 + 8LL))(a3);
    v15 = *(_QWORD *)a3;
    *(_OWORD *)&v21[1] = v14;
    v16 = (*(unsigned int (__fastcall **)(struct CIFlipPresentHistoryTokenData *))(v15 + 112))(a3);
    v17 = a7;
    v21[18] = v16;
    if ( v23 )
    {
      v18 = a7;
      *a7 = v11[43];
      *(_OWORD *)&v21[5] = v14;
      *(_OWORD *)&v21[9] = v14;
      DISPLAY_SOURCE::SetQueryPostCompositionStateUnsafe((DISPLAY_SOURCE *)v11, (const struct tagRECT *)&v21[1], v18);
    }
    DISPLAY_SOURCE::SetQueryPlaneStateUnsafe(
      (DISPLAY_SOURCE *)v11,
      v10,
      PlaneAllocationUnsafe,
      v21[0],
      (const struct tagRECT *)&v21[1],
      (const struct tagRECT *)&v21[5],
      (const struct tagRECT *)&v21[9],
      (enum _D3DDDI_ROTATION)v21[13],
      (enum D3DKMT_MULTIPLANE_OVERLAY_BLEND)v21[14],
      v16,
      v21[20]);
    v22 = 0;
    LODWORD(a6) = 0;
    CheckMultiPlaneOverlayInternal3(v9, a5, v7, &v22, (struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *)&a6);
    DISPLAY_SOURCE::ClearQueryStateForPlaneUnsafe((DISPLAY_SOURCE *)v11, v10);
    if ( !v22 )
    {
      return 0;
    }
    v19 = 1;
    v20 = (unsigned int)Feature_DisplaySourcePreferred__private_IsEnabledDeviceUsageNoInline()
       && DISPLAY_SOURCE::IsDisplaySourcePreferredUnsafe((DISPLAY_SOURCE *)v11, v10);
    DISPLAY_SOURCE::SetMultiplaneOverlayConfigUnsafe(
      (DISPLAY_SOURCE *)v11,
      v10,
      PlaneAllocationUnsafe,
      1,
      v21[0],
      (const struct tagRECT *)&v21[1],
      (const struct tagRECT *)&v21[5],
      (const struct tagRECT *)&v21[9],
      (enum _D3DDDI_ROTATION)v21[13],
      (enum D3DKMT_MULTIPLANE_OVERLAY_BLEND)v21[14],
      (enum D3DDDI_COLOR_SPACE_TYPE)v21[18],
      v21[20],
      D3DDDIFMT_FORCE_UINT|0x80000000,
      v20,
      1);
    if ( v23 )
    {
      DISPLAY_SOURCE::ClearQueryStateForPostCompositionUnsafe((DISPLAY_SOURCE *)v11);
      DISPLAY_SOURCE::SetPostCompositionConfigUnsafe((DISPLAY_SOURCE *)v11, 1u, (const struct tagRECT *)&v21[1], v17);
    }
    return v19;
  }
  else
  {
    WdLogSingleEntry2(2LL, (unsigned int)v9, (unsigned int)v10);
    WdLogGlobalForLineNumber = 858;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failing CheckAndUpdateMultiPlaneOverlayFromInternalState because allocation is NULL, VidPnSourceId: (0x%I64x), Plane: (0x%I64x)",
      v9,
      v10,
      0LL,
      0LL,
      0LL);
    return 0;
  }
}
