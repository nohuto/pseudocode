/*
 * XREFs of PsAttachSiloToCurrentThread
 * Callers:
 *     EtwpEnableGuid
 *     EtwpInitializeSiloState
 *     EtwpLogger
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpUpdateFileInfoDriverRegistration
 *     ExpRefreshTimeZoneInformation
 *     ExpTimeZoneInitSiloState
 *     ExpTimeZoneWork
 *     ExpWnfAllocateNextPersistentNameSequence
 *     ExpWnfLookupPermanentName
 *     IopUnloadDriver
 *     IovpUnloadDriver
 *     MmLoadSystemImageEx
 *     MmUnloadSystemImage
 *     NtSetInformationThread
 *     ObCloseHandleTableEntry
 *     ObCreateSiloRootDirectory
 *     ObpDecrementHandleCount
 *     ObpIncrementHandleCountEx
 *     PspDeleteExternalServerSiloState
 *     PspExitThread
 *     PspInitializeServerSiloDeferred
 *     PspShutdownCsrProcess
 *     PspSiloInitializeSystemRootSymlink
 *     PspSiloInitializeUserSharedData
 *     PspSiloLoadApiSets
 *     SeInitServerSilo
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepDeleteUnreferencedLogonSessionsInSilo
 *     SepRmCommandServerThread
 *     SepRmLsaConnectRequest
 *     VrpHandleIoctlGetVirtualRootKey
 * Callees:
 *     <none>
 */

PESILO PsAttachSiloToCurrentThread(PESILO Silo)
{
  struct _KTHREAD *CurrentThread; // rdx
  PESILO result; // rax

  CurrentThread = KeGetCurrentThread();
  result = (PESILO)CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
  CurrentThread[1].WaitBlock[3].WaitListEntry.Blink = (struct _LIST_ENTRY *)Silo;
  return result;
}
