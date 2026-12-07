/*
 * XREFs of ?ResetWindowRegionAsync@CUndockedSearchAppExperienceManagerConfig@@UEAAXPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1UndockedSearchAppExperienceManager_ResetWindowRgn@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?StartActivity@UndockedSearchAppExperienceManager_ResetWindowRgn@SearchAppExperienceManagerTelemetry@@QEAAXXZ
 *     __security_check_cookie
 *     _lambda_5142b85a5c8ac31252deb64ca9f30306_::__lambda_5142b85a5c8ac31252deb64ca9f30306_
 *     _lambda_5142b85a5c8ac31252deb64ca9f30306_::_lambda_5142b85a5c8ac31252deb64ca9f30306_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5142b85a5c8ac31252deb64ca9f30306___
 */

// Hidden C++ exception states: #wind=2
void __fastcall CUndockedSearchAppExperienceManagerConfig::ResetWindowRegionAsync(
        CUndockedSearchAppExperienceManagerConfig *this,
        HWND a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  signed int v7; // eax
  const char *v8; // r9
  HWND v9; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v11; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v12[42]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v13[44]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v9 = a2;
  wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"UndockedSearchAppExperienceManager_ResetWindowRgn");
  v12[0] = (volatile signed __int32 *)&SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ResetWindowRgn::`vftable';
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ResetWindowRgn::StartActivity((SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ResetWindowRgn *)v12);
  v10 = 0;
  v11 = 0LL;
  v4 = lambda_5142b85a5c8ac31252deb64ca9f30306_::_lambda_5142b85a5c8ac31252deb64ca9f30306_(v13, &v9, (__int64)v12);
  v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_5142b85a5c8ac31252deb64ca9f30306___(
         v6,
         v5,
         *((_DWORD *)this + 2),
         v4);
  winrt::check_hresult((signed int *)&v9, v7, &v10);
  lambda_5142b85a5c8ac31252deb64ca9f30306_::__lambda_5142b85a5c8ac31252deb64ca9f30306_((__int64)v13);
  if ( !SetPropW(a2, L"UIA_WindowVisibilityOverridden", 0LL) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x215,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      v8);
  }
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ResetWindowRgn::~UndockedSearchAppExperienceManager_ResetWindowRgn(v12);
}
