/*
 * XREFs of ??_E?$CComObject@VCAudioProcessor2@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComObject@VCAudioProcessor2@@@ATL@@UEAA@XZ
 *     ??3?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@SAXPEAX@Z
 *     ?OnCancel@SendCommandAsyncOperation@Devices@Media@Windows@@MEAAXXZ
 */

CAudioProcessor2 *__fastcall ATL::CComObject<CAudioProcessor2>::`vector deleting destructor'(
        CAudioProcessor2 *Block,
        char a2)
{
  ATL::CComObject<CAudioProcessor2>::~CComObject<CAudioProcessor2>(Block);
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
