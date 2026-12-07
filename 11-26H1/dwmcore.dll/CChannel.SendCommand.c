/*
 * XREFs of ?SendCommand@CChannel@@QEAAJPEAXI@Z
 * Callers:
 *     ?AnimationSetTrigger@CChannel@@UEAAJII@Z
 *     ?AnimationTriggerTrigger@CChannel@@UEAAJI_K@Z
 *     ?AnimationUpdateBeginTime@CChannel@@UEAAJI_K0@Z
 *     ?BaseAnimationAddBinding@CChannel@@UEAAJIIW4Enum@DwmResourceProperty@@@Z
 *     ?BaseAnimationRemoveBinding@CChannel@@UEAAJIIW4Enum@DwmResourceProperty@@@Z
 *     ?CaptureControllerSetCaptureState@CChannel@@UEAAJI_N@Z
 *     ?CaptureControllerSetContentOffset@CChannel@@UEAAJIHH@Z
 *     ?CaptureControllerSetContentSize@CChannel@@UEAAJINN@Z
 *     ?CaptureControllerSetDefaultSDRBoost@CChannel@@UEAAJIM@Z
 *     ?CaptureControllerSetReferenceVisual@CChannel@@UEAAJII@Z
 *     ?CaptureControllerSetRootVisual@CChannel@@UEAAJII@Z
 *     ?CaptureControllerSetSuspendOnScreenOff@CChannel@@UEAAJI_N@Z
 *     ?CaptureControllerSetSwapChainHostVisual@CChannel@@UEAAJII@Z
 *     ?CaptureControllerSetTransform@CChannel@@UEAAJII@Z
 *     ?CombinedGeometryUpdate@CChannel@@UEAAJIW4Enum@MilCombineMode@@II@Z
 *     ?CursorVisualSetCursorId@CChannel@@UEAAJI_K@Z
 *     ?CursorVisualSetIsHardwareCursorEnabled@CChannel@@UEAAJI_N@Z
 *     ?CursorVisualSetIsSynchronized@CChannel@@UEAAJI_N@Z
 *     ?CursorVisualSetPosition@CChannel@@UEAAJIHH@Z
 *     ?CursorVisualSetUpdateEvent@CChannel@@UEAAJIPEAX@Z
 *     ?EffectGroupUpdate@CChannel@@UEAAJINII@Z
 *     ?IndirectSwapchainRenderTargetUnregister@CChannel@@UEAAJI@Z
 *     ?IndirectSwapchainRenderTargetUpdateTargetBounds@CChannel@@UEAAJIIIII@Z
 *     ?MagnifierRenderTargetCreate@CChannel@@UEAAJI_KAEBUMAGN_ADAPTERTEXTURES@@@Z
 *     ?MagnifierRenderTargetSetColorTransform@CChannel@@UEAAJIAEBUMilColorTransform@@@Z
 *     ?MagnifierRenderTargetSetFilterList@CChannel@@UEAAJII@Z
 *     ?MagnifierRenderTargetSetResampleMode@CChannel@@UEAAJIW4Enum@CompositionResampleMode@@@Z
 *     ?MagnifierRenderTargetSetTransform@CChannel@@UEAAJII@Z
 *     ?MagnifierRenderTargetUpdate@CChannel@@UEAAJIAEBUMAGN_ADAPTERTEXTURES@@@Z
 *     ?MatrixTransform3DUpdate@CChannel@@UEAAJIAEBU_D3DMATRIX@@@Z
 *     ?MatrixTransformUpdate@CChannel@@UEAAJIAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?PartitionRegisterForNotifications@CChannel@@UEAAJ_N@Z
 *     ?PartitionSetCursor@CChannel@@UEAAJI_N0HH@Z
 *     ?PartitionSetExcludeFromDDA@CChannel@@UEAAJI_N@Z
 *     ?PartitionSetMagnifier@CChannel@@UEAAJI_N@Z
 *     ?PartitionSwitchRemotingMode@CChannel@@UEAAJW4Enum@DwmRemotingMode@@I@Z
 *     ?RectangleGeometrySetRectangle@CChannel@@UEAAJIMMMMMMMMMMMM_N@Z
 *     ?RedirectVisualSetRedirectedVisual@CChannel@@UEAAJII@Z
 *     ?RenderTargetSetRoot@CChannel@@UEAAJII@Z
 *     ?RotateTransformUpdate@CChannel@@UEAAJINNN@Z
 *     ?RoundTripRequest@CChannel@@UEAAJI@Z
 *     ?ScaleTransformUpdate@CChannel@@UEAAJINNNN@Z
 *     ?SendSyncCommand@CChannel@@AEAAJPEBXIPEAUMIL_MESSAGE@@@Z
 *     ?SyncDesktopCaptureBits@CChannel@@UEAAJU_LUID@@HHIIW4DXGI_FORMAT@@_KPEAX@Z
 *     ?SyncFlushInternal@CChannel@@AEAAJXZ
 *     ?SyncLegacyVisualCaptureRenderTargetCaptureBits@CChannel@@UEAAJIIMHHHH_KPEAW4DXGI_FORMAT@@PEAPEAX@Z
 *     ?SyncMagnifierRenderTargetCaptureBits@CChannel@@UEAAJIII_KU?$TMILFlagsEnum@W4FlagsEnum@MilRenderPassFlags@@@@AEBUMAGN_UPDATE_TEXTURES_PARAM@@@Z
 *     ?TranslateTransformUpdate@CChannel@@UEAAJINN@Z
 *     ?VisualSetBlurredWallpaperSurface@CChannel@@UEAAJIIPEBUtagRECT@@@Z
 *     ?VisualSetColorTransform@CChannel@@UEAAJIAEBUMilColorTransform@@@Z
 *     ?VisualSetContent@CChannel@@UEAAJII@Z
 *     ?VisualSetExcludeSubtree@CChannel@@UEAAJI_N@Z
 *     ?VisualSetOptions@CChannel@@UEAAJI_N00@Z
 *     ?VisualSetPassiveUpdateMode@CChannel@@UEAAJI_N@Z
 *     ?VisualSetResampleMode@CChannel@@UEAAJIW4Enum@CompositionResampleMode@@@Z
 *     ?VisualTopLevelNode@CChannel@@UEAAJIPEAUHWND__@@_N@Z
 *     ?WindowNodeInitialize@CChannel@@UEAAJIPEAUHWND__@@PEAUHSPRITE__@@K_K@Z
 *     ?WindowNodeSetIsComposeOnce@CChannel@@UEAAJI_N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?AllocateNewBlock@CDataStreamWriter@@IEAAJI@Z
 *     ?BeginItem@CDataStreamWriter@@QEAAJXZ
 *     ?Create@CCommandBatch@@SAJIPEAPEAV1@@Z
 *     ?EndItem@CDataStreamWriter@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 */

__int64 __fastcall CChannel::SendCommand(CChannel *this, void *a2, unsigned int a3)
{
  CDataStreamWriter **v3; // r14
  size_t v4; // rbp
  CDataStreamWriter *v6; // rdi
  DWORD v7; // ebx
  unsigned int v8; // esi
  _DWORD *v9; // rcx
  CDataStreamWriter *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // ecx
  __int64 v14; // r15
  int v15; // eax
  signed __int32 v16; // esi
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v20; // edi
  DWORD v21; // esi
  unsigned int v22; // eax
  unsigned int v23; // r15d
  int v24; // eax
  __int64 v25; // rdx
  CDataStreamWriter *i; // rcx
  unsigned int v27; // edx
  unsigned int v28; // eax
  CDataStreamWriter **v29; // rax
  CDataStreamWriter **v30; // rdx
  unsigned int v31; // eax
  DWORD v32; // r9d
  CDataStreamWriter *v33; // rdx
  CDataStreamWriter **v34; // rax
  int v35; // eax
  int NewBlock; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (CDataStreamWriter **)((char *)this + 176);
  v4 = a3;
  if ( *((_QWORD *)this + 22) || (v24 = CCommandBatch::Create((__int64)this, (void ***)this + 22), v20 = v24, v24 >= 0) )
  {
    v6 = *v3;
    v7 = -2147024362;
    if ( (int)v4 + 4 < (unsigned int)v4 )
    {
      v20 = -2147024362;
      v21 = -2147024362;
      v22 = 378;
    }
    else
    {
      v8 = (v4 + 7) & 0xFFFFFFFC;
      if ( v8 < (int)v4 + 4 )
      {
        v31 = 402;
LABEL_38:
        v21 = -2147024362;
        v20 = -2147024362;
        v32 = -2147024362;
      }
      else
      {
        v9 = (_DWORD *)*((_QWORD *)v6 + 4);
        if ( v9 )
        {
          if ( v9[4] - v9[5] >= v8 )
          {
            goto LABEL_6;
          }
          if ( !v9[5] )
          {
            operator delete(v9);
            *((_QWORD *)v6 + 4) = 0LL;
          }
        }
        for ( i = (CDataStreamWriter *)*((_QWORD *)v6 + 2);
              i != (CDataStreamWriter *)((char *)v6 + 16);
              i = *(CDataStreamWriter **)i )
        {
          v27 = *((_DWORD *)i + 4);
          if ( v27 >= v8 )
          {
            v28 = *((_DWORD *)v6 + 10);
            if ( v28 + v27 < v28 )
            {
              *((_DWORD *)v6 + 10) = -1;
              v31 = 437;
              goto LABEL_38;
            }
            *((_DWORD *)v6 + 10) = v28 + v27;
            v29 = (CDataStreamWriter **)*((_QWORD *)v6 + 4);
            if ( v29 )
            {
              v30 = (CDataStreamWriter **)*((_QWORD *)v6 + 1);
              if ( *v30 != v6 )
              {
                goto LABEL_36;
              }
              *v29 = v6;
              v29[1] = (CDataStreamWriter *)v30;
              *v30 = (CDataStreamWriter *)v29;
              *((_QWORD *)v6 + 1) = v29;
            }
            v33 = *(CDataStreamWriter **)i;
            if ( *(CDataStreamWriter **)(*(_QWORD *)i + 8LL) != i
              || (v34 = (CDataStreamWriter **)*((_QWORD *)i + 1), *v34 != i) )
            {
LABEL_36:
              __fastfail(3u);
            }
            *v34 = v33;
            *((_QWORD *)v33 + 1) = v34;
            *((_DWORD *)i + 5) = 0;
            *((_QWORD *)v6 + 4) = i;
            goto LABEL_6;
          }
        }
        v35 = 0x4000;
        if ( *((_DWORD *)v6 + 10) < 0x4000u )
        {
          v35 = *((_DWORD *)v6 + 10);
        }
        if ( v35 + v8 < v8 )
        {
          v31 = 501;
          goto LABEL_38;
        }
        NewBlock = CDataStreamWriter::AllocateNewBlock(v6, v35 + v8);
        v21 = NewBlock;
        v20 = NewBlock;
        if ( NewBlock >= 0 )
        {
          goto LABEL_6;
        }
        v32 = NewBlock;
        v31 = 503;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v32, v31, 0LL);
      v22 = 380;
    }
    v23 = v20;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, v22, 0LL);
    if ( (v20 & 0x80000000) != 0 )
    {
      v25 = 247LL;
      goto LABEL_27;
    }
LABEL_6:
    CDataStreamWriter::BeginItem(*v3);
    v10 = *v3;
    if ( !(_DWORD)v4 )
    {
LABEL_18:
      CDataStreamWriter::EndItem(*v3);
      return 0LL;
    }
    if ( !*((_QWORD *)v10 + 6) && !*((_DWORD *)v10 + 14)
      || (v11 = *((_QWORD *)v10 + 4),
          v12 = *(unsigned int *)(v11 + 20),
          *(_DWORD *)(v11 + 16) - (int)v12 < (unsigned int)v4) )
    {
      v7 = -2147418113;
      v18 = 209;
      v16 = -2147418113;
      goto LABEL_15;
    }
    v13 = v12 + v4;
    v14 = v11 + v12;
    v15 = -1;
    if ( (int)v12 + (int)v4 >= (unsigned int)v12 )
    {
      v15 = v12 + v4;
    }
    v16 = v13 < (unsigned int)v12 ? 0x80070216 : 0;
    *(_DWORD *)(v11 + 20) = v15;
    if ( v13 < (unsigned int)v12 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x247u, 0LL);
      v7 = v16;
      if ( v16 < 0 )
      {
        goto LABEL_14;
      }
    }
    else
    {
      v17 = *((_DWORD *)v10 + 11);
      if ( v17 + (unsigned int)v4 < v17 )
      {
        *((_DWORD *)v10 + 11) = -1;
        v16 = -2147024362;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x248u, 0LL);
LABEL_14:
        v18 = 216;
LABEL_15:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, v18, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xB2u, 0LL);
        goto LABEL_18;
      }
      *((_DWORD *)v10 + 11) = v17 + v4;
    }
    *((_DWORD *)v10 + 14) += v4;
    memcpy_0((void *)(v14 + 24), a2, v4);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    265LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
    (const char *)(unsigned int)v24);
  v25 = 241LL;
  v23 = v20;
LABEL_27:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v25,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
    (const char *)v23);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    143LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
    (const char *)v20);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    111LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
    (const char *)v20);
  return v20;
}
