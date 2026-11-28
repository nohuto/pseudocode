/*
 * XREFs of ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@@Z @ 0x180122AD8
 * Callers:
 *     ?PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x180196788 (-PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?GetCallerProcessKey@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_K@Z @ 0x1802E9FFC (-GetCallerProcessKey@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_K@Z.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180065B38 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18010D0B4 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??$?4U?$default_delete@$$BY0A@W4byte@gsl@@@std@@$0A@@?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801534EC (--$-4U-$default_delete@$$BY0A@W4byte@gsl@@@std@@$0A@@-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018FA48 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetTelemetryProcessInformation(
        HANDLE ProcessHandle,
        const struct std::nothrow_t *ProcessInformation,
        ULONG a3,
        PVOID *a4)
{
  PVOID v6; // rcx
  NTSTATUS v8; // eax
  _QWORD *v10; // rax
  const struct std::nothrow_t *v11; // rdx
  int ReturnLength; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG ProcessInformationLength; // [rsp+50h] [rbp+18h] BYREF
  void *v15; // [rsp+58h] [rbp+20h] BYREF

  ProcessInformationLength = a3;
  v6 = *a4;
  *a4 = 0LL;
  if ( v6 )
    operator delete(v6, ProcessInformation);
  ProcessInformationLength = 0;
  v8 = NtQueryInformationProcess(
         ProcessHandle,
         ProcessTelemetryIdInformation,
         ProcessInformation,
         0x800u,
         &ProcessInformationLength);
  if ( v8 == -2147483643 )
  {
    v10 = std::make_unique<unsigned char [0],0>(&v15, ProcessInformationLength);
    std::unique_ptr<enum gsl::byte [0]>::operator=<std::default_delete<enum gsl::byte [0]>,0>(a4, v10);
    std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v15, v11);
    v8 = NtQueryInformationProcess(
           ProcessHandle,
           ProcessTelemetryIdInformation,
           *a4,
           ProcessInformationLength,
           &ProcessInformationLength);
  }
  if ( v8 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x8AE,
             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
             (const char *)(unsigned int)v8,
             ReturnLength);
  else
    return 0LL;
}
