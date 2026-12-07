/*
 * XREFs of DbgPrint
 * Callers:
 *     CcInitializeCacheMapInternal
 *     CcInsertIntoCleanSharedCacheMapList
 *     CmNotifyRunDown
 *     CmpPostApc
 *     CmpPostApcRunDown
 *     ExpSetPendingUILanguage
 *     HalpAcpiFindRsdp
 *     HalpAcpiGetFacsMapping
 *     HalpAcpiTableCacheInit
 *     HalpMapNvsArea
 *     HalpTimerWatchdogLogReset
 *     HalReturnToFirmware
 *     IopLoadDriver
 *     IopQueryLegacyBusInformation
 *     IopUnloadDriver
 *     ObpShutdownCloseHandleProcedure
 *     PnpGetDeviceInstancePropertyData
 *     PnpGetDeviceInterfacePropertyData
 *     PoBroadcastSystemState
 *     PopWriteHeaderPages
 *     PopWriteImageHeader
 *     RtlDestroyHeap
 *     RtlLCIDToCultureName
 *     RtlpAllocateHeap
 *     RtlpCoalesceFreeBlocks
 *     RtlpCreateHeap
 *     RtlpCreateSplitBlock
 *     RtlpCreateUCREntry
 *     RtlpDeCommitFreeBlock
 *     RtlpFindAndCommitPages
 *     RtlpFindUCREntry
 *     RtlpInsertFreeBlock
 *     RtlpMuiRegLoadRegistryInfo
 *     RtlpPopulateListIndex
 *     RtlpQueryRegistryValues
 *     RtlpTraceDatabaseInternalAdd
 *     SepCreateTokenEx
 *     SepDuplicateToken
 *     SepFilterToken
 *     ViIsBTSSupported
 *     x86BiosExecuteInterruptShadowed
 * Callees:
 *     vDbgPrintExWithPrefixInternalHelper
 */

ULONG DbgPrint(PCSTR Format, ...)
{
  unsigned int v1; // ebx
  char v2; // cf
  int v3; // edi
  ULONG result; // eax
  va_list va; // [rsp+78h] [rbp+10h] BYREF

  va_start(va, Format);
  v1 = 128;
  v2 = 1;
  v3 = (int)Format;
  do
  {
    result = vDbgPrintExWithPrefixInternalHelper((int)&File, 101, 3, v3, va, 1, v1, v2);
    if ( result != -2147483643 )
    {
      break;
    }
    if ( v1 >= 0x200 )
    {
      break;
    }
    v1 += 128;
    v2 = v1 < 0x200;
  }
  while ( v1 <= 0x200 );
  return result;
}
