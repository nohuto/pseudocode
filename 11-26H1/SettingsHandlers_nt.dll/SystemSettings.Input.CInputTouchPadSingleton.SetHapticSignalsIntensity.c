/*
 * XREFs of ?SetHapticSignalsIntensity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z
 * Callers:
 *     ?s_TimerCallback@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::SetHapticSignalsIntensity(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  signed int v1; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  signed int v9; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v7 = 0LL;
  v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)stru_1803AA5A8.Data4 + 144LL))(*(_QWORD *)stru_1803AA5A8.Data4);
  winrt::check_hresult(&v9, v1, (unsigned int *)&v6);
  v3 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    973LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
