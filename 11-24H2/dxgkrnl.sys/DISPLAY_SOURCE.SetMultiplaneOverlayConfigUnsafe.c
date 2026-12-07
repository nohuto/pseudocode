/*
 * XREFs of ?SetMultiplaneOverlayConfigUnsafe@DISPLAY_SOURCE@@QEAAXIPEBVDXGALLOCATION@@EIPEBUtagRECT@@11W4_D3DDDI_ROTATION@@W4D3DKMT_MULTIPLANE_OVERLAY_BLEND@@W4D3DDDI_COLOR_SPACE_TYPE@@IW4_D3DDDIFORMAT@@EE@Z
 * Callers:
 *     ?CheckAndUpdateMultiPlaneOverlayFromInternalState@@YA_NIIPEAVCIFlipPresentHistoryTokenData@@_NPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAUtagRECT@@@Z
 *     ?SetAllocationForSinglePlanePresentUnsafe@DISPLAY_SOURCE@@QEAAXPEBVDXGALLOCATION@@@Z
 *     ?UpdateDisplayStateForFullWDDMDevice@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVDXGALLOCATIONREFERENCE@@PEAW4_D3DDDIFORMAT@@HI@Z
 * Callees:
 *     ?CreateNewPlaneConfig@DISPLAY_SOURCE@@AEAAXIPEBVDXGALLOCATION@@EIPEBUtagRECT@@11W4_D3DDDI_ROTATION@@W4D3DKMT_MULTIPLANE_OVERLAY_BLEND@@W4D3DDDI_COLOR_SPACE_TYPE@@IW4_D3DDDIFORMAT@@EE@Z
 *     ?GetLatestPlaneConfigInternal@DISPLAY_SOURCE@@QEAAPEAU_DISPLAY_PLANE_CONFIG@@I@Z
 *     ?PlaneConfigsMatch@@YAEPEAU_DISPLAY_PLANE_CONFIG@@EIPEBUtagRECT@@11W4_D3DDDI_ROTATION@@W4D3DKMT_MULTIPLANE_OVERLAY_BLEND@@W4D3DDDI_COLOR_SPACE_TYPE@@I@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DISPLAY_SOURCE::SetMultiplaneOverlayConfigUnsafe(
        DISPLAY_SOURCE *this,
        unsigned int a2,
        const struct DXGALLOCATION *a3,
        char a4,
        unsigned __int8 a5,
        const struct tagRECT *a6,
        const struct tagRECT *a7,
        const struct tagRECT *a8,
        enum _D3DDDI_ROTATION a9,
        enum D3DKMT_MULTIPLANE_OVERLAY_BLEND a10,
        enum D3DDDI_COLOR_SPACE_TYPE a11,
        unsigned int a12,
        enum _D3DDDIFORMAT a13,
        char a14,
        char a15)
{
  struct _DISPLAY_PLANE_CONFIG *LatestPlaneConfigInternal; // rax
  unsigned int v20; // r11d
  struct _DISPLAY_PLANE_CONFIG *v21; // rsi
  const struct tagRECT *v22; // r9
  char v23; // r8
  int v24; // eax
  enum _D3DDDIFORMAT v25; // ecx

  if ( *(struct _KTHREAD **)(*((_QWORD *)this + 1) + 648LL) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9727;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_DisplayCore->IsDisplayStateMutexOwner()",
      9727LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a4 && !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9728;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!Enabled || pAllocation != NULL",
      9728LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  LatestPlaneConfigInternal = DISPLAY_SOURCE::GetLatestPlaneConfigInternal(this, a2);
  v20 = a12;
  v21 = LatestPlaneConfigInternal;
  v22 = a6;
  v23 = a5;
  if ( LatestPlaneConfigInternal && PlaneConfigsMatch(LatestPlaneConfigInternal, a4, a5, a6, a7, a8, a9, a10, a11, a12) )
  {
    if ( *((_DWORD *)this + 946) <= a2 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9736;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_MaxPlanesUsed > PlaneIndex",
        9736LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v24 = *((_DWORD *)v21 + 2);
    *(_QWORD *)v21 = a3;
    *((_DWORD *)v21 + 2) = v24 ^ ((unsigned __int8)v24 ^ (unsigned __int8)a4) & 1 ^ ((unsigned __int8)(v24 ^ (v24 ^ a4) & 1) ^ (unsigned __int8)(2 * a4)) & 2 ^ ((unsigned __int8)(v24 ^ (v24 ^ a4) & 1 ^ (v24 ^ (v24 ^ a4) & 1 ^ (2 * a4)) & 2) ^ (unsigned __int8)(a14 << 7)) & 0x80;
  }
  else
  {
    v25 = a13;
    if ( a13 == (D3DDDIFMT_FORCE_UINT|0x80000000) && v21 )
    {
      v25 = *((_DWORD *)v21 + 18);
    }
    DISPLAY_SOURCE::CreateNewPlaneConfig(this, a2, a3, a4, v23, v22, a7, a8, a9, a10, a11, v20, v25, a14, a15);
    if ( a2 >= *((_DWORD *)this + 946) )
    {
      *((_DWORD *)this + 946) = a2 + 1;
    }
    if ( a2 && a4 )
    {
      *((_BYTE *)this + 3792) = 1;
    }
  }
}
