/*
 * XREFs of FxLibraryGlobalsCommission
 * Callers:
 *     FxLibraryCommonCommission
 * Callees:
 *     FxInitializeBugCheckDriverInfo
 *     FxLibraryGlobalsQueryRegistrySettings
 */

NTSTATUS __fastcall FxLibraryGlobalsCommission()
{
  PVOID SystemRoutineAddress; // rax
  NTSTATUS result; // eax
  _UNICODE_STRING funcName; // [rsp+30h] [rbp-18h] BYREF

  unk_1400C8050 = 0;
  unk_1400C8098 = 0;
  unk_1400C809A = 0;
  FxLibraryGlobalsQueryRegistrySettings();
  unk_1400C7EA0 = VfQueryDispatchTable(7LL, 24LL);
  funcName = 0LL;
  RtlInitUnicodeString(&funcName, L"IoConnectInterruptEx");
  unk_1400C7E80 = MmGetSystemRoutineAddress(&funcName);
  RtlInitUnicodeString(&funcName, L"IoDisconnectInterruptEx");
  unk_1400C7E88 = MmGetSystemRoutineAddress(&funcName);
  RtlInitUnicodeString(&funcName, L"IoReportInterruptActive");
  unk_1400C7E90 = MmGetSystemRoutineAddress(&funcName);
  RtlInitUnicodeString(&funcName, L"IoReportInterruptInactive");
  SystemRoutineAddress = MmGetSystemRoutineAddress(&funcName);
  VersionInformation.dwOSVersionInfoSize = 284;
  unk_1400C7E98 = SystemRoutineAddress;
  RtlGetVersion(&VersionInformation);
  qword_1400C7FD0 = 0LL;
  unk_1400C8052 = 0;
  unk_1400C8054 = 0;
  unk_1400C7FE0 = &qword_1400C7FD8;
  qword_1400C7FD8 = &qword_1400C7FD8;
  unk_1400C7FC8 = 1;
  FxInitializeBugCheckDriverInfo();
  unk_1400C8040 = 0;
  unk_1400C8044 = 0;
  ImageSectionHandle = 0LL;
  unk_1400C8030 = 0LL;
  dword_1400C8060[0] = 0;
  result = WmiQueryTraceInformation(WdfNotifyRoutinesClass, &qword_1400C8068, 8u, 0LL, 0LL);
  if ( result < 0 )
  {
    xmmword_1400C8070 = 0LL;
    qword_1400C8068 = &xmmword_1400C8070;
    result = 0;
    LODWORD(xmmword_1400C8070) = 32;
    unk_1400C8080 = 0LL;
  }
  return result;
}
