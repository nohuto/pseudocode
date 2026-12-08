/*
 * XREFs of NtfsCheckpointForLogFileFull
 * Callers:
 *     NtfsCreateUsnJournal
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFsdCleanup
 *     NtfsFsdClose
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDirectoryControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdFileSystemControl
 *     NtfsFsdFlushBuffers
 *     NtfsFsdLockControl
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdSetInformation
 *     NtfsFsdWrite
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsIterateMft
 *     NtfsRepairItem
 *     NtfsSpecialDispatch
 *     NtfsUpdateDynamicRegistrySettings
 *     TxfActOnFile
 *     TxfAsynchronousRmShutdown
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateNewRMGuid
 *     TxfFsctlModifyRm
 *     TxfInitializeVolume
 *     TxfRollforwardRedo
 *     TxfScavengeTxfIds
 *     TxfShutdownVolumeNoRaise
 *     TxfThawRmForSnapshot
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 *     TxfTransMgrCheckpoint
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

NTSTATUS __fastcall NtfsCheckpointForLogFileFull(_LIST_ENTRY *a1)
{
  NTSTATUS result; // eax
  unsigned int v3; // edx
  _LIST_ENTRY *Parameter; // [rsp+30h] [rbp-38h] BYREF
  __int128 v5; // [rsp+38h] [rbp-30h]
  __int64 v6; // [rsp+48h] [rbp-20h]
  signed int v7; // [rsp+50h] [rbp-18h]
  int v8; // [rsp+54h] [rbp-14h]

  v6 = 0LL;
  v8 = 0;
  v7 = 0;
  Parameter = a1;
  v5 = 0LL;
  result = KeExpandKernelStackAndCalloutEx(
             (PEXPAND_STACK_CALLOUT)NtfsCheckpointForLogFileFullCallout,
             &Parameter,
             0x3000uLL,
             0,
             NtfsReserveStackLogFileFull);
  if ( v7 < 0 )
  {
    v3 = v7;
    if ( NtfsStatusDebugFlags
      && ((v7 - 294) & 0xFFFFFFFA) != 0
      && (unsigned int)v7 < 0xFFFFFFED
      && v7 != -1073741608
      && v7 != -1073741802
      && v7 != -1073741807
      && (unsigned int)(v7 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v7, 0x160FA1u);
      v3 = v7;
    }
    NtfsRaiseStatusInternal((__int64)a1, v3, 0LL, 0LL, 1445793LL);
  }
  return result;
}
