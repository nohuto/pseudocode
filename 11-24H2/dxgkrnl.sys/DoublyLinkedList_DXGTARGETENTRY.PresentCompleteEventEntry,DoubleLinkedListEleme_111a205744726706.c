/*
 * XREFs of ?ContainsByReference@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEAAEQEBVPresentCompleteEventEntry@DXGTARGETENTRY@@@Z
 * Callers:
 *     ?AddPresentCompleteEvent@DXGTARGETENTRY@@QEAAJV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?Remove@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEAAPEAVPresentCompleteEventEntry@DXGTARGETENTRY@@QEAV23@@Z
 * Callees:
 *     ?GetFirst@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEBAPEAVPresentCompleteEventEntry@DXGTARGETENTRY@@XZ
 */

bool __fastcall DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::ContainsByReference(
        __int64 a1,
        __int64 a2)
{
  __int64 First; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // rcx

  if ( !a2 )
  {
    return 0;
  }
  First = DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::GetFirst(a1);
  while ( First )
  {
    if ( First == v4 )
    {
      break;
    }
    v7 = *(_QWORD *)(First + 8);
    First = v7 - 8;
    if ( v7 == v5 + 16 )
    {
      First = v6;
    }
  }
  return First != 0;
}
