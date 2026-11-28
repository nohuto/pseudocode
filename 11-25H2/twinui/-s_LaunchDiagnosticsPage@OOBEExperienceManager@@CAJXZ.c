/*
 * XREFs of ?s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ @ 0x18027BB44
 * Callers:
 *     _lambda_08f6fd65b52a42fdc259b6039ef35871_::operator() @ 0x18027A4E8 (_lambda_08f6fd65b52a42fdc259b6039ef35871_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024844 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$ActivateInstance@UIAutopilotLogging@Core@Autopilot@ModernDeployment@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAutopilotLogging@Core@Autopilot@ModernDeployment@@@Z @ 0x180279AF8 (--$ActivateInstance@UIAutopilotLogging@Core@Autopilot@ModernDeployment@@@Foundation@Windows@@YAJ.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18027A14C (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 *     ?s_ShouldEnableDiagnostics@OOBEExperienceManager@@CAJPEA_N@Z @ 0x18027BEA0 (-s_ShouldEnableDiagnostics@OOBEExperienceManager@@CAJPEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 OOBEExperienceManager::s_LaunchDiagnosticsPage(void)
{
  int ShouldEnableDiagnostics; // eax
  NTSTATUS v1; // r15d
  int v2; // eax
  int v3; // ebx
  HSTRING *v4; // rax
  char v5; // bl
  HSTRING v6; // r12
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING, HSTRING, HSTRING, HSTRING, NTSTATUS); // r14
  HSTRING v9; // rsi
  HSTRING v10; // rdi
  HSTRING *v11; // rax
  bool v13; // [rsp+48h] [rbp-29h] BYREF
  HSTRING v14; // [rsp+50h] [rbp-21h] BYREF
  __int64 v15; // [rsp+58h] [rbp-19h] BYREF
  HSTRING v16; // [rsp+60h] [rbp-11h] BYREF
  HSTRING string; // [rsp+68h] [rbp-9h] BYREF
  HSTRING v18; // [rsp+70h] [rbp-1h] BYREF
  HSTRING v19; // [rsp+78h] [rbp+7h] BYREF
  HSTRING v20; // [rsp+80h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+17h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  LODWORD(v14) = 0;
  v13 = 1;
  ShouldEnableDiagnostics = OOBEExperienceManager::s_ShouldEnableDiagnostics(&v13);
  if ( ShouldEnableDiagnostics < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x171,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)(unsigned int)ShouldEnableDiagnostics);
  if ( !v13 )
    return 0LL;
  v1 = RtlPublishWnfStateData(WNF_CXH_DIAGNOSTICS, 0LL, 0LL, 0, 0LL) | 0x10000000;
  v15 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ModernDeployment.Autopilot.Core.AutopilotLogging",
    0x31u,
    0x30u);
  v2 = Windows::Foundation::ActivateInstance<ModernDeployment::Autopilot::Core::IAutopilotLogging>(v22, &v15);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( v1 < 0 )
    {
      v4 = wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
             &v16,
             L"Failure");
      v5 = 2;
    }
    else
    {
      v4 = wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
             &string,
             L"Success");
      v5 = 1;
    }
    v6 = *v4;
    v14 = *v4;
    *v4 = 0LL;
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      Windows::Internal::String::~String(&v16);
    }
    if ( (v5 & 1) != 0 )
      Windows::Internal::String::~String(&string);
    v7 = v15;
    v8 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, HSTRING, HSTRING, NTSTATUS))(*(_QWORD *)v15 + 48LL);
    v9 = *wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
            &v20,
            L"PageLaunchedByHotkey");
    v10 = *wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
             &v19,
             L"OOBEExperienceManager");
    v11 = wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
            &v18,
            L"DiagnosticAnalysisFramework");
    v3 = v8(v7, *v11, v10, v9, v6, v1);
    Windows::Internal::String::~String(&v18);
    Windows::Internal::String::~String(&v19);
    Windows::Internal::String::~String(&v20);
    if ( v3 >= 0 )
    {
      Windows::Internal::String::~String(&v14);
      v3 = v1;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x188,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
      Windows::Internal::String::~String(&v14);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17D,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v15);
  return (unsigned int)v3;
}
