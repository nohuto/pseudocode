/*
 * XREFs of ?ProcessShellViewButtonBoundsChanged@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnMessageHandler@UndockedSearchAppExperienceManager@@AEAAJI_K_J@Z
 * Callees:
 *     ??$UndockedSearchAppExperienceManager_ShellViewButtonBoundsChanged_ProcessPositionSearchAppWindow@AEAJAEAJAEAJAEAJ@SearchAppExperienceManagerTelemetry@@SAXAEAJ000@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?GetShellViewButtonBoundsInRawPixels@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout@UITaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_KAEBW4ShellView@Shell@UI@WindowsUdk@3@@Z
 *     ?Id@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?PositionSearchAppWindow@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?RevokeShellViewButtonBoundsChangedEvent@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall UndockedSearchAppExperienceManager::ProcessShellViewButtonBoundsChanged(
        UndockedSearchAppExperienceManager *this)
{
  float v2; // xmm0_4
  float v3; // xmm1_4
  HMONITOR v4; // rbx
  float *v5; // rax
  float v6; // xmm2_4
  float v7; // xmm3_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  void (__fastcall ***v10)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  __int64 *v11; // [rsp+28h] [rbp-48h] BYREF
  __int128 v12; // [rsp+30h] [rbp-40h] BYREF
  RECT v13; // [rsp+40h] [rbp-30h] BYREF
  RECT rc; // [rsp+50h] [rbp-20h] BYREF

  v2 = *((float *)this + 32);
  v3 = *((float *)this + 33);
  rc.left = (int)v2;
  rc.top = (int)v3;
  rc.right = (int)(float)(v2 + *((float *)this + 34));
  rc.bottom = (int)(float)(v3 + *((float *)this + 35));
  v4 = MonitorFromRect(&rc, 1u);
  v13 = 0LL;
  (*(void (__fastcall **)(_QWORD, __int64 **))(**((_QWORD **)this + 12) + 80LL))(*((_QWORD *)this + 12), &v11);
  LODWORD(v12) = 1;
  winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetShellViewButtonBoundsInRawPixels(
    &v11,
    &v10,
    (__int64)v4,
    (unsigned int *)&v12);
  *(_QWORD *)&v12 = 0LL;
  if ( winrt::Windows::Foundation::operator!=(&v10, (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v12) )
  {
    v5 = (float *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
                    (__int64 *)&v10,
                    &v12);
    v6 = *v5;
    v7 = v5[1];
    v8 = v5[2];
    v9 = v5[3];
    v13.left = (int)*v5;
    v13.top = (int)v7;
    v13.right = (int)(float)(v6 + v8);
    v13.bottom = (int)(float)(v7 + v9);
  }
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ShellViewButtonBoundsChanged_ProcessPositionSearchAppWindow<long &,long &,long &,long &>(
    &v13,
    &v13.top,
    &v13.right,
    (unsigned int *)&v13.bottom);
  if ( !IsRectEmpty(&v13) && !*((_BYTE *)this + 896) )
  {
    UndockedSearchAppExperienceManager::PositionSearchAppWindow(this);
    UndockedSearchAppExperienceManager::RevokeShellViewButtonBoundsChangedEvent(this);
    *((_BYTE *)this + 896) = 1;
  }
  if ( v10 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v10);
  }
  if ( v11 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v11);
  }
}
