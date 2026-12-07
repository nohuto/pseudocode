/*
 * XREFs of ?ProcessCaptureBits@CMagnifierRenderTarget@@QEAAJPEAVCChannelContext@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET_CAPTUREBITS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??0MagnifierCaptureBitsResponse@@QEAA@PEAVCGlobalSurfaceManager@@PEAVCMagnifierRenderTarget@@PEAVCChannelContext@@AEBUWICRect@@_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessUpdateParams@CMagnifierRenderTarget@@QEAAJPEAVCResourceTable@@PEBUMAGN_UPDATE_TEXTURES_PARAM@@@Z
 *     ?QueueResponse@CResponseItem@@QEAAJXZ
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?UpdateCursorListenerRegistration@CMagnifierRenderTarget@@AEAAXXZ
 *     McTemplateU0xxddffff_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CMagnifierRenderTarget::ProcessCaptureBits(
        CMagnifierRenderTarget *this,
        struct CChannelContext *a2,
        const struct tagMILCMD_MAGNIFIERRENDERTARGET_CAPTUREBITS *a3)
{
  signed __int32 updated; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // ebx
  MagnifierCaptureBitsResponse *v11; // rax
  MagnifierCaptureBitsResponse *v12; // rax
  volatile signed __int32 *v13; // rbp
  signed __int32 v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct WICRect *v18; // [rsp+20h] [rbp-48h]
  void *v19; // [rsp+28h] [rbp-40h]
  float v20; // [rsp+30h] [rbp-38h]
  float v21; // [rsp+38h] [rbp-30h]
  float v22; // [rsp+40h] [rbp-28h]
  float v23; // [rsp+48h] [rbp-20h]
  struct WICRect v24; // [rsp+50h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  *(_QWORD *)&v24.X = 0LL;
  v24.Width = *((_DWORD *)a3 + 2);
  v24.Height = *((_DWORD *)a3 + 3);
  *((_BYTE *)this + 2624) = 1;
  updated = CMagnifierRenderTarget::ProcessUpdateParams(
              this,
              a2,
              (const struct tagMILCMD_MAGNIFIERRENDERTARGET_CAPTUREBITS *)((char *)a3 + 32));
  v10 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x74u, 0LL);
  }
  else
  {
    *((_DWORD *)this + 46) = ((*((_DWORD *)a3 + 6) & 1) == 0) + 1;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                            v7,
                            v8,
                            v9) )
    {
      CMagnifierRenderTarget::UpdateCursorListenerRegistration(this);
    }
    v11 = (MagnifierCaptureBitsResponse *)DefaultHeap::AllocClear(0x600uLL);
    if ( !v11 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    v12 = MagnifierCaptureBitsResponse::MagnifierCaptureBitsResponse(
            v11,
            *((struct CGlobalSurfaceManager **)g_pComposition + 83),
            this,
            a2,
            &v24,
            *((_QWORD *)a3 + 2));
    v13 = (volatile signed __int32 *)v12;
    if ( v12 )
    {
      *((_DWORD *)v12 + 4) = 0;
      v14 = CResponseItem::QueueResponse(v12);
      v10 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x94u, 0LL);
      }
      else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
      {
        v23 = *((double *)a3 + 8);
        v22 = *((double *)a3 + 7);
        v21 = *((double *)a3 + 6);
        v20 = *((double *)a3 + 5);
        LODWORD(v19) = *((_DWORD *)a3 + 9);
        LODWORD(v18) = *((_DWORD *)a3 + 8);
        McTemplateU0xxddffff_EventWriteTransfer(
          v16,
          v15,
          *((_QWORD *)this + 294),
          *((_QWORD *)a3 + 2),
          v18,
          v19,
          v20,
          v21,
          v22,
          v23,
          *(_QWORD *)&v24.X,
          *(_QWORD *)&v24.Width);
      }
      CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v13);
    }
    else
    {
      v10 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x8Bu, 0LL);
    }
  }
  return v10;
}
