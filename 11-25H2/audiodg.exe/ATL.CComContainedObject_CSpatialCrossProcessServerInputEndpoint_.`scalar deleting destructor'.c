/*
 * XREFs of ??_G?$CComContainedObject@VCSpatialCrossProcessServerInputEndpoint@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSpatialCrossProcessServerInputEndpoint@@UEAA@XZ
 *     ??3CProcessorTransaction@@SAXPEAX@Z
 *     ?OnCancel@SendCommandAsyncOperation@Devices@Media@Windows@@MEAAXXZ
 */

CSpatialCrossProcessServerInputEndpoint *__fastcall ATL::CComContainedObject<CSpatialCrossProcessServerInputEndpoint>::`scalar deleting destructor'(
        CSpatialCrossProcessServerInputEndpoint *Block,
        __int64 a2,
        __int64 a3)
{
  char v3; // di

  v3 = a2;
  CSpatialCrossProcessServerInputEndpoint::~CSpatialCrossProcessServerInputEndpoint(Block, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    if ( (v3 & 4) != 0 )
    {
      Windows::Media::Devices::SendCommandAsyncOperation::OnCancel(Block);
    }
    else
    {
      CProcessorTransaction::operator delete(Block);
    }
  }
  return Block;
}
