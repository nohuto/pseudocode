/*
 * XREFs of ?TerminateStaleInputApp@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$TextInputHostTerminated@I@TerminateStaleInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAAX$$QEAI@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VTouchKeyboardExperienceTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1TerminateStaleInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Destroy@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRunningOnServerSku@KeyboardHosting@@YA_NXZ
 *     ?reset@?$shared_object@V?$ActivityData@VTouchKeyboardExperienceTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@TerminateStaleInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAAXXZ
 *     ?Stop@TerminateStaleInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAAXI_K@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     TerminateAppByName
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchKeyboardExperienceManager::TerminateStaleInputApp(TouchKeyboardExperienceManager *this)
{
  ULONGLONG TickCount64; // r12
  int v3; // esi
  KeyboardHosting *v4; // rcx
  int LastError; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, SID *, GUID *, __int64 *); // rdi
  int v8; // eax
  const char *v9; // r9
  DWORD *v10; // rdi
  __int64 v11; // r14
  char *v12; // rbx
  LPWSTR FileNameW; // rax
  __int64 v14; // rdx
  const char *v15; // r9
  ULONGLONG v16; // rax
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbNeeded[2]; // [rsp+38h] [rbp-C8h] BYREF
  void **v20; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v21[272]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v22; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v23[48]; // [rsp+160h] [rbp+60h] BYREF
  DWORD idProcess[1024]; // [rsp+190h] [rbp+90h] BYREF
  WCHAR ImageFileName[264]; // [rsp+1190h] [rbp+1090h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+13D8h] [rbp+12D8h]

  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v20,
    (__int64)"TerminateStaleInputApp");
  v20 = &TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::`vftable';
  TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::StartActivity((TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp *)&v20);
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
                    (void *)0xFF4,
                    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                    v9);
      v20 = &TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::`vftable';
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v20);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v23);
      wil::details::shared_object<wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v22);
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v21);
      return (unsigned int)LastError;
    }
    if ( !(cbNeeded[0] >> 2) )
    {
      goto LABEL_24;
    }
    v10 = idProcess;
    v11 = cbNeeded[0] >> 2;
    while ( 1 )
    {
      v12 = (char *)OpenProcess(0x401u, 0, *v10);
      if ( (unsigned __int64)(v12 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        if ( !v12 || v12 == (char *)-1LL )
        {
          goto LABEL_23;
        }
      }
      else if ( K32GetProcessImageFileNameW(v12, ImageFileName, 0x104u) )
      {
        FileNameW = PathFindFileNameW(ImageFileName);
        v14 = -1LL;
        do
        {
          ++v14;
        }
        while ( FileNameW[v14] );
        if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)FileNameW, v14, L"TextInputHost.exe", 17LL) )
        {
          if ( !TerminateProcess(v12, 0) )
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x1002,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
              v15);
          }
          LODWORD(v18) = *((_DWORD *)this + 249);
          TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::TextInputHostTerminated<unsigned int>(
            (__int64)&v20,
            (int *)&v18);
          ++v3;
        }
      }
      CloseHandle(v12);
LABEL_23:
      ++v10;
      if ( !--v11 )
      {
        goto LABEL_24;
      }
    }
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
    v18 = 0LL;
    v6 = *(_QWORD *)cbNeeded;
    v7 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(**(_QWORD **)cbNeeded + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    LastError = v7(v6, &SID_ProcessLifetimeManagerControl, &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d, &v18);
    if ( LastError < 0 )
    {
LABEL_6:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      goto LABEL_7;
    }
    v8 = TerminateAppByName(v18, (char *)L"MicrosoftWindows.Client.CBS_cw5n1h2txyewy!InputApp");
    LastError = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4077LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)cbNeeded);
LABEL_24:
    v16 = GetTickCount64();
    TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::Stop(
      (TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp *)&v20,
      v3,
      v16 - TickCount64);
    v20 = &TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::`vftable';
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v20);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v23);
    wil::details::shared_object<wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v22);
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v21);
    return 0LL;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)cbNeeded);
  TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::~TerminateStaleInputApp((volatile signed __int32 **)&v20);
  return (unsigned int)LastError;
}
