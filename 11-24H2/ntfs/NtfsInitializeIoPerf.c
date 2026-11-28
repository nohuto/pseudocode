/*
 * XREFs of NtfsInitializeIoPerf @ 0x1402E818C
 * Callers:
 *     DriverEntry @ 0x1402E5454 (DriverEntry.c)
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x140102BC4 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     IoPerfInitialize @ 0x1402E8740 (IoPerfInitialize.c)
 */

__int64 __fastcall NtfsInitializeIoPerf(int a1, int a2, int a3, int a4)
{
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+60h] [rbp-48h] BYREF
  __int64 v6; // [rsp+90h] [rbp-18h]

  IoPerfInitialize(a1, a2, a3, a4);
  qword_140098BF0 = 144000000000LL;
  qword_140098C70 = 3000000000LL;
  if ( !byte_140098AE2 )
  {
    v6 = 0LL;
    qword_140098B90 = (__int64)NtfsPcwGetVolumeName;
    Info.CallbackContext = 0LL;
    Info.Name = (PCUNICODE_STRING)L"68";
    *(_QWORD *)&Info.Version = 512LL;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`NtfsPcwInitRegistrationInformationBucketizedPerfCounterSet'::`2'::Descriptors;
    Info.Callback = (PPCW_CALLBACK)IoPerfPcwBucketizedPerfCounterSetCallback;
    *(_QWORD *)&Info.CounterCount = 51LL;
    PcwRegister(&NtfsPcwBucketizedPerfCounterSet, &Info);
  }
  return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1400961F0, 0LL, 0LL);
}
