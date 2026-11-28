/*
 * XREFs of ?GetCallerProcessKey@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_K@Z @ 0x1801821E4
 * Callers:
 *     ?SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4KPEAW4EventStatus@23@PEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180181E58 (-SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180023F48 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@@Z @ 0x180059694 (-GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV-$uni.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801A3930 (--1-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ApiServer::GetCallerProcessKey(
        Microsoft::Diagnostics::ApiServer *this,
        void *const a2,
        unsigned __int64 *a3)
{
  HANDLE v4; // rbx
  const char *v5; // r9
  _BYTE *v7; // rsi
  HANDLE CurrentProcess; // rax
  ULONG v9; // r8d
  int TelemetryProcessInformation; // eax
  const struct std::nothrow_t *v11; // rdx
  unsigned int v12; // edi
  const struct std::nothrow_t *v13; // rdx
  void *v14; // rcx
  bool v15; // zf
  unsigned int Pid; // [rsp+20h] [rbp-848h] BYREF
  void *v17; // [rsp+28h] [rbp-840h] BYREF
  HANDLE v18[2]; // [rsp+30h] [rbp-838h] BYREF
  _BYTE ProcessInformation[2048]; // [rsp+40h] [rbp-828h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+868h] [rbp+0h]

  Pid = 0;
  I_RpcBindingInqLocalClientPID(a2, &Pid);
  v4 = OpenProcess(0x1000u, 0, Pid);
  v18[0] = v4;
  if ( !v4 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x285,
             (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
             v5);
  v17 = 0LL;
  v7 = ProcessInformation;
  CurrentProcess = GetCurrentProcess();
  TelemetryProcessInformation = Microsoft::Diagnostics::Utils::Os::GetTelemetryProcessInformation(
                                  CurrentProcess,
                                  (const struct std::nothrow_t *)ProcessInformation,
                                  v9,
                                  &v17);
  v12 = TelemetryProcessInformation;
  if ( TelemetryProcessInformation >= 0 )
  {
    v14 = v17;
    v15 = v17 == 0LL;
    if ( v17 )
      v7 = v17;
    *a3 = *((_QWORD *)v7 + 1);
    if ( !v15 )
      operator delete(v14, v11);
    CloseHandle(v4);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28C,
      (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
      (const char *)(unsigned int)TelemetryProcessInformation);
    std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v17, v13);
    wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v18);
    return v12;
  }
}
