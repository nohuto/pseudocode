/*
 * XREFs of ?TerminateStaleInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?InitializeInputAppLifecycleController@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$Start@$$V@TerminateStaleInputApp@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??$TextInputHostTerminated@I@TerminateStaleInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAAX$$QEAI@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1TerminateStaleInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRunningOnServerSku@KeyboardHosting@@YA_NXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@TerminateStaleInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAAXI_K@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _anonymous_namespace_::TerminateAppByName
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::TerminateStaleInputApp(
        KeyboardHosting::InputAppLifecycleController *this)
{
  ULONGLONG TickCount64; // r12
  int v3; // r14d
  KeyboardHosting *v4; // rcx
  int LastError; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, SID *, GUID *, __int64 *); // rdi
  int v8; // eax
  const char *v9; // r9
  DWORD *v10; // rdi
  __int64 v11; // rsi
  char *v12; // rbx
  LPWSTR FileNameW; // rax
  __int64 v14; // rdx
  const char *v15; // r9
  ULONGLONG v16; // rax
  DWORD cbNeeded[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  void *v20; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v21[42]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD idProcess[1024]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+11A0h] [rbp+10A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+13E8h] [rbp+12E8h]

  TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::Start<>((TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp *)v21);
  TickCount64 = GetTickCount64();
  v3 = 0;
  if ( !KeyboardHosting::IsRunningOnServerSku(v4) )
  {
    memset_0(idProcess, 0, sizeof(idProcess));
    cbNeeded[0] = 0;
    K32EnumProcesses(idProcess, 0x1000u, cbNeeded);
    if ( !cbNeeded[0] )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1BF,
                    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
                    v9);
      goto LABEL_23;
    }
    if ( cbNeeded[0] >> 2 )
    {
      v10 = idProcess;
      v11 = cbNeeded[0] >> 2;
      do
      {
        v12 = (char *)OpenProcess(0x401u, 0, *v10);
        v20 = v12;
        if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          if ( K32GetProcessImageFileNameW(v12, ImageFileName, 0x104u) )
          {
            FileNameW = PathFindFileNameW(ImageFileName);
            v14 = -1LL;
            do
            {
              ++v14;
            }
            while ( FileNameW[v14] );
            if ( std::_Traits_equal<std::char_traits<unsigned short>>(
                   (__int64)FileNameW,
                   v14,
                   L"TextInputHost.exe",
                   17LL) )
            {
              if ( !TerminateProcess(v12, 0) )
              {
                wil::details::in1diag3::_Log_GetLastError(
                  retaddr,
                  (void *)0x1CD,
                  (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
                  v15);
              }
              LODWORD(v19) = *((_DWORD *)this + 127);
              TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::TextInputHostTerminated<unsigned int>(
                (__int64)v21,
                (int *)&v19);
              ++v3;
            }
          }
        }
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v20);
        ++v10;
        --v11;
      }
      while ( v11 );
    }
    goto LABEL_21;
  }
  *(_QWORD *)cbNeeded = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)cbNeeded);
  LastError = CoCreateInstance(
                &CLSID_ShellServiceHost,
                0LL,
                0x404u,
                &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                (LPVOID *)cbNeeded);
  if ( LastError >= 0 )
  {
    v19 = 0LL;
    v6 = *(_QWORD *)cbNeeded;
    v7 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(**(_QWORD **)cbNeeded + 24LL);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v19);
    LastError = v7(v6, &SID_ProcessLifetimeManagerControl, &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d, &v19);
    if ( LastError < 0 )
    {
LABEL_6:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
      goto LABEL_7;
    }
    v8 = anonymous_namespace_::TerminateAppByName(v19, (char *)L"MicrosoftWindows.Client.CBS_cw5n1h2txyewy!InputApp");
    LastError = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        440LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_6;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)cbNeeded);
LABEL_21:
    v16 = GetTickCount64();
    TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::Stop(
      (TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp *)v21,
      v3,
      v16 - TickCount64);
    TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::~TerminateStaleInputApp(v21);
    return 0LL;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)cbNeeded);
LABEL_23:
  TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::~TerminateStaleInputApp(v21);
  return (unsigned int)LastError;
}
