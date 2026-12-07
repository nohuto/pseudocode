/*
 * XREFs of ?UpdateDisplayStateForFullWDDMDevice@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVDXGALLOCATIONREFERENCE@@PEAW4_D3DDDIFORMAT@@HI@Z
 * Callers:
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CreateNewPlaneConfig@DISPLAY_SOURCE@@AEAAXIPEBVDXGALLOCATION@@EIPEBUtagRECT@@11W4_D3DDDI_ROTATION@@W4D3DKMT_MULTIPLANE_OVERLAY_BLEND@@W4D3DDDI_COLOR_SPACE_TYPE@@IW4_D3DDDIFORMAT@@EE@Z
 *     ?CreateNewPostCompositionConfig@DISPLAY_SOURCE@@AEAAXEPEBUtagRECT@@0@Z
 *     ?GetLatestPlaneConfigInternal@DISPLAY_SOURCE@@QEAAPEAU_DISPLAY_PLANE_CONFIG@@I@Z
 *     ?GetLatestPostCompositionConfigInternal@DISPLAY_SOURCE@@AEAAPEAU_POST_COMPOSITION_CONFIG@@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@IE@Z
 *     ?SetMultiplaneOverlayConfigUnsafe@DISPLAY_SOURCE@@QEAAXIPEBVDXGALLOCATION@@EIPEBUtagRECT@@11W4_D3DDDI_ROTATION@@W4D3DKMT_MULTIPLANE_OVERLAY_BLEND@@W4D3DDDI_COLOR_SPACE_TYPE@@IW4_D3DDDIFORMAT@@EE@Z
 *     ?SetPostCompositionConfigUnsafe@DISPLAY_SOURCE@@QEAAXEPEBUtagRECT@@0@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_DisplaySourcePreferred__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGCONTEXT::UpdateDisplayStateForFullWDDMDevice(
        DXGCONTEXT *this,
        const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a2,
        const struct DXGALLOCATION **a3,
        enum _D3DDDIFORMAT *a4,
        int a5,
        unsigned int a6)
{
  __int64 v10; // rbx
  unsigned int i; // ecx
  __int64 v12; // rax
  UINT v13; // ebp
  D3DKMT_MULTIPLANE_OVERLAY3 *v14; // rsi
  char v15; // al
  const D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *pPlaneAttributes; // r9
  __int64 v17; // rcx
  unsigned int LayerIndex; // esi
  struct _DISPLAY_PLANE_CONFIG *LatestPlaneConfigInternal; // rax
  struct _DISPLAY_PLANE_CONFIG *v20; // rdi
  D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *pPostComposition; // r8
  __int64 v22; // rdx
  struct _POST_COMPOSITION_CONFIG *LatestPostCompositionConfigInternal; // rax
  struct tagRECT v25; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v26[16]; // [rsp+90h] [rbp-48h] BYREF
  struct tagRECT v27; // [rsp+A0h] [rbp-38h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX(
    (DXGAUTOMUTEX *)v26,
    (struct DXGFASTMUTEX *const)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL) + 624LL),
    0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v26);
  v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL) + 128LL)
      + 4024LL * a2->VidPnSourceId;
  for ( i = 0; i < *(_DWORD *)(v10 + 3788); *(_BYTE *)(v12 + v10 + 2928) = 0 )
  {
    v12 = i++;
  }
  *(_DWORD *)(v10 + 3788) = 0;
  v13 = 0;
  for ( *(_BYTE *)(v10 + 3744) = 0; v13 < a2->PresentPlaneCount; ++v13 )
  {
    v14 = a2->ppPresentPlanes[v13];
    if ( (v14->InputFlags.Value & 1) != 0 )
    {
      v15 = (unsigned int)Feature_DisplaySourcePreferred__private_IsEnabledDeviceUsageNoInline()
         && (v14->InputFlags.Value & 2) != 0;
      pPlaneAttributes = v14->pPlaneAttributes;
      DISPLAY_SOURCE::SetMultiplaneOverlayConfigUnsafe(
        (DISPLAY_SOURCE *)v10,
        v14->LayerIndex,
        a3[v14->LayerIndex],
        1,
        pPlaneAttributes->Flags,
        &pPlaneAttributes->SrcRect,
        &pPlaneAttributes->DstRect,
        &pPlaneAttributes->ClipRect,
        pPlaneAttributes->Rotation,
        pPlaneAttributes->Blend,
        pPlaneAttributes->ColorSpace,
        pPlaneAttributes->SDRWhiteLevel,
        a4[v14->LayerIndex],
        v15,
        0);
    }
    else
    {
      v17 = *(_QWORD *)(v10 + 8);
      LayerIndex = v14->LayerIndex;
      v25 = 0LL;
      if ( *(struct _KTHREAD **)(v17 + 648) != KeGetCurrentThread() )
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
      LatestPlaneConfigInternal = DISPLAY_SOURCE::GetLatestPlaneConfigInternal((DISPLAY_SOURCE *)v10, LayerIndex);
      v20 = LatestPlaneConfigInternal;
      if ( !LatestPlaneConfigInternal || (*((_BYTE *)LatestPlaneConfigInternal + 8) & 1) != 0 )
      {
        DISPLAY_SOURCE::CreateNewPlaneConfig(
          (DISPLAY_SOURCE *)v10,
          LayerIndex,
          0LL,
          0,
          0,
          &v25,
          &v25,
          &v25,
          D3DDDI_ROTATION_IDENTITY,
          D3DKMT_MULTIPLANE_OVERLAY_BLEND_OPAQUE,
          D3DDDI_COLOR_SPACE_RGB_FULL_G22_NONE_P709,
          0,
          D3DDDIFMT_UNKNOWN,
          0,
          0);
        if ( LayerIndex >= *(_DWORD *)(v10 + 3784) )
        {
          *(_DWORD *)(v10 + 3784) = LayerIndex + 1;
        }
      }
      else if ( *(_DWORD *)(v10 + 3784) > LayerIndex )
      {
        *((_DWORD *)LatestPlaneConfigInternal + 2) &= 0xFFFFFF7C;
        *(_QWORD *)LatestPlaneConfigInternal = 0LL;
      }
      else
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
        *((_DWORD *)v20 + 2) &= 0xFFFFFF7C;
        *(_QWORD *)v20 = 0LL;
      }
    }
  }
  pPostComposition = a2->pPostComposition;
  if ( pPostComposition )
  {
    DISPLAY_SOURCE::SetPostCompositionConfigUnsafe(
      (DISPLAY_SOURCE *)v10,
      1u,
      &pPostComposition->SrcRect,
      &pPostComposition->DstRect);
  }
  else
  {
    v22 = *(_QWORD *)(v10 + 8);
    v27 = 0LL;
    if ( *(struct _KTHREAD **)(v22 + 648) != KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9793;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_DisplayCore->IsDisplayStateMutexOwner()",
        9793LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    LatestPostCompositionConfigInternal = DISPLAY_SOURCE::GetLatestPostCompositionConfigInternal((DISPLAY_SOURCE *)v10);
    if ( LatestPostCompositionConfigInternal && *(_BYTE *)LatestPostCompositionConfigInternal )
    {
      DISPLAY_SOURCE::CreateNewPostCompositionConfig((DISPLAY_SOURCE *)v10, 0, &v27, &v27);
    }
  }
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v26);
  if ( a5 > -1 )
  {
    DXGDEVICE::SetDisplayedPrimary(*((struct _KTHREAD ***)this + 2), a2->VidPnSourceId, a3[a5], a6, 0);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v26);
  return 0LL;
}
