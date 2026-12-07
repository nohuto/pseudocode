/*
 * XREFs of ??_G?$CComObject@VCAudioPump@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComObject@VCAudioPump@@@ATL@@UEAA@XZ
 *     ??3CProcessorTransaction@@SAXPEAX@Z
 *     ?OnCancel@SendCommandAsyncOperation@Devices@Media@Windows@@MEAAXXZ
 */

CAudioPump *__fastcall ATL::CComObject<CAudioPump>::`scalar deleting destructor'(CAudioPump *Block, char a2)
{
  ATL::CComObject<CAudioPump>::~CComObject<CAudioPump>(Block);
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
