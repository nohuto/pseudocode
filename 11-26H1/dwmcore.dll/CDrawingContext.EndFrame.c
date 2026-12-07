/*
 * XREFs of ?EndFrame@CDrawingContext@@QEAAJXZ
 * Callers:
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 *     ?RenderDirtyRegion@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVISwapChain@@AEBVCMILMatrix@@PEAW4ProtectionMode@1@@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 *     gsl::final_action__CCaptureRenderTarget::RenderCursors_::_2_::_lambda_1___::_final_action__CCaptureRenderTarget::RenderCursors_::_2_::_lambda_1___
 *     gsl::final_action__CCursorState::AddShadowToShape_::_58_::_lambda_1___::_final_action__CCursorState::AddShadowToShape_::_58_::_lambda_1___
 *     gsl::final_action__COffScreenRenderTarget::RenderTargetDirty_::_17_::_lambda_1___::_final_action__COffScreenRenderTarget::RenderTargetDirty_::_17_::_lambda_1___
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyEndFrame@CRenderPerf@@QEAAXXZ
 *     ?PopAllStacks@CDrawingContext@@AEAAXXZ
 *     ?PopTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAPEAVIDeviceTarget@@@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CDrawingContext::EndFrame(CDrawingContext *this)
{
  signed __int32 v2; // ebp
  __int64 v3; // r8
  __int64 *v4; // rdi
  __int64 v5; // rcx
  struct ID2DContextOwner *v6; // rsi
  signed __int32 v7; // eax
  __int64 v8; // rcx
  ULONGLONG Ptr; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rsi
  CComposition *v13; // rcx
  __int64 v14; // rax
  int v15; // edi
  int v17; // edi
  int (__fastcall ***v18)(_QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *); // rax
  int (__fastcall ***v19)(_QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *); // rcx
  int (__fastcall **v20)(_QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *); // rax
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = 0;
  CDrawingContext::PopAllStacks(this);
  v4 = (__int64 *)((char *)this + 32);
  if ( !*((_QWORD *)this + 3) )
  {
    goto LABEL_47;
  }
  v5 = *v4;
  v6 = (CDrawingContext *)((char *)this + 16);
  v21.Ptr = 0LL;
  if ( !this )
  {
    v6 = 0LL;
  }
  v7 = CD2DContext::PopTarget((CD2DContext *)(v5 + 16), v6, (struct IDeviceTarget **)&v21);
  v2 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xC4u, 0LL);
  }
  if ( g_LockAndReadD2DTarget )
  {
    (*(void (__fastcall **)(_QWORD, struct ID2DContextOwner *))(**((_QWORD **)this + 3) + 112LL))(
      *((_QWORD *)this + 3),
      v6);
  }
  v8 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  Ptr = v21.Ptr;
  *((_BYTE *)this + 8065) = 1;
  if ( Ptr )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0x15Au, 0LL);
  }
  else
  {
LABEL_47:
    if ( **((_DWORD **)this + 999) )
    {
      v10 = *((_QWORD *)this + 5);
      if ( v10 )
      {
        v11 = *(_QWORD *)(v10 + 56);
        if ( v11 )
        {
          v18 = (int (__fastcall ***)(_QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 224LL))(v11);
          v19 = v18;
          if ( v18 )
          {
            v20 = *v18;
            v21.Ptr = 0LL;
            if ( (*v20)(v19, &GUID_78f95c0d_ffd7_47bf_b918_8d28789a139f, &v21) >= 0 )
            {
              (*(void (__fastcall **)(ULONGLONG, char *))(*(_QWORD *)v21.Ptr + 104LL))(v21.Ptr, (char *)this + 7992);
            }
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v21);
          }
        }
      }
      **((_DWORD **)this + 999) = 0;
    }
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    CRenderPerf::NotifyEndFrame((CComposition *)((char *)g_pComposition + 16));
  }
  v12 = *v4;
  *v4 = 0LL;
  if ( v12 )
  {
    if ( *(_DWORD *)(v12 + 8) == 2 )
    {
      v13 = g_pComposition;
      v14 = 0LL;
      if ( g_pComposition )
      {
        v14 = *((_QWORD *)g_pComposition + 115);
      }
      *(_QWORD *)(v12 + 1760) = v14 + 5;
      if ( v13 && *((_BYTE *)v13 + 6505) )
      {
        CComposition::ScheduleCompositionPass((__int64)v13, 0x3E8u, 0x20000u);
      }
    }
    v15 = _InterlockedDecrement((volatile signed __int32 *)(v12 + 8));
    if ( v15 < -1 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        38LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    if ( !v15 )
    {
      if ( _InterlockedAdd((volatile signed __int32 *)(v12 + 8), 1u) <= 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
      v17 = _InterlockedDecrement((volatile signed __int32 *)(v12 + 8));
      if ( v17 < -1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          38LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      if ( !v17 )
      {
        if ( _InterlockedDecrement((volatile signed __int32 *)(v12 + 8)) < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, 1LL);
      }
    }
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 412) = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_DRAWING_CONTEXT_FRAME_Stop,
      v3,
      1u,
      &v21);
  }
  return (unsigned int)v2;
}
