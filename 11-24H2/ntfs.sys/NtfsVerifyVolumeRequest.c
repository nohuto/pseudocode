/*
 * XREFs of NtfsVerifyVolumeRequest
 * Callers:
 *     NtfsFsdFileSystemControl
 * Callees:
 *     ClearFlagInterlocked
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsDeviceIoControlAsync
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformVerifyOperation
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsReleaseVcbCheckDelete
 *     NtfsSendBeginDismountEvent
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 *     TxfSurpriseShutdownVolume
 */

__int64 __fastcall NtfsVerifyVolumeRequest(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // edx
  unsigned int v13; // r8d
  __int64 v14; // rcx
  int v16; // [rsp+34h] [rbp-34h]
  unsigned int v17; // [rsp+78h] [rbp+10h]
  int v18; // [rsp+80h] [rbp+18h] BYREF
  int v19; // [rsp+88h] [rbp+20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v19 = 0;
  v5 = (__int64)&CurrentStackLocation->Parameters.QueryDirectory.FileName[24];
  NtfsAcquireCheckpointSynchronization(a1, v5, 82);
  NtfsAcquireExclusiveVcb((__int64)a1, v5, 1);
  NtfsVerifyVcbState = *(_DWORD *)(v5 + 4);
  v16 = -8;
  NtfsVerifyStatus = -8;
  NtfsAbortTxfSurpriseShutdownReason = 0;
  if ( (*(_DWORD *)(v5 + 4) & 1) != 0
    && (v16 = NtfsPerformVerifyOperation((__int64)a1, v5, &v19), NtfsVerifyStatus = v16, v16 >= 0) )
  {
    v18 = *(_DWORD *)(v5 + 2444);
    if ( (int)NtfsDeviceIoControlAsync((__int64)a1, *(_DEVICE_OBJECT **)(v5 + 224), 0x74800u, (_IRP *)&v18, 4u) >= 0 )
    {
      *(_DWORD *)(v5 + 2444) = v18;
    }
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 16LL) + 48LL) &= ~2u;
    v6 = *(_QWORD *)(v5 + 224);
    *(_DWORD *)(v6 + 48) &= ~2u;
    ++NtfsVerifySuccess;
    v17 = 0;
  }
  else
  {
    v7 = v19;
    NtfsAbortTxfSurpriseShutdownReason = v19;
    NtfsSetIrpContextVcb((__int64)a1, v5);
    NtfsSendBeginDismountEvent(v9, v8, v10, 5);
    v12 = *(_DWORD *)(v5 + 4);
    if ( (v12 & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v11,
        v16,
        v7,
        (__int64)"NtfsVerifyVolumeRequest - NtfsPerformVerifyOperation failed");
    }
    else
    {
      v13 = *(_DWORD *)(v5 + 6436);
      if ( (v13 & 2) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v11,
          v12,
          v13,
          (__int64)"NtfsVerifyVolumeRequest - Volume not mounted; will call TxfSurpriseShutdownVolume()");
      }
    }
    if ( (*(_DWORD *)(v5 + 6436) & 2) != 0 )
    {
      NtfsReleaseVcb((__int64)a1, v5);
      NtfsReleaseCheckpointSynchronization(v14, v5, 18);
      TxfSurpriseShutdownVolume((__int64)a1, v5);
      NtfsAcquireCheckpointSynchronization(a1, v5, 18);
      NtfsAcquireExclusiveVcb((__int64)a1, v5, 1);
    }
    NtfsFlushVolume(a1, v5, 0xEu);
    SetFlagInterlocked((unsigned int *)(v5 + 4), 0x8000000u);
    ClearFlagInterlocked((unsigned int *)(v5 + 4), 0x10000);
    NtfsPerformDismountOnVcb((__int64)a1, v5, 1, 0, 5, 0LL);
    ClearFlagInterlocked((unsigned int *)(v5 + 4), 1);
    v17 = -1073741806;
    ++NtfsVerifyFail;
  }
  NtfsReleaseCheckpointSynchronization(v6, v5, 18);
  NtfsReleaseVcbCheckDelete((__int64)a1, v5);
  if ( NtfsStatusDebugFlags && v17 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v17, 0x230176u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v17, a2 != 0LL, (v17 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v17 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v17, 0x230177u);
  }
  return v17;
}
