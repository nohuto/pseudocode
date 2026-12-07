/*
 * XREFs of ??_G?$CComObject@VCAudioProcessor@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComObject@VCAudioProcessor@@@ATL@@UEAA@XZ
 *     ??3CProcessorTransaction@@SAXPEAX@Z
 *     ?OnCancel@SendCommandAsyncOperation@Devices@Media@Windows@@MEAAXXZ
 */

CAudioProcessor *__fastcall ATL::CComObject<CAudioProcessor>::`scalar deleting destructor'(
        CAudioProcessor *Block,
        char a2)
{
  ATL::CComObject<CAudioProcessor>::~CComObject<CAudioProcessor>(Block);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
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
