/*
 * XREFs of TcpipPcwStartup @ 0x14028975C
 * Callers:
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 * Callees:
 *     TcpipPcwCleanup @ 0x140256CA0 (TcpipPcwCleanup.c)
 */

__int64 TcpipPcwStartup()
{
  ULONG MaximumProcessorCount; // eax
  NTSTATUS v1; // ebx
  ULONG v3; // eax
  ULONG v4; // eax
  ULONG v5; // eax
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7; // [rsp+50h] [rbp-10h]

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpipGlobalCounters = (PVOID)ExAllocatePool2(64LL, 320LL * MaximumProcessorCount, 2003005524LL);
  if ( !TcpipGlobalCounters )
    goto LABEL_2;
  TcpipGlobalInterlockedCounters = (PVOID)ExAllocatePool2(64LL, 320LL, 2003005524LL);
  if ( !TcpipGlobalInterlockedCounters )
    goto LABEL_2;
  v3 = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpipGlobalCountersEx = (PVOID)ExAllocatePool2(64LL, (unsigned __int64)v3 << 8, 2003005524LL);
  if ( !TcpipGlobalCountersEx )
    goto LABEL_2;
  v4 = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpipTransportDropCounters = (PVOID)ExAllocatePool2(64LL, 320LL * v4, 2003005524LL);
  if ( !TcpipTransportDropCounters )
    goto LABEL_2;
  *(_QWORD *)&Info.Version = 512LL;
  Info.Name = (PCUNICODE_STRING)L"LN";
  *(_QWORD *)&Info.CounterCount = 34LL;
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwInitRegistrationInformationGlobalEx'::`2'::Descriptors;
  v7 = 0LL;
  Info.Callback = (PPCW_CALLBACK)TcpipPcwGlobalExCallback;
  Info.CallbackContext = 0LL;
  if ( PcwRegister(&TcpipPcwGlobalEx, &Info) >= 0 )
    byte_14022D51F = 1;
  *(_QWORD *)&Info.Version = 512LL;
  Info.Name = (PCUNICODE_STRING)L"TV";
  *(_QWORD *)&Info.CounterCount = 34LL;
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwInitRegistrationInformationTlDrops'::`2'::Descriptors;
  v7 = 0LL;
  Info.Callback = (PPCW_CALLBACK)TcpipPcwTlDropsCallback;
  Info.CallbackContext = 0LL;
  if ( PcwRegister(&TcpipPcwTlDrops, &Info) >= 0 )
    byte_14022D51E = 1;
  v5 = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpipGlobalInterlockedPerProcCountersEx = (PVOID)ExAllocatePool2(64LL, (unsigned __int64)v5 << 8, 2003005524LL);
  if ( TcpipGlobalInterlockedPerProcCountersEx )
  {
    *(_QWORD *)&Info.Version = 512LL;
    Info.Name = (PCUNICODE_STRING)L":<";
    *(_QWORD *)&Info.CounterCount = 50LL;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwInitRegistrationInformationGlobal'::`2'::Descriptors;
    v7 = 0LL;
    Info.Callback = (PPCW_CALLBACK)TcpipPcwGlobalCallback;
    Info.CallbackContext = 0LL;
    if ( PcwRegister(&TcpipPcwGlobal, &Info) >= 0 )
      byte_14022D51D = 1;
    *(_QWORD *)&Info.Version = 512LL;
    Info.Name = (PCUNICODE_STRING)L"NP";
    *(_QWORD *)&Info.CounterCount = 1LL;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwInitRegistrationInformationPerCpu'::`2'::Descriptors;
    v7 = 0LL;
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
    v1 = -1073741670;
  }
  TcpipPcwCleanup();
  return (unsigned int)v1;
}
