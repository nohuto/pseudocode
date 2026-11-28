/*
 * XREFs of ?PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x180196788
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801640C4 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180065B38 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@@Z @ 0x180122AD8 (-GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV-$uni.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::PopulateProcessKey(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  _BYTE *v1; // rbx
  HANDLE CurrentProcess; // rax
  ULONG v3; // r8d
  int TelemetryProcessInformation; // eax
  const struct std::nothrow_t *v5; // rdx
  const struct std::nothrow_t *v6; // rdx
  __int64 v8; // rbx
  void *v9[2]; // [rsp+20h] [rbp-828h] BYREF
  _BYTE ProcessInformation[2048]; // [rsp+30h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+848h] [rbp+0h]

  v9[0] = 0LL;
  v1 = ProcessInformation;
  CurrentProcess = GetCurrentProcess();
  TelemetryProcessInformation = Microsoft::Diagnostics::Utils::Os::GetTelemetryProcessInformation(
                                  CurrentProcess,
                                  (const struct std::nothrow_t *)ProcessInformation,
                                  v3,
                                  v9);
  if ( TelemetryProcessInformation >= 0 )
  {
    if ( v9[0] )
      v1 = v9[0];
    v8 = *((_QWORD *)v1 + 1);
    std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v9, v5);
    return v8;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x718,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)TelemetryProcessInformation);
    if ( v9[0] )
      operator delete(v9[0], v6);
    return 0LL;
  }
}
