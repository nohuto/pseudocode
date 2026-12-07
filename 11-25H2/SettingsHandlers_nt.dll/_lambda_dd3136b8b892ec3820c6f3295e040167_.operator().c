/*
 * XREFs of ??R_lambda_dd3136b8b892ec3820c6f3295e040167_@@QEBA@XZ
 * Callers:
 *     ??$call_once@V_lambda_dd3136b8b892ec3820c6f3295e040167_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_dd3136b8b892ec3820c6f3295e040167_@@@Z
 * Callees:
 *     ??$call_factory_cast@P6AXAEBUIWorkloadManagerStatics@Workloads@Windows@Microsoft@winrt@@@ZUWorkloadManager@2345@U12345@V_lambda_9c7b9a15a6c0fa0ef4a186a43afb0906_@@@impl@winrt@@YA?A_P$$QEAV_lambda_9c7b9a15a6c0fa0ef4a186a43afb0906_@@@Z
 *     ??R_lambda_7fe496ac6065ce4e0d3598a8ac4c003a_@@QEBA@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall _lambda_dd3136b8b892ec3820c6f3295e040167_::operator()(__int64 *a1)
{
  HMODULE Library; // rax
  const char *v3; // r9
  __int64 v4; // rcx
  __int64 (*ProcAddress)(void); // rdi
  const char *v6; // r9
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int v10[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)&v10[2] = 22LL;
  *(_QWORD *)v10 = L"Load WinUICohabitation";
  _lambda_7fe496ac6065ce4e0d3598a8ac4c003a_::operator()(*a1, (__int64)v10);
  Library = LoadLibraryExW(L"WinUICohabitation.dll", 0LL, 0x800u);
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
    &`SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync'::`8'::s_winUICohabitationModule,
    Library);
  if ( !`SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync'::`8'::s_winUICohabitationModule )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1FD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      v3);
  }
  v4 = *a1;
  *(_QWORD *)v10 = L"Resolve framework-registration export";
  *(_QWORD *)&v10[2] = 37LL;
  _lambda_7fe496ac6065ce4e0d3598a8ac4c003a_::operator()(v4, (__int64)v10);
  ProcAddress = (__int64 (*)(void))GetProcAddress(
                                     `SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync'::`8'::s_winUICohabitationModule,
                                     "WinAppSDKCohabitation_EnsureWASDKFrameworkPackageRegistered");
  if ( !ProcAddress )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x201,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      v6);
  }
  v7 = *a1;
  *(_QWORD *)v10 = L"Register Windows App SDK framework";
  *(_QWORD *)&v10[2] = 34LL;
  _lambda_7fe496ac6065ce4e0d3598a8ac4c003a_::operator()(v7, (__int64)v10);
  v8 = ProcAddress();
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      515LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v8,
      v10[0]);
  }
  v9 = *a1;
  *(_QWORD *)v10 = L"Initialize WorkloadManager";
  *(_QWORD *)&v10[2] = 26LL;
  _lambda_7fe496ac6065ce4e0d3598a8ac4c003a_::operator()(v9, (__int64)v10);
  winrt::impl::call_factory_cast<void (*)(winrt::Microsoft::Windows::Workloads::IWorkloadManagerStatics const &),winrt::Microsoft::Windows::Workloads::WorkloadManager,winrt::Microsoft::Windows::Workloads::IWorkloadManagerStatics,_lambda_9c7b9a15a6c0fa0ef4a186a43afb0906_>();
}
