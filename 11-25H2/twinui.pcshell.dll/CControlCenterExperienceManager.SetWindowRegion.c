/*
 * XREFs of ?SetWindowRegion@CControlCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnVisibilityChanged@CControlCenterExperienceManager@@AEAAXXZ
 *     ?PositionView@CControlCenterExperienceManager@@AEAAJXZ
 *     _lambda_ca4d82d8000fbdd2cd63e8e98e84d882_::operator()
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::ToastCenterExperienceManager___Windows::Internal::Shell::Experience::IToastCenterExperienceManager____Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::ViewPositionChangedEventArgs___Windows::Internal::Shell::Experience::IViewPositionChangedEventArgs_____::_)(Windows::Internal::Shell::Experience::IToastCenterExperienceManager___Windows::Internal::Shell::Experience::IViewPositionChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ToastCenterExperienceManager___Windows::Internal::Shell::Experience::ViewPositionChangedEventArgs_____lambda_806356690b8d9b35a8b472660a9fa926___1_Windows::Internal::Shell::Experience::IToastCenterExperienceManager___Windows::Internal::Shell::Experience::IViewPositionChangedEventArgs___::Invoke
 * Callees:
 *     ?GetPerMonitorDpi@ExperienceManagerUtils@@YAHPEAUHMONITOR__@@@Z
 *     ?Mirror_IsThreadRTL@@YAHXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6891a98f73bf2e0622c40a147f1ebd9e___
 */

__int64 __fastcall CControlCenterExperienceManager::SetWindowRegion(CControlCenterExperienceManager *this)
{
  ExperienceManagerUtils *v2; // rax
  HMONITOR v3; // rdx
  const char *v4; // r9
  int PerMonitorDpi; // eax
  int v7; // eax
  __int64 (__fastcall ***v8)(__int64, int *, __int64); // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v9; // rdx
  int IsThreadRTL; // eax
  unsigned int v11; // r8d
  bool v12; // zf
  int v13; // eax
  __int128 v14; // xmm0
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // [rsp+28h] [rbp-50h] BYREF
  bool v20; // [rsp+30h] [rbp-48h]
  __int128 v21; // [rsp+34h] [rbp-44h]
  int v22; // [rsp+44h] [rbp-34h]
  char v23; // [rsp+48h] [rbp-30h]
  __int128 v24; // [rsp+4Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( *((float *)this + 170) <= 0.0 || *((float *)this + 171) <= 0.0 )
  {
    return 0LL;
  }
  v2 = (ExperienceManagerUtils *)MonitorFromPoint(0LL, 1u);
  if ( v2 == (ExperienceManagerUtils *)-1LL )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x32E,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
             v4);
  }
  PerMonitorDpi = ExperienceManagerUtils::GetPerMonitorDpi(v2, v3);
  v7 = MulDiv(68, PerMonitorDpi, 96);
  v8 = (__int64 (__fastcall ***)(__int64, int *, __int64))*((_QWORD *)this + 18);
  *((_DWORD *)this + 193) = v7;
  v19 = ExperienceManagerUtils::WindowFromViewWrapper(v8, v9);
  IsThreadRTL = Mirror_IsThreadRTL();
  v11 = *((_DWORD *)this + 117);
  v12 = IsThreadRTL == 0;
  v13 = *((_DWORD *)this + 193);
  v21 = *((_OWORD *)this + 42);
  v22 = v13;
  v14 = *((_OWORD *)this + 43);
  LOBYTE(v13) = *((_BYTE *)this + 453);
  v20 = !v12;
  v23 = v13;
  v24 = v14;
  v17 = Windows::Internal::ComTaskPool::QueueTask__lambda_6891a98f73bf2e0622c40a147f1ebd9e___(
          v16,
          v15,
          v11,
          (__int64)&v19);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      880LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
  }
  return v18;
}
