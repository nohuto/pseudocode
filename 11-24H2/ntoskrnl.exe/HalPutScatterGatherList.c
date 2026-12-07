/*
 * XREFs of HalPutScatterGatherList
 * Callers:
 *     <none>
 * Callees:
 *     HalPutScatterGatherListV2
 *     HalPutScatterGatherListV3
 */

void __stdcall HalPutScatterGatherList(
        PADAPTER_OBJECT DmaAdapter,
        PSCATTER_GATHER_LIST ScatterGather,
        BOOLEAN WriteToDevice)
{
  if ( HIDWORD(DmaAdapter[9].DmaOperations) == 2 )
  {
    HalPutScatterGatherListV2((__int64)DmaAdapter, ScatterGather, WriteToDevice);
  }
  else
  {
    HalPutScatterGatherListV3((__int64)DmaAdapter, (__int64)ScatterGather, WriteToDevice);
  }
}
