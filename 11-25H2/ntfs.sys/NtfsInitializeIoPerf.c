/*
 * XREFs of NtfsInitializeIoPerf
 * Callers:
 *     DriverEntry
 * Callees:
 *     IoPerfInitialize
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall NtfsInitializeIoPerf(
        const struct _IO_PERF_IO_TYPE_CONFIG *a1,
        __int64 a2,
        const __int64 *a3,
        __int64 a4)
{
  int v5; // [rsp+20h] [rbp-88h]
  int v6; // [rsp+28h] [rbp-80h]
  int v7; // [rsp+30h] [rbp-78h]
  int v8; // [rsp+38h] [rbp-70h]
  int v9; // [rsp+40h] [rbp-68h]
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+60h] [rbp-48h] BYREF

  IoPerfInitialize(a1, a2, a3, a4, v5, v6, v7, v8, v9, PoolType);
  qword_140098BB0 = 144000000000LL;
  qword_140098C30 = 3000000000LL;
  if ( !byte_140098AA2 )
  {
    *(_QWORD *)&Info.Flags = 0LL;
    qword_140098B50 = (__int64)NtfsPcwGetVolumeName;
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
