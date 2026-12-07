/*
 * XREFs of StorFreeContiguousIoResources
 * Callers:
 *     RaFreeRaidResources
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFreeMiniportDumpInfo
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterReleaseResources
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidDeleteAdapter
 *     RaidUnitCompleteResetRequest
 *     RaidUnitFreeResources
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitStorageDataSetManagementIoctl
 *     RaWmiPassToMiniPort
 *     StorFreeExtraIoResourceForGateway
 *     StorGetNVMeIdentifyInfo
 *     StorGetNVMePollingInformation
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrbComplete
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall StorFreeContiguousIoResources(__int64 a1, __int64 a2)
{
  bool v2; // zf

  if ( *(_DWORD *)a1 == 1094997074 )
  {
    if ( !*(_BYTE *)(a1 + 888) )
    {
LABEL_3:
      MmFreeContiguousMemory((PVOID)a2);
      return;
    }
    v2 = *(_DWORD *)(a1 + 908) == 3;
  }
  else
  {
    if ( *(_DWORD *)a1 != 1314275652 || !*(_BYTE *)(a1 + 1152) )
    {
      goto LABEL_3;
    }
    v2 = *(_DWORD *)(a1 + 1172) == 3;
  }
  if ( !v2 )
  {
    goto LABEL_3;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, char))(*(_QWORD *)(*(_QWORD *)(a1 + 880) + 8LL) + 24LL))(
    *(_QWORD *)(a1 + 880),
    *(unsigned int *)(a2 + 16),
    *(_QWORD *)(a2 + 24),
    a2,
    1);
}
