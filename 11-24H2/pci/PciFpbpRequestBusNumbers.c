/*
 * XREFs of PciFpbpRequestBusNumbers @ 0x14005EAA4
 * Callers:
 *     PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x14005E278 (PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot.c)
 *     PciFpbpAssignDeviceConfiguredBusNumbers @ 0x14005E564 (PciFpbpAssignDeviceConfiguredBusNumbers.c)
 *     PciFpbpConfigureBestBusNumberRangeForFpbBridge @ 0x14005E850 (PciFpbpConfigureBestBusNumberRangeForFpbBridge.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x14005E8C4 (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 * Callees:
 *     PciFpbpAllocateBusNumber @ 0x14005E428 (PciFpbpAllocateBusNumber.c)
 */

__int64 __fastcall PciFpbpRequestBusNumbers(
        __int64 a1,
        unsigned int *a2,
        char a3,
        unsigned int a4,
        _DWORD *a5,
        char a6)
{
  if ( *(_DWORD *)(a1 + 32) == 1 && a4 && (!a3 || a2) )
    return PciFpbpAllocateBusNumber(a1, a2, a3, a4, a5, a6);
  else
    return 3221225485LL;
}
