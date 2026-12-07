/*
 * XREFs of ?PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@_N@Z
 * Callers:
 *     ?ActiveZBandChangedForMonitor@FullScreenPositioner@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?DisplaySettingsChange@FullScreenPositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ
 *     ?TabletModeChanged@FullScreenPositioner@@UEAAJW4_TABLETMODESTATE@@@Z
 *     ?UpdateLightweightFullScreenMode@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUCRect@Geometry@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUCRect@Geometry@@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLightweightFullScreen@FullScreenPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?SetZOrderBand@ApplicationViewOperation@@UEAAJK@Z
 *     ?TraceLoggingInfo@FullScreenPositionerLogging@@SAXPEBDZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall FullScreenPositioner::PositionView(
        __int64 a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 a3,
        unsigned __int8 a4)
{
  int v4; // r14d
  __int64 result; // rax
  const char *v8; // r9
  ApplicationViewOperation *v9; // rbx
  bool IsLightweightFullScreen; // r12
  __int64 v11; // rsi
  struct IApplicationView *v12; // rdx
  struct IApplicationViewTitlebarConfiguration **v13; // r9
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-49h] BYREF
  bool v16[8]; // [rsp+28h] [rbp-41h] BYREF
  __int64 v17; // [rsp+30h] [rbp-39h] BYREF
  ApplicationViewOperation *v18; // [rsp+38h] [rbp-31h] BYREF
  __int64 v19[3]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v20[24]; // [rsp+58h] [rbp-11h]
  tagRECT v21; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = a3;
  FullScreenPositionerLogging::TraceLoggingInfo(
    "FullScreenPositioner - Position view: %p with PositionViewShowOperation: %d and animation requested: %d",
    a2,
    a3,
    a4);
  v21 = 0LL;
  result = (*(__int64 (__fastcall **)(_QWORD, tagRECT *))(**(_QWORD **)(a1 + 216) + 72LL))(*(_QWORD *)(a1 + 216), &v21);
  if ( (int)result >= 0 )
  {
    v19[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v19);
    Microsoft::WRL::Details::Make<ApplicationViewOperation,>((__int64 *)&v18);
    v9 = v18;
    if ( v18 )
    {
      v17 = 0LL;
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,Geometry::CRect &>(
                  &v17,
                  &v21) >= 0 )
      {
        IsLightweightFullScreen = FullScreenPositioner::IsLightweightFullScreen((FullScreenPositioner *)a1, a2);
        v11 = v17;
        if ( *((_QWORD *)v9 + 8) != v17 )
        {
          v15 = v17;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
          v15 = *((_QWORD *)v9 + 8);
          *((_QWORD *)v9 + 8) = v11;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        }
        *((_DWORD *)v9 + 27) = 255;
        *((_DWORD *)v9 + 28) = 0;
        ApplicationViewOperation::SetZOrderBand(v9, IsLightweightFullScreen ? 1 : 8);
        *((_DWORD *)v9 + 48) = 0;
        *(_QWORD *)((char *)v9 + 196) = 0LL;
        *(_QWORD *)((char *)v9 + 204) = 0LL;
        *((_BYTE *)v9 + 228) = 1;
        *((_QWORD *)v9 + 29) = 0LL;
        v15 = 0x100000001LL;
        *(_QWORD *)((char *)v9 + 212) = 0x100000001LL;
        *(_QWORD *)((char *)v9 + 220) = 0LL;
        *(__m128i *)&v20[4] = _mm_load_si128((const __m128i *)&_xmm);
        *(_DWORD *)&v20[20] = 0;
        *(_DWORD *)v20 = 1;
        *(_OWORD *)((char *)v9 + 124) = 0LL;
        *(_OWORD *)((char *)v9 + 140) = *(_OWORD *)v20;
        *(_QWORD *)((char *)v9 + 156) = *(_QWORD *)&v20[16];
        *((_DWORD *)v9 + 41) = 0;
        *((_BYTE *)v9 + 120) = 1;
        *(_QWORD *)v16 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
        LOBYTE(v12) = *(_BYTE *)(a1 + 392);
        FullScreenPositionerHelpers::CreateTitlebarConfiguration(
          (int (__fastcall ***)(FullScreenPositionerHelpers *, GUID *, __int64 *))a2,
          v12,
          v16,
          v13);
        Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v9 + 23, *(__int64 *)v16);
        *((_DWORD *)v9 + 29) = 1;
        if ( v4 )
        {
          *((_BYTE *)v9 + 104) = 1;
          *((_BYTE *)v9 + 105) = v4 == 1;
        }
        FullScreenPositionerLogging::TraceLoggingInfo(
          "FullScreenPositioner - Applying positioning operation: %p for view: %p",
          v9,
          a2);
        v14 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), ApplicationViewOperation *))(*a2)[40])(
                a2,
                v9);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1203LL,
            (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
            (const char *)(unsigned int)v14);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    else
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1151LL,
        (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        v8);
    }
    Microsoft::WRL::ComPtr<ApplicationViewOperation>::InternalRelease((__int64 *)&v18);
    return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v19);
  }
  return result;
}
