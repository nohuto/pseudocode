/*
 * XREFs of NvmeControllerCreateExtendedCommandPool
 * Callers:
 *     NvmeAdapterFinalizeStorMQMiniportControllerStart
 *     NvmeControllerEssentialInitialize
 * Callees:
 *     NvmeControllerAllocateExtendedCommand
 */

__int64 __fastcall NvmeControllerCreateExtendedCommandPool(_SLIST_HEADER *a1)
{
  _SLIST_HEADER *v1; // rdi
  PHYSICAL_ADDRESS *ExtendedCommand; // rax

  v1 = a1 + 71;
  InitializeSListHead(a1 + 71);
  InitializeSListHead(a1 + 73);
  InitializeSListHead(a1 + 72);
  ExtendedCommand = NvmeControllerAllocateExtendedCommand((__int64)a1);
  if ( !ExtendedCommand )
  {
    return 3221225626LL;
  }
  ExpInterlockedPushEntrySList(v1, (PSLIST_ENTRY)&ExtendedCommand[2]);
  return 0LL;
}
