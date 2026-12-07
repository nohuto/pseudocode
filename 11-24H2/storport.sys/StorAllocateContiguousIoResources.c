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
  __int64 v6; // r9
  SIZE_T v7; // rdi
  PHYSICAL_ADDRESS v8; // rdx
  PHYSICAL_ADDRESS v9; // r8
  PHYSICAL_ADDRESS v10; // r9
  __int64 v11; // r10
  _QWORD *ContiguousNodeMemory; // rax
  _QWORD *v13; // rcx
  char *v14; // rax
  __int64 v16[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v17; // [rsp+80h] [rbp+18h] BYREF
  __int64 v18; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3[539];
  v5 = a3[540];
  v17 = 0LL;
  v6 = a3[538];
  v7 = (unsigned int)NumberOfBytes;
  v16[0] = v3;
  v18 = v5;
  if ( IsDmarEnabled((__int64)a3, v3, v5, v6) )
  {
    ContiguousNodeMemory = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, _QWORD, _DWORD, _QWORD, unsigned int, __int64 *))(*(_QWORD *)(v11 + 8) + 272LL))(
                                       v11,
                                       v16,
                                       &v18,
                                       (unsigned int)v7,
                                       0,
                                       0LL,
                                       0x80000000,
                                       &v17);
  }
  else
  {
    ContiguousNodeMemory = MmAllocateContiguousNodeMemory(v7, v8, v9, v10, 4u, 0x80000000);
  }
  v13 = ContiguousNodeMemory;
  if ( ContiguousNodeMemory )
  {
    ContiguousNodeMemory[105] = 0LL;
    if ( a3[702] )
    {
      v14 = (char *)(ContiguousNodeMemory + 107);
      v13[105] = v14;
      *(_OWORD *)v14 = 0LL;
      *((_QWORD *)v14 + 2) = 0LL;
    }
    v13[3] = v17;
    *((_DWORD *)v13 + 4) = v7;
  }
  return v13;
}
