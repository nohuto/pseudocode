/*
 * XREFs of _lambda_3bd4d93c7b3b00f554ebe41f8a6d19ac_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3bd4d93c7b3b00f554ebe41f8a6d19ac___::Run
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?get@?$static_lazy@VVirtualDesktopTelemetry@VirtualDesktop@@@details@wil@@QEAAPEAVVirtualDesktopTelemetry@VirtualDesktop@@P6AXXZ@Z
 *     ?IsEnabled@VirtualDesktopTelemetry@VirtualDesktop@@SA_NE_K@Z
 *     ?VirtualDesktopSwitchPhase_@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_3bd4d93c7b3b00f554ebe41f8a6d19ac_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  VirtualDesktop::VirtualDesktopTelemetry *v4; // rcx
  HRESULT v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  VirtualDesktop::VirtualDesktopTelemetry *v8; // rcx
  wil::details::in1diag3 *v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  PCWSTR StringRawBuffer; // rax
  int v13; // eax
  int v14; // eax
  _BYTE v16[88]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  UINT32 length; // [rsp+90h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+10h] BYREF

  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    a1,
    (__int64)v16);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl)
    && VirtualDesktop::VirtualDesktopTelemetry::IsEnabled(v2) )
  {
    wil::details::static_lazy<VirtualDesktop::VirtualDesktopTelemetry>::get(
      v3,
      (void (__cdecl *)())_lambda_5fd636ce9f394364b2b3b625dee58ba6_::_lambda_invoker_cdecl_);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase_(v4, L"WallpaperCOM_CoCreateInstance_Begin");
  }
  ppv = 0LL;
  v5 = CoCreateInstance(&CLSID_DesktopWallpaper, 0LL, 4u, &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, &ppv);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl)
    && VirtualDesktop::VirtualDesktopTelemetry::IsEnabled(v6) )
  {
    wil::details::static_lazy<VirtualDesktop::VirtualDesktopTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_5fd636ce9f394364b2b3b625dee58ba6_::_lambda_invoker_cdecl_);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase_(v8, L"WallpaperCOM_CoCreateInstance_End");
  }
  v9 = retaddr;
  if ( v5 < 0 )
  {
    v10 = (unsigned int)v5;
    v11 = 1227LL;
LABEL_13:
    wil::details::in1diag3::_Log_Hr(
      v9,
      v11,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v10);
    goto LABEL_14;
  }
  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 336), &length);
  v13 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, StringRawBuffer);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1231LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v13);
  }
  v14 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 184LL))(ppv);
  v9 = retaddr;
  if ( v14 < 0 )
  {
    v10 = (unsigned int)v14;
    v11 = 1232LL;
    goto LABEL_13;
  }
LABEL_14:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
  return 0LL;
}
