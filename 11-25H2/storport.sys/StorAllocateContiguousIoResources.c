/*
 * XREFs of StorAllocateContiguousIoResources
 * Callers:
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFreeMiniportDumpInfo
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidPnPPassToMiniPort
 *     RaidUnitAllocateResources
 *     RaidUnitSubmitResetRequest
 *     RaInitializePower
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitStorageDataSetManagementIoctl
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorGetNVMePollingInformation
 *     StorPortGetUncachedExtension
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrb
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     _guard_dispatch_icall
 *     IsDmarEnabled
 */

_QWORD *__fastcall StorAllocateContiguousIoResources(SIZE_T NumberOfBytes, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rdx
  __int64 v5; // r8
  SIZE_T v6; // rdi
  PHYSICAL_ADDRESS v7; // rdx
  PHYSICAL_ADDRESS v8; // r8
  PHYSICAL_ADDRESS v9; // r9
  __int64 v10; // r10
  _QWORD *ContiguousNodeMemory; // rax
  _QWORD *v12; // rcx
  char *v13; // rax
  __int64 v15[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF
  __int64 v17; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3[539];
  v5 = a3[540];
  v16 = 0LL;
  v6 = (unsigned int)NumberOfBytes;
  v15[0] = v3;
  v17 = v5;
  if ( IsDmarEnabled((__int64)a3) )
  {
    ContiguousNodeMemory = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, _QWORD, _DWORD, _QWORD, unsigned int, __int64 *))(*(_QWORD *)(v10 + 8) + 272LL))(
                                       v10,
                                       v15,
                                       &v17,
                                       (unsigned int)v6,
                                       0,
                                       0LL,
                                       0x80000000,
                                       &v16);
  }
  else
  {
    ContiguousNodeMemory = MmAllocateContiguousNodeMemory(v6, v7, v8, v9, 4u, 0x80000000);
  }
  v12 = ContiguousNodeMemory;
  if ( ContiguousNodeMemory )
  {
    ContiguousNodeMemory[105] = 0LL;
    if ( a3[702] )
    {
      v13 = (char *)(ContiguousNodeMemory + 107);
      v12[105] = v13;
      *(_OWORD *)v13 = 0LL;
      *((_QWORD *)v13 + 2) = 0LL;
    }
    v12[3] = v16;
    *((_DWORD *)v12 + 4) = v6;
  }
  return v12;
}
