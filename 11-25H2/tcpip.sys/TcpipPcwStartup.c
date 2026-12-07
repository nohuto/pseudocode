/*
 * XREFs of TcpipPcwStartup
 * Callers:
 *     DriverEntry
 * Callees:
 *     TcpipPcwCleanup
 */

__int64 TcpipPcwStartup()
{
  ULONG MaximumProcessorCount; // eax
  NTSTATUS v1; // ebx
  ULONG v3; // eax
  ULONG v4; // eax
  ULONG v5; // eax
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+20h] [rbp-40h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpipGlobalCounters = ExAllocatePool2(POOL_FLAG_NON_PAGED, 320LL * MaximumProcessorCount, 'wcpT');
  if ( !TcpipGlobalCounters )
  {
    goto LABEL_2;
  }
  TcpipGlobalInterlockedCounters = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x140uLL, 'wcpT');
  if ( !TcpipGlobalInterlockedCounters )
  {
    goto LABEL_2;
  }
  v3 = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpipGlobalCountersEx = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int64)v3 << 8, 'wcpT');
  if ( !TcpipGlobalCountersEx )
  {
    goto LABEL_2;
  }
  v4 = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpipTransportDropCounters = ExAllocatePool2(POOL_FLAG_NON_PAGED, 320LL * v4, 'wcpT');
  if ( !TcpipTransportDropCounters )
  {
    goto LABEL_2;
  }
  *(_QWORD *)&Info.Version = 512LL;
  Info.Name = (PCUNICODE_STRING)L"LN";
  *(_QWORD *)&Info.CounterCount = 34LL;
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwInitRegistrationInformationGlobalEx'::`2'::Descriptors;
  *(_QWORD *)&Info.Flags = 0LL;
  Info.Callback = (PPCW_CALLBACK)TcpipPcwGlobalExCallback;
  Info.CallbackContext = 0LL;
  if ( PcwRegister(&TcpipPcwGlobalEx, &Info) >= 0 )
  {
    byte_14022D51F = 1;
  }
  *(_QWORD *)&Info.Version = 512LL;
  Info.Name = (PCUNICODE_STRING)L"TV";
  *(_QWORD *)&Info.CounterCount = 34LL;
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwInitRegistrationInformationTlDrops'::`2'::Descriptors;
  *(_QWORD *)&Info.Flags = 0LL;
  Info.Callback = (PPCW_CALLBACK)TcpipPcwTlDropsCallback;
  Info.CallbackContext = 0LL;
  if ( PcwRegister(&TcpipPcwTlDrops, &Info) >= 0 )
  {
    byte_14022D51E = 1;
  }
  v5 = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpipGlobalInterlockedPerProcCountersEx = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int64)v5 << 8, 'wcpT');
  if ( TcpipGlobalInterlockedPerProcCountersEx )
  {
    *(_QWORD *)&Info.Version = 512LL;
    Info.Name = (PCUNICODE_STRING)L":<";
    *(_QWORD *)&Info.CounterCount = 50LL;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwInitRegistrationInformationGlobal'::`2'::Descriptors;
    *(_QWORD *)&Info.Flags = 0LL;
    Info.Callback = (PPCW_CALLBACK)TcpipPcwGlobalCallback;
    Info.CallbackContext = 0LL;
    if ( PcwRegister(&TcpipPcwGlobal, &Info) >= 0 )
    {
      byte_14022D51D = 1;
    }
    *(_QWORD *)&Info.Version = 512LL;
    Info.Name = (PCUNICODE_STRING)L"NP";
    *(_QWORD *)&Info.CounterCount = 1LL;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwInitRegistrationInformationPerCpu'::`2'::Descriptors;
    *(_QWORD *)&Info.Flags = 0LL;
    Info.Callback = (PPCW_CALLBACK)TcpipPcwPerCpuCallback;
    Info.CallbackContext = 0LL;
    v1 = PcwRegister(&TcpipPcwPerCpu, &Info);
    if ( v1 >= 0 )
    {
      byte_14022D51C = 1;
      return (unsigned int)v1;
    }
  }
  else
  {
LABEL_2:
    v1 = STATUS_INSUFFICIENT_RESOURCES;
  }
  TcpipPcwCleanup();
  return (unsigned int)v1;
}
