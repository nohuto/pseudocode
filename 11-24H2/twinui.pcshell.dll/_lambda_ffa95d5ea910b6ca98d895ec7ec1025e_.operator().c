/*
 * XREFs of _lambda_ffa95d5ea910b6ca98d895ec7ec1025e_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6df05c95eefd3a852cd1630e41907728___::Run
 * Callees:
 *     ??$FailedSettingPresentedWindowOnFrame@AEBJPEBG@CFramePresentationTelemetry@@SAXAEBJ$$QEAPEBG@Z
 *     ??0PresentedWindowChangeHandler@CFrameApplicationPresentation@@QEAA@PEAV1@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1PresentedWindowChangeHandler@CFrameApplicationPresentation@@QEAA@XZ
 *     ?_FixDialogsIfNeeded@CFrameApplicationPresentation@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdateMinSizePreferences@CFrameApplicationPresentation@@AEAAJPEAUHWND__@@@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetPresentingWindow@PresentedWindow@CFrameApplicationPresentation@@QEAAXPEAV2@PEAUITaskWindow@@PEAUHWND__@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CIAMGlobals::QueueViewManagementTask__lambda_8e00e1fbf2ed311989c78bcff33a5f22___
 *     WPP_SF_qd
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_ffa95d5ea910b6ca98d895ec7ec1025e_::operator()(_QWORD *a1)
{
  int v2; // r14d
  HWND v3; // rsi
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rbx
  int v8; // eax
  volatile signed __int32 *v9; // rcx
  struct CFrameApplicationPresentation *v10; // rbx
  _BYTE v11[16]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v12[112]; // [rsp+40h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  unsigned int v14; // [rsp+C0h] [rbp+67h] BYREF
  HWND v15; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v16; // [rsp+D0h] [rbp+77h] BYREF
  const WCHAR *v17; // [rsp+D8h] [rbp+7Fh] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 2),
    (wil::ActivityThreadWatcher *)v12);
  v2 = SHIsSameObject((struct IUnknown *)*a1, **(struct IUnknown ***)(a1[1] + 104LL));
  v3 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 32LL))(*a1);
  v4 = a1[1];
  if ( v3 == **(HWND **)(v4 + 112) && v2 )
  {
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)(a1 + 2), 0);
  }
  else
  {
    if ( !IsWindowVisible(*(HWND *)(v4 + 128)) )
    {
      ShowWindowAsync(*(HWND *)(a1[1] + 128LL), 4);
    }
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      v5 = *(_DWORD *)(a1[1] + 48LL);
      v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 32LL))(*a1);
      WPP_SF_qd(
        *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
        0xDu,
        &WPP_2c90db7e24993e53cb0c5ea1cdf0809e_Traceguids,
        v6,
        v5);
    }
    v7 = **(_QWORD **)(a1[1] + 104LL);
    v16 = v7;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
    CFrameApplicationPresentation::PresentedWindow::SetPresentingWindow(
      (CFrameApplicationPresentation::PresentedWindow *)(a1[1] + 64LL),
      (struct CFrameApplicationPresentation *)a1[1],
      (struct ITaskWindow *)*a1,
      v3);
    v14 = 0;
    if ( (unsigned int)GetWindowBand(*(_QWORD *)(a1[1] + 128LL), (__int64)&v14) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 24LL))(*a1, v14);
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v8 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(a1[1] + 120LL) + 48LL))(*(_QWORD *)(a1[1] + 120LL), v3);
    LODWORD(v15) = v8;
    v9 = (volatile signed __int32 *)retaddr;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        700LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
        (const char *)(unsigned int)v8);
      v17 = *(const WCHAR **)(a1[1] + 616LL);
      CFramePresentationTelemetry::FailedSettingPresentedWindowOnFrame<long const &,unsigned short const *>(
        (int *)&v15,
        &v17);
    }
    if ( v3 )
    {
      v15 = v3;
      CIAMGlobals::QueueViewManagementTask__lambda_8e00e1fbf2ed311989c78bcff33a5f22___(v9, (__int64 *)&v15);
    }
    CFrameApplicationPresentation::_UpdateMinSizePreferences(
      (CFrameApplicationPresentation *)a1[1],
      **(HWND **)(a1[1] + 112LL));
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*a1 + 208LL))(
      *a1,
      *(_QWORD *)(a1[1] + 128LL),
      (unsigned int)(*(_DWORD *)(a1[1] + 216LL) != 0) + 4);
    if ( v7 && !v2 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 208LL))(v7, *(_QWORD *)(a1[1] + 128LL), 0LL);
    }
    v10 = (struct CFrameApplicationPresentation *)a1[1];
    CFrameApplicationPresentation::PresentedWindowChangeHandler::PresentedWindowChangeHandler(
      (CFrameApplicationPresentation::PresentedWindowChangeHandler *)v11,
      v10);
    *((_BYTE *)v10 + 96) = 1;
    CFrameApplicationPresentation::PresentedWindowChangeHandler::~PresentedWindowChangeHandler((CFrameApplicationPresentation::PresentedWindowChangeHandler *)v11);
    CFrameApplicationPresentation::_FixDialogsIfNeeded((CFrameApplicationPresentation *)a1[1]);
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)(a1 + 2), 0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v12);
}
