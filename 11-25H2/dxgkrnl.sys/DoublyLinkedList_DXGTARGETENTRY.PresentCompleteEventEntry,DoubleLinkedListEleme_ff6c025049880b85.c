/*
 * XREFs of ?GetFirst@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEBAPEAVPresentCompleteEventEntry@DXGTARGETENTRY@@XZ
 * Callers:
 *     ?ContainsByReference@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEAAEQEBVPresentCompleteEventEntry@DXGTARGETENTRY@@@Z
 *     ?SetCompleteEvents@DXGTARGETENTRY@@QEAAXXZ
 *     ?UnregisterPresentCompleteEvent@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::GetFirst(
        __int64 a1)
{
  _QWORD *v1; // rcx

  v1 = (_QWORD *)(a1 + 16);
  if ( (_QWORD *)*v1 == v1 )
  {
    return 0LL;
  }
  else
  {
    return *v1 - 8LL;
  }
}
