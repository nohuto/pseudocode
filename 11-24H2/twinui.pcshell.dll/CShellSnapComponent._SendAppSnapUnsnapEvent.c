/*
 * XREFs of ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z
 * Callers:
 *     ?OnWindowArrangementEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUWindowArrangementEventArgs@3456@@Z
 * Callees:
 *     ??$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@AEAUCRect@Geometry@@1$$QEAPEBGAEAPEAUHWND__@@@Z
 *     ?_FireWindowSnappingEvent@CShellSnapComponent@@AEAAXPEAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z
 *     ?AppUnsnapped_@CSnapComponentTelemetry@@QEBAXPEBGPEAUHWND__@@@Z
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z
 *     ?get@?$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QEAAPEAVCSnapComponentTelemetry@@P6AXXZ@Z
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@CSnapComponentTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CShellSnapComponent::_SendAppSnapUnsnapEvent(__int64 a1, HWND a2, int a3)
{
  RTL_SRWLOCK *v7; // rbx
  __int64 (__fastcall *v8)(RTL_SRWLOCK *, HWND, struct IApplicationView **); // r15
  int ViewForHwnd; // eax
  unsigned int v10; // ebx
  __int64 v11; // rax
  int AppPosition; // eax
  CShellSnapComponent *v13; // rcx
  __int64 v14; // rdx
  int v15; // edi
  const unsigned __int16 *v16; // rbx
  __int64 v17; // rcx
  CSnapComponentTelemetry *v18; // rcx
  struct IApplicationView *v19; // rbx
  __int64 (__fastcall *v20)(struct IApplicationView *, SnapRectHelpers **); // rdi
  int v21; // eax
  SnapRectHelpers *v22; // rcx
  struct IApplicationView *v23; // rcx
  int v24; // eax
  struct IApplicationView *v25; // [rsp+30h] [rbp-39h] BYREF
  SnapRectHelpers *v26; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  __int64 v28; // [rsp+48h] [rbp-21h]
  __int64 v29; // [rsp+50h] [rbp-19h]
  int v30; // [rsp+58h] [rbp-11h] BYREF
  HWND v31; // [rsp+60h] [rbp-9h] BYREF
  LPCWSTR v32; // [rsp+68h] [rbp-1h] BYREF
  __int128 v33; // [rsp+70h] [rbp+7h] BYREF
  __int128 v34; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v31 = a2;
  if ( (unsigned int)(a3 - 1) > 1 )
  {
    return 1LL;
  }
  v25 = 0LL;
  v7 = *(RTL_SRWLOCK **)(a1 + 224);
  v8 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HWND, struct IApplicationView **))*((_QWORD *)v7->Ptr + 6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
  if ( v8 == CApplicationViewManager::GetViewForHwnd )
  {
    ViewForHwnd = CApplicationViewManager::GetViewForHwnd(v7, a2, &v25);
  }
  else
  {
    ViewForHwnd = v8(v7, a2, &v25);
  }
  v10 = ViewForHwnd;
  if ( ViewForHwnd >= 0 )
  {
    pv = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v11 = *(_QWORD *)v25;
    v28 = -1LL;
    v29 = -1LL;
    AppPosition = (*(__int64 (__fastcall **)(struct IApplicationView *, LPVOID *))(v11 + 136))(v25, &pv);
    v10 = AppPosition;
    if ( AppPosition < 0 )
    {
      v14 = 1314LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)AppPosition);
LABEL_11:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      goto LABEL_31;
    }
    v15 = a3 - 1;
    if ( v15 )
    {
      if ( v15 == 1 )
      {
        v16 = (const unsigned __int16 *)pv;
        if ( CSnapComponentTelemetry::IsEnabled((__int64)v13) )
        {
          wil::details::static_lazy<CSnapComponentTelemetry>::get(
            v17,
            (void (__cdecl *)())_lambda_3442a9d6c0a6f0a8d43c13feb2a6d4f2_::_lambda_invoker_cdecl_);
          CSnapComponentTelemetry::AppUnsnapped_(v18, v16, a2);
        }
        CShellSnapComponent::_FireWindowSnappingEvent(a1, (__int64)v25, 0);
      }
    }
    else
    {
      v33 = 0LL;
      AppPosition = CShellSnapComponent::_GetAppPosition(v13, v25, (struct Geometry::CRect *)&v33);
      v10 = AppPosition;
      if ( AppPosition < 0 )
      {
        v14 = 1321LL;
        goto LABEL_10;
      }
      v26 = 0LL;
      v19 = v25;
      v20 = *(__int64 (__fastcall **)(struct IApplicationView *, SnapRectHelpers **))(*(_QWORD *)v25 + 80LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      v21 = v20(v19, &v26);
      v10 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1324LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)(unsigned int)v21);
        v22 = v26;
        if ( v26 )
        {
          v26 = 0LL;
          (*(void (__fastcall **)(SnapRectHelpers *))(*(_QWORD *)v22 + 16LL))(v22);
        }
        if ( pv )
        {
          CoTaskMemFree(pv);
          pv = 0LL;
        }
        v28 = 0LL;
        v29 = 0LL;
        v23 = v25;
        if ( v25 )
        {
          v25 = 0LL;
          (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v23 + 16LL))(v23);
        }
        return v10;
      }
      v34 = 0LL;
      v24 = (*(__int64 (__fastcall **)(SnapRectHelpers *, __int128 *))(*(_QWORD *)v26 + 88LL))(v26, &v34);
      v10 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1327LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)(unsigned int)v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        goto LABEL_11;
      }
      v32 = (LPCWSTR)pv;
      v30 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(&v33, v26);
      CSnapComponentTelemetry::AppSnapped<enum SnapRegion,Geometry::CRect &,Geometry::CRect &,unsigned short const *,HWND__ * &>(
        &v30,
        (int *)&v33,
        (int *)&v34,
        &v32,
        &v31);
      CShellSnapComponent::_FireWindowSnappingEvent(a1, (__int64)v25, 1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
    v10 = 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1311LL,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)ViewForHwnd);
LABEL_31:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
  return v10;
}
