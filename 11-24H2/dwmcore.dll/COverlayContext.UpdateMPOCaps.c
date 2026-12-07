/*
 * XREFs of ?UpdateMPOCaps@COverlayContext@@QEAAJXZ
 * Callers:
 *     ?UpdateMPOCaps@CDDisplayRenderTarget@@UEAAJXZ
 *     ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?ClearHardwareCursor@COverlayContext@@AEAAXXZ
 *     ?DisableIndependentFlip@CDirectFlipInfo@@QEAAJXZ
 *     ?EnsureIndependentFlipState@COverlayContext@@AEAAJPEAVOverlayPlaneInfo@1@_N@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qq_EventWriteTransfer
 */

__int64 __fastcall COverlayContext::UpdateMPOCaps(CDirectFlipInfo **this)
{
  __int64 v2; // rax
  CDirectFlipInfo *v3; // rcx
  __int64 v4; // r14
  struct COverlayContext::OverlayPlaneInfo *v5; // rbx
  struct COverlayContext::OverlayPlaneInfo *v6; // rsi
  int *v7; // rsi
  signed __int32 v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int32 v11; // ebx

  v2 = (*(__int64 (__fastcall **)(CDirectFlipInfo *))(*(_QWORD *)*this + 280LL))(*this);
  v3 = this[2437];
  v4 = v2;
  if ( v3 )
  {
    CDirectFlipInfo::DisableIndependentFlip(v3);
  }
  v5 = this[1585];
  v6 = this[1586];
  while ( v5 != v6 )
  {
    COverlayContext::EnsureIndependentFlipState((COverlayContext *)this, v5, 0);
    v5 = (struct COverlayContext::OverlayPlaneInfo *)((char *)v5 + 392);
  }
  if ( !CDeviceManager::s_bXbox )
  {
    this[2439] = GetCurrentFrameId();
  }
  *((_BYTE *)this + 19574) = 1;
  v7 = (int *)(this + 5);
  v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 344LL))(v4, (char *)this + 40);
  v11 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x81Du, 0LL);
  }
  else
  {
    if ( CCommonRegistryData::m_dwOverlayTestMode == 5 )
    {
      *((_DWORD *)this + 11) = 0;
      *((_DWORD *)this + 12) = 0;
      *v7 = 1;
    }
    if ( this[1586] != this[1585] || *((_BYTE *)this + 19089) )
    {
      (*(void (__fastcall **)(__int64))(*((_QWORD *)*this + 1) + 48LL))((__int64)*this + 8);
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                            v9,
                            v10) )
    {
      COverlayContext::ClearHardwareCursor((COverlayContext *)this);
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      McTemplateU0qq_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_OVERLAY_GETCAPS,
        *v7,
        *((_DWORD *)this + 13));
    }
  }
  return v11;
}
