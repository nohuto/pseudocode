/*
 * XREFs of NtClose
 * Callers:
 *     _RtlpMuiRegLoadInstalledFromKey
 *     _RtlpRemovePendingDeleteLanguages
 *     AdtpInitializeDriveLetters
 *     AdtpObjsInitialize
 *     AlpcpAcceptConnectPort
 *     AlpcpConnectPort
 *     AlpcpCreateConnectionPort
 *     CmOpenKey
 *     CmpHiveCacheEntryCleanup
 *     CmpInitializeLazyWriters
 *     CreateSystemRootLink
 *     EtwpSetCoverageSamplerInformation
 *     ExpInitializeCallbacks
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeInitialization
 *     FsRtlInitializeSmssEvent
 *     InitSafeBoot
 *     IopApplySystemPartitionProt
 *     IopConnectLinkTrackingPort
 *     IopInitCrashDumpRegCallback
 *     IopInitializeBuiltinDriver
 *     IopProtectSystemPartition
 *     NtCreateProcessStateChange
 *     NtCreateRegistryTransaction
 *     NtCreateThreadStateChange
 *     NtOpenRegistryTransaction
 *     NtQueryInformationToken
 *     NtSecureConnectPort
 *     ObDuplicateObject
 *     ObInitSystem
 *     PfpFileBuildReadSupport
 *     PfpPrefetchPrivatePages
 *     PfpReadSupportCleanup
 *     PfpSourceGetPrefetchSupport
 *     PfpVolumeOpenAndVerify
 *     PfSnGetPrefetchInstructions
 *     PfSnGetSectionObject
 *     PfSnIsVolumeMounted
 *     PfSnOpenVolumesForPrefetch
 *     PfSnPopulateReadList
 *     PfSnPrefetchMetadata
 *     PnpPrepareDriverLoading
 *     PopEtEnergyTrackerCreate
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlInitFunctionalityCache
 *     RtlpLoadLanguageConfigList
 *     RtlpSysVolTakeOwnership
 *     RtlQueryValidationRunlevel
 *     SepAdtInitializeAuditingOptions
 *     SepRmCallLsa
 *     sub_140C1DC14
 * Callees:
 *     ExfReleaseRundownProtection
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExQueryHandleExceptionsPermanency
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     KeRaiseUserException
 *     ObCloseHandleTableEntry
 *     ObpIsKernelHandle
 *     ObReferenceProcessHandleTable
 *     VfCheckUserHandle
 */

NTSTATUS __stdcall NtClose(HANDLE Handle)
{
  char PreviousMode; // r15
  struct _KTHREAD *CurrentThread; // rbp
  char v4; // r12
  __int64 v5; // rsi
  _EX_RUNDOWN_REF *Process; // r14
  PEPROCESS v7; // r13
  unsigned __int64 Count; // rdi
  __int64 *v9; // rbx
  __int64 v10; // r8
  NTSTATUS v11; // ebx
  unsigned __int64 v12; // rtt
  __int64 v14; // rdx
  ULONG_PTR v15; // rcx
  char v16; // [rsp+70h] [rbp+8h] BYREF
  char v17; // [rsp+78h] [rbp+10h] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( (MmVerifierData & 0x100) == 0 || PreviousMode || ObpIsKernelHandle((__int64)Handle, 0) )
  {
    CurrentThread = KeGetCurrentThread();
    v4 = 0;
    v16 = 0;
    v5 = (__int64)Handle;
    Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
    if ( PreviousMode )
    {
      goto LABEL_3;
    }
  }
  else
  {
    VfCheckUserHandle(v15);
    CurrentThread = KeGetCurrentThread();
    v5 = (__int64)Handle;
    v16 = 0;
    v4 = 0;
    Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
  }
  if ( ((unsigned __int64)Handle & 0xFFFFFFFF80000000uLL) == 0xFFFFFFFF80000000uLL
    && (unsigned __int64)Handle <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    Count = ObpKernelHandleTable;
    v7 = PsInitialSystemProcess;
    v5 = (unsigned __int64)Handle ^ 0xFFFFFFFF80000000uLL;
    goto LABEL_5;
  }
LABEL_3:
  v7 = (PEPROCESS)Process;
  if ( KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    Count = ObReferenceProcessHandleTable(Process);
    if ( Count )
    {
      v4 = 1;
      goto LABEL_5;
    }
    return STATUS_INVALID_HANDLE;
  }
  Count = Process[96].Count;
  if ( Count == ObpKernelHandleTable )
  {
    return STATUS_INVALID_HANDLE;
  }
LABEL_5:
  --CurrentThread->KernelApcDisable;
  if ( (v5 & 0x3FC) != 0 )
  {
    v9 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)Count, v5);
    if ( v9 )
    {
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v9);
          v10 = *v9;
          if ( (*v9 & 1) != 0 )
          {
            break;
          }
          if ( !v10 )
          {
            goto LABEL_19;
          }
          ExpBlockOnLockedHandleEntry(Count, v9, v10);
        }
      }
      while ( v10 != _InterlockedCompareExchange64(v9, v10 - 1, v10) );
      v11 = ObCloseHandleTableEntry(Count, v9, v7, v5, PreviousMode, 0);
      goto LABEL_10;
    }
  }
LABEL_19:
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v5 <= 0 && v5 >= -6 )
  {
    goto LABEL_21;
  }
  ExQueryHandleExceptionsPermanency(Count, &v17, &v16);
  if ( (*(_BYTE *)(Count + 44) & 0x10) != 0 && v16 )
  {
    ExHandleLogBadReference(Count, v5, PreviousMode);
  }
  if ( !PreviousMode )
  {
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) == 0 && Process[92].Count && (_BYTE)KdDebuggerEnabled )
    {
      KeBugCheckEx(0x93u, v5, 1uLL, 0LL, 0LL);
    }
    goto LABEL_21;
  }
  if ( (NtGlobalFlag & 0x400000) == 0 && !Process[97].Count && !*(_QWORD *)(Count + 96) )
  {
LABEL_21:
    v11 = STATUS_INVALID_HANDLE;
    if ( (unsigned __int64)v5 >= 0xFFFFFFFFFFFFFFFAuLL )
    {
      v11 = 0;
    }
    goto LABEL_10;
  }
  if ( KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    v11 = STATUS_INVALID_HANDLE;
  }
  else
  {
    v11 = KeRaiseUserException(0xC0000008, v14);
  }
LABEL_10:
  if ( v4 )
  {
    _m_prefetchw(&v7[1].ProfileListHead.Blink);
    v12 = (unsigned __int64)v7[1].ProfileListHead.Blink & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v12 != _InterlockedCompareExchange64((volatile signed __int64 *)&v7[1].ProfileListHead.Blink, v12 - 2, v12) )
    {
      ExfReleaseRundownProtection((PEX_RUNDOWN_REF)&v7[1].ProfileListHead.Blink);
    }
  }
  return v11;
}
