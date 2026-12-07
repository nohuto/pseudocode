/*
 * XREFs of ?LaunchAppWithProgIdAndUriWithOpenWithSuppressed@ProtocolLauncher@Utils@@CAXPEBG0AEBVCorrelationVector@@@Z
 * Callers:
 *     ?LaunchUriWithCv@ProtocolLauncher@Utils@@QEAAXPEBG_JAEBVCorrelationVector@@@Z
 * Callees:
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AppLaunched@MeetAndChatTelemetry@@SAXPEBD@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Extend@CorrelationVector@@QEBA?AV1@XZ
 *     ?ToString@CorrelationVector@@QEBAPEADAEAY0IB@D@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     winrt::impl::producers_base__anonymous_namespace_::ShellExecuteSite_std::tuple_IServiceProvider_ICreatingProcess___::producers_base__anonymous_namespace_::ShellExecuteSite_std::tuple_IServiceProvider_ICreatingProcess___
 */

// Hidden C++ exception states: #wind=1
void __fastcall Utils::ProtocolLauncher::LaunchAppWithProgIdAndUriWithOpenWithSuppressed(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        TraceLoggingCorrelationVector **a3)
{
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  signed int v8; // eax
  const char *v9; // r9
  char *v10; // rax
  HINSTANCE v11; // [rsp+30h] [rbp-D0h] BYREF
  signed int v12; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v13; // [rsp+40h] [rbp-C0h] BYREF
  void *v14; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v16; // [rsp+58h] [rbp-A8h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+70h] [rbp-90h] BYREF
  char v18[129]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  if ( CompareStringOrdinal(a1, -1, L"Undecided", -1, 1) == 2 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      229LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)0x80070483LL);
  }
  v6 = operator new(40LL);
  winrt::impl::producers_base__anonymous_namespace_::ShellExecuteSite_std::tuple_IServiceProvider_ICreatingProcess___::producers_base__anonymous_namespace_::ShellExecuteSite_std::tuple_IServiceProvider_ICreatingProcess___(
    v6,
    v7);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v6[3] = 1LL;
  *((_DWORD *)v6 + 8) = 128;
  *v6 = off_1807D2E30;
  v6[1] = off_1807D2E50;
  v6[2] = off_1807D2E70;
  v13 = v6;
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.nShow = 0;
  pExecInfo.fMask = 201327617;
  pExecInfo.lpClass = a1;
  pExecInfo.lpFile = a2;
  v11 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, HINSTANCE *))*v6)(
         v6,
         &winrt::impl::guid_v<IServiceProvider>,
         &v11);
  winrt::check_hresult(&v12, v8, &v15);
  pExecInfo.hInstApp = v11;
  if ( v11 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v11);
  }
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0xF1,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      v9);
  }
  CorrelationVector::Extend(a3, &v14);
  v10 = CorrelationVector::ToString(a3, (char (*)[129])v18);
  MeetAndChatTelemetry::AppLaunched((const wchar_t *)v10);
  std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>(&v14);
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
}
