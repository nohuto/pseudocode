/*
 * XREFs of ?ProcessCaptureBits@CMagnifierRenderTarget@@QEAAJPEAVCChannelContext@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET_CAPTUREBITS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??0MagnifierCaptureBitsResponse@@QEAA@PEAVCGlobalSurfaceManager@@PEAVCMagnifierRenderTarget@@PEAVCChannelContext@@AEBUWICRect@@_K@Z
 *     ??2MagnifierCaptureBitsResponse@@SAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessUpdateParams@CMagnifierRenderTarget@@QEAAJPEAVCResourceTable@@PEBUMAGN_UPDATE_TEXTURES_PARAM@@@Z
 *     ?QueueResponse@CResponseItem@@QEAAJXZ
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?UpdateCursorListenerRegistration@CMagnifierRenderTarget@@AEAAXXZ
 *     McTemplateU0xxddffff_EventWriteTransfer
 */

__int64 __fastcall CMagnifierRenderTarget::ProcessCaptureBits(
        CMagnifierRenderTarget *this,
        struct CChannelContext *a2,
        const struct tagMILCMD_MAGNIFIERRENDERTARGET_CAPTUREBITS *a3)
{
  signed __int32 updated; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // ebx
  MagnifierCaptureBitsResponse *v10; // rax
  MagnifierCaptureBitsResponse *v11; // rax
  CDrawListCache *v12; // rsi
  signed __int32 v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct WICRect *v17; // [rsp+20h] [rbp-48h]
  void *v18; // [rsp+28h] [rbp-40h]
  float v19; // [rsp+30h] [rbp-38h]
  float v20; // [rsp+38h] [rbp-30h]
  float v21; // [rsp+40h] [rbp-28h]
  float v22; // [rsp+48h] [rbp-20h]
  struct WICRect v23; // [rsp+50h] [rbp-18h] BYREF

  v23.X = 0;
  v23.Y = 0;
  v23.Width = *((_DWORD *)a3 + 2);
  v23.Height = *((_DWORD *)a3 + 3);
  *((_BYTE *)this + 2952) = 1;
  updated = CMagnifierRenderTarget::ProcessUpdateParams(
              this,
              a2,
              (const struct tagMILCMD_MAGNIFIERRENDERTARGET_CAPTUREBITS *)((char *)a3 + 32));
  v9 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x74u, 0LL);
  }
  else
  {
    *((_DWORD *)this + 49) = ((*((_DWORD *)a3 + 6) & 1) == 0) + 1;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                            v7,
                            v8) )
    {
      CMagnifierRenderTarget::UpdateCursorListenerRegistration(this);
    }
    v10 = (MagnifierCaptureBitsResponse *)MagnifierCaptureBitsResponse::operator new();
    if ( v10
      && (v11 = MagnifierCaptureBitsResponse::MagnifierCaptureBitsResponse(
                  v10,
                  *((struct CGlobalSurfaceManager **)g_pComposition + 83),
                  this,
                  a2,
                  &v23,
                  *((_QWORD *)a3 + 2)),
          (v12 = v11) != 0LL) )
    {
      *((_DWORD *)v11 + 4) = 0;
      v13 = CResponseItem::QueueResponse(v11);
      v9 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x94u, 0LL);
      }
      else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
      {
        v22 = *((double *)a3 + 8);
        v21 = *((double *)a3 + 7);
        v20 = *((double *)a3 + 6);
        v19 = *((double *)a3 + 5);
        LODWORD(v18) = *((_DWORD *)a3 + 9);
        LODWORD(v17) = *((_DWORD *)a3 + 8);
        McTemplateU0xxddffff_EventWriteTransfer(
          v15,
          v14,
          *((_QWORD *)this + 335),
          *((_QWORD *)a3 + 2),
          v17,
          v18,
          v19,
          v20,
          v21,
          v22,
          *(_QWORD *)&v23.X,
          *(_QWORD *)&v23.Width);
      }
      CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v12);
    }
    else
    {
      v9 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x8Bu, 0LL);
    }
  }
  return v9;
}
