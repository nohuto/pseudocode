/*
 * XREFs of PciFpbpRequestBusNumbers
 * Callers:
 *     PciFpbpAssignDeviceConfiguredBusNumbers
 *     PciFpbpConfigureBestBusNumberRangeForFpbBridge
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge
 *     PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot
 * Callees:
 *     PciFpbpAllocateBusNumber
 */

__int64 __fastcall PciFpbpRequestBusNumbers(
        _DWORD *a1,
        unsigned int *a2,
        char a3,
        unsigned int a4,
        unsigned int *a5,
        char a6)
{
  if ( a1[8] == 1 && a4 && (!a3 || a2) )
  {
    return PciFpbpAllocateBusNumber(a1, a2, a3, a4, a5, a6);
  }
  else
  {
    return 3221225485LL;
  }
}
