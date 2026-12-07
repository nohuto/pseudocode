/*
 * XREFs of ??_ECConnectionNode@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectionNode@@UEAA@XZ
 *     ??3CProcessorTransaction@@SAXPEAX@Z
 *     ?OnCancel@SendCommandAsyncOperation@Devices@Media@Windows@@MEAAXXZ
 */

CConnectionNode *__fastcall CConnectionNode::`vector deleting destructor'(CConnectionNode *Block, char a2)
{
  CConnectionNode::~CConnectionNode(Block);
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
