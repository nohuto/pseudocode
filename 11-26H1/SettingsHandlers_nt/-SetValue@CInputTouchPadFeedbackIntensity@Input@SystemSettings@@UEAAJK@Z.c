/*
 * XREFs of ?SetValue@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJK@Z @ 0x1801BFFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001A370 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800DD34C (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?FontIcon@?$consume_WindowsUdk_UI_IMenuItem@UIMenuItem@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x18011DF34 (-FontIcon@-$consume_WindowsUdk_UI_IMenuItem@UIMenuItem@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ.c)
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18015EBC4 (-GetNetworkConnectivityLevel@-$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConn.c)
 *     ?GetForCurrentThread@InputHapticsManager@Haptics@Devices@Windows@winrt@@SA@XZ @ 0x1801BDF3C (-GetForCurrentThread@InputHapticsManager@Haptics@Devices@Windows@winrt@@SA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadFeedbackIntensity::SetValue(PVOID pv, __int64 a2)
{
  int v2; // ebx
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v5; // r9
  __int64 *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 *v9; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp+18h] BYREF
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  v2 = a2;
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(PVOID, __int64))(*(_QWORD *)pv + 168LL))(pv, a2);
  *((_DWORD *)pv + 62) = v2;
  if ( !*((_QWORD *)pv + 30) )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(
                        SystemSettings::Input::CInputTouchPadFeedbackIntensity::s_TimerCallback,
                        pv,
                        0LL);
    *((_QWORD *)pv + 30) = ThreadpoolTimer;
    if ( !ThreadpoolTimer )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x3CD,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
               v5);
  }
  winrt::Windows::Devices::Haptics::InputHapticsManager::GetForCurrentThread(&v9);
  v7 = winrt::impl::consume_WindowsUdk_UI_IMenuItem<winrt::WindowsUdk::UI::IMenuItem>::FontIcon(&v9, &v11);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)pv + 32, v7);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v11);
  *((_DWORD *)pv + 66) = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel((__int64 *)&v9);
  pftDueTime = (_FILETIME)-2000000LL;
  SetThreadpoolTimer(*((PTP_TIMER *)pv + 30), &pftDueTime, 0, 0);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v9);
  return 0LL;
}
