/*
 * XREFs of ?CreateAppFrameWrapper@TouchKeyboardExperienceManager@@AEAA?AV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@XZ
 * Callers:
 *     ?InitializeViewInfoIfNeeded@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 * Callees:
 *     ??$CreateAppFrameWrapperFailed@AEAJ@TouchKeyboardExperienceTelemetryLogger@@SAXAEAJ@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
HWND __fastcall TouchKeyboardExperienceManager::CreateAppFrameWrapper(__int64 a1, HWND a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  int v8; // eax
  int v9; // eax
  LONG WindowLongW; // eax
  void **v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  int v16; // [rsp+28h] [rbp-48h]
  int v17; // [rsp+2Ch] [rbp-44h] BYREF
  HWND hWnd[2]; // [rsp+30h] [rbp-40h] BYREF
  void *v19[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  hWnd[1] = a2;
  v16 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      5270LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)0x8000FFFFLL,
      v15);
  }
  *(_QWORD *)a2 = 0LL;
  v16 = 1;
  v4 = *(_QWORD *)(a1 + 448);
  if ( !v4 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      5274LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)0x80270257LL,
      v15);
  }
  v5 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v4 + 24LL))(v4, a2);
  v17 = v5;
  if ( v5 < 0 )
  {
    TouchKeyboardExperienceTelemetryLogger::CreateAppFrameWrapperFailed<long &>(&v17);
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      5281LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v5,
      v15);
  }
  v15 = 0LL;
  v6 = *(_QWORD *)a2;
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(**(_QWORD **)a2 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v8 = v7(v6, &v15);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      5285LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v8,
      v15);
  }
  hWnd[0] = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v15 + 24LL))(v15, hWnd);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      5288LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v9,
      v15);
  }
  WindowLongW = GetWindowLongW(hWnd[0], -20);
  SetWindowLongW(hWnd[0], -20, WindowLongW | 0x8000000);
  TouchKeyboardExperienceManager::GetCurrentInputAppId(a1, (__int64)v19);
  if ( v19[2] )
  {
    v11 = v19;
    if ( v19[3] > (void *)7 )
    {
      v11 = (void **)v19[0];
    }
    v12 = (*(__int64 (__fastcall **)(__int64, void **, _QWORD))(*(_QWORD *)v15 + 72LL))(v15, v11, 0LL);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        5299LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    }
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)a2 + 40LL))(*(_QWORD *)a2, 1LL);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      5304LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v13,
      v15);
  }
  std::wstring::_Tidy_deallocate(v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return a2;
}
