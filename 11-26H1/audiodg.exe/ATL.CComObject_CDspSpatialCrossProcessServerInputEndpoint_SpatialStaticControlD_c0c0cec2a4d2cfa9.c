/*
 * XREFs of ??_E?$CComObject@V?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComObject@V?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@@ATL@@UEAA@XZ
 *     ??3?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@SAXPEAX@Z
 *     ?OnCancel@SendCommandAsyncOperation@Devices@Media@Windows@@MEAAXXZ
 */

Windows::Media::Devices::SendCommandAsyncOperation *__fastcall ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>::`vector deleting destructor'(
        Windows::Media::Devices::SendCommandAsyncOperation *Block,
        char a2)
{
  ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>::~CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      Windows::Media::Devices::SendCommandAsyncOperation::OnCancel(Block);
    }
    else
    {
      CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::operator delete(Block);
    }
  }
  return Block;
}
