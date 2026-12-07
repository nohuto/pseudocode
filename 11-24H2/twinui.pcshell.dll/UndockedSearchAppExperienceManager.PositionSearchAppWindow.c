/*
 * XREFs of ?PositionSearchAppWindow@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callers:
 *     ?InputHostHiding@UndockedSearchAppExperienceManager@@QEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@UndockedSearchAppExperienceManager@@QEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?ProcessShellViewButtonBoundsChanged@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?SetPositioningAnchorRect@UndockedSearchAppExperienceManager@@UEAAJURect@Foundation@Windows@@0@Z
 *     ?Uncloak@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?WorkAreaMayHaveChanged@UndockedSearchAppExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1UndockedSearchAppExperienceManager_PositionSearchAppWindow@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 *     ??4SearchAppSizeAndBorderInfo@@QEAAAEAU0@$$QEAU0@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetZBand@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?StartActivity@UndockedSearchAppExperienceManager_PositionSearchAppWindow@SearchAppExperienceManagerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@UndockedSearchAppExperienceManager_PositionSearchAppWindow@SearchAppExperienceManagerTelemetry@@QEAAXAEBUSearchAppSizeAndBorderInfo@@AEBUtagRECT@@@Z
 *     ?ViewNotAvailable@UndockedSearchAppExperienceManager_PositionSearchAppWindow@SearchAppExperienceManagerTelemetry@@QEAAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@2@XZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall UndockedSearchAppExperienceManager::PositionSearchAppWindow(
        UndockedSearchAppExperienceManager *this)
{
  volatile signed __int32 **v2; // rsi
  DWORD v3; // edx
  float v5; // xmm0_4
  float v6; // xmm1_4
  int v7; // eax
  __int64 v8; // rax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdi
  int v12; // eax
  unsigned int v13; // edi
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // [rsp+40h] [rbp-2A8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-2A0h] BYREF
  volatile signed __int32 *v20[2]; // [rsp+50h] [rbp-298h] BYREF
  _BYTE v21[64]; // [rsp+60h] [rbp-288h] BYREF
  _DWORD v22[4]; // [rsp+A0h] [rbp-248h] BYREF
  struct tagRECT v23; // [rsp+B0h] [rbp-238h] BYREF
  __m128i v24; // [rsp+C0h] [rbp-228h] BYREF
  _BYTE v25[32]; // [rsp+D0h] [rbp-218h] BYREF
  _BYTE v26[16]; // [rsp+F0h] [rbp-1F8h] BYREF
  unsigned int v27; // [rsp+100h] [rbp-1E8h]
  __int64 v28; // [rsp+108h] [rbp-1E0h] BYREF
  __int128 v29; // [rsp+110h] [rbp-1D8h]
  volatile signed __int32 *v30[42]; // [rsp+120h] [rbp-1C8h] BYREF
  _BYTE v31[72]; // [rsp+270h] [rbp-78h] BYREF
  _BYTE v32[24]; // [rsp+2B8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  v2 = (volatile signed __int32 **)((char *)this + 824);
  tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::watch_errors(
    (volatile signed __int32 **)this + 103,
    (__int64)v21);
  wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"UndockedSearchAppExperienceManager_PositionSearchAppWindow");
  v30[0] = (volatile signed __int32 *)&SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::`vftable';
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::StartActivity((SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow *)v30);
  if ( *((_QWORD *)this + 7) )
  {
    v5 = *((float *)this + 32);
    v6 = *((float *)this + 33);
    v22[0] = (int)v5;
    v22[1] = (int)v6;
    v22[2] = (int)(float)(v5 + *((float *)this + 34));
    v22[3] = (int)(float)(v6 + *((float *)this + 35));
    v23 = 0LL;
    v18 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *, int *))(**((_QWORD **)this + 10) + 40LL))(
           *((_QWORD *)this + 10),
           &v23,
           &v18);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3304LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
    if ( v18 == 2 )
    {
      v23 = 0LL;
    }
    v28 = 0LL;
    v29 = 0LL;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _DWORD *, struct tagRECT *, _DWORD, _BYTE, char *))(**((_QWORD **)this + 13) + 8LL))(
           *((_QWORD *)this + 13),
           v31,
           v22,
           &v23,
           *((_DWORD *)this + 36),
           *((_BYTE *)this + 880),
           (char *)this + 152);
    SearchAppSizeAndBorderInfo::operator=((__int64)&v24, v8);
    std::vector<Geometry::CRect>::_Tidy((__int64)v32);
    v10 = ExperienceManagerUtils::WindowFromViewWrapper(
            *((__int64 (__fastcall ****)(__int64, int *, __int64))this + 7),
            v9);
    v11 = v10;
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _BYTE *, __int64 *))(**((_QWORD **)this + 12) + 64LL))(
        *((_QWORD *)this + 12),
        v10,
        v25,
        &v28);
      (*(void (__fastcall **)(_QWORD, __int64, _BYTE *, _QWORD))(**((_QWORD **)this + 12) + 24LL))(
        *((_QWORD *)this + 12),
        v11,
        v26,
        v27);
      v19 = 0LL;
      v12 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
              (__int64 (__fastcall ****)(__int64, int *, __int64))this + 7,
              &v19);
      v13 = v12;
      if ( v12 >= 0 )
      {
        v14 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v19 + 32LL))(v19, &v24);
        v15 = v14;
        if ( v14 >= 0 )
        {
          v16 = UndockedSearchAppExperienceManager::SetZBand(this);
          v17 = v16;
          if ( v16 >= 0 )
          {
            SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::Stop(
              (SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow *)v30,
              &v24,
              &v23);
            if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)v2) )
            {
              *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                            v2,
                            (__int64 *)v20)
                       + 286) = 1;
              tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(v20);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            std::vector<Geometry::CRect>::_Tidy((__int64)&v28);
            SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v30);
            tip2::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((__int64)v21);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              3339LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
              (const char *)(unsigned int)v16);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            std::vector<Geometry::CRect>::_Tidy((__int64)&v28);
            SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v30);
            tip2::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((__int64)v21);
            return v17;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3337LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
            (const char *)(unsigned int)v14);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          std::vector<Geometry::CRect>::_Tidy((__int64)&v28);
          SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v30);
          tip2::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((__int64)v21);
          return v15;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3336LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        std::vector<Geometry::CRect>::_Tidy((__int64)&v28);
        SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v30);
        tip2::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((__int64)v21);
        return v13;
      }
    }
    else
    {
      std::vector<Geometry::CRect>::_Tidy((__int64)&v28);
      SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v30);
      tip2::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((__int64)v21);
      return 2147947423LL;
    }
  }
  else
  {
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::ViewNotAvailable((SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow *)v30);
    wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn *)v30,
      v3);
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_PositionSearchAppWindow::~UndockedSearchAppExperienceManager_PositionSearchAppWindow(v30);
    tip2::test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((__int64)v21);
    return 0LL;
  }
}
