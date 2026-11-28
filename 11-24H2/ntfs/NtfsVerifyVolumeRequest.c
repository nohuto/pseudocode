/*
 * XREFs of NtfsVerifyVolumeRequest @ 0x140011FEC
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1401FDA10 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSurpriseShutdownVolume @ 0x140011AEC (TxfSurpriseShutdownVolume.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x140011C10 (NtfsAcquireCheckpointSynchronization.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1400122E0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1400129F4 (NtfsReleaseVcbCheckDelete.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x14004324C (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 *     NtfsDeviceIoControlAsync @ 0x140286C24 (NtfsDeviceIoControlAsync.c)
 *     NtfsPerformVerifyOperation @ 0x14028E228 (NtfsPerformVerifyOperation.c)
 *     NtfsSendBeginDismountEvent @ 0x1402A6CB8 (NtfsSendBeginDismountEvent.c)
 */

__int64 __fastcall NtfsVerifyVolumeRequest(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned int v8; // esi
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  int v16; // [rsp+34h] [rbp-34h]
  unsigned int v17; // [rsp+78h] [rbp+10h]
  int v18; // [rsp+80h] [rbp+18h] BYREF
  int v19; // [rsp+88h] [rbp+20h]

  v4 = *(_QWORD *)(a2 + 184);
  v19 = 0;
  v5 = *(_QWORD *)(v4 + 16) + 384LL;
  NtfsAcquireCheckpointSynchronization(a1, v5, 82);
  LOBYTE(v6) = 1;
  NtfsAcquireExclusiveVcb(a1, v5, v6);
  NtfsVerifyVcbState = *(_DWORD *)(v5 + 4);
  v16 = -8;
  NtfsVerifyStatus = -8;
  NtfsAbortTxfSurpriseShutdownReason = 0;
  if ( (*(_DWORD *)(v5 + 4) & 1) != 0 && (v16 = NtfsPerformVerifyOperation(a1), NtfsVerifyStatus = v16, v16 >= 0) )
  {
    v18 = *(_DWORD *)(v5 + 2444);
    if ( (int)NtfsDeviceIoControlAsync(a1, *(_QWORD *)(v5 + 224), 477184LL, &v18, 4) >= 0 )
      *(_DWORD *)(v5 + 2444) = v18;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 16LL) + 48LL) &= ~2u;
    v7 = *(_QWORD *)(v5 + 224);
    *(_DWORD *)(v7 + 48) &= ~2u;
    ++NtfsVerifySuccess;
    v17 = 0;
  }
  else
  {
    v8 = v19;
    NtfsAbortTxfSurpriseShutdownReason = v19;
    NtfsSetIrpContextVcb(a1, v5);
    NtfsSendBeginDismountEvent(v9);
    v11 = *(unsigned int *)(v5 + 4);
    if ( (v11 & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v10,
        (unsigned int)v16,
        v8,
        "NtfsVerifyVolumeRequest - NtfsPerformVerifyOperation failed");
    }
    else
    {
      v12 = *(unsigned int *)(v5 + 6436);
      if ( (v12 & 2) != 0 )
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v10,
          v11,
          v12,
          "NtfsVerifyVolumeRequest - Volume not mounted; will call TxfSurpriseShutdownVolume()");
    }
    if ( (*(_DWORD *)(v5 + 6436) & 2) != 0 )
    {
      NtfsReleaseVcb(a1, v5);
      NtfsReleaseCheckpointSynchronization(v13, v5, 18LL);
      TxfSurpriseShutdownVolume(a1, v5);
      NtfsAcquireCheckpointSynchronization(a1, v5, 18);
      LOBYTE(v14) = 1;
      NtfsAcquireExclusiveVcb(a1, v5, v14);
    }
    NtfsFlushVolume(a1);
    SetFlagInterlocked((unsigned int *)(v5 + 4), 0x8000000u);
    ClearFlagInterlocked(v5 + 4, 0x10000LL);
    NtfsPerformDismountOnVcb(a1, 5, 0LL);
    ClearFlagInterlocked(v5 + 4, 1LL);
    v17 = -1073741806;
    ++NtfsVerifyFail;
  }
  NtfsReleaseCheckpointSynchronization(v7, v5, 18LL);
  NtfsReleaseVcbCheckDelete(a1, v5);
  if ( NtfsStatusDebugFlags && v17 )
    NtfsStatusTraceAndDebugInternal(a1, v17, 0x230176u);
  NtfsExtendedCompleteRequestInternal(a1, a2, v17, a2 != 0, (v17 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v17 )
    NtfsStatusTraceAndDebugInternal(0LL, v17, 0x230177u);
  return v17;
}
