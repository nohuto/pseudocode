/*
 * XREFs of ??_G?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Clear@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEAAXXZ
 */

_QWORD *__fastcall DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::`vftable';
  DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::Clear((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1);
  }
  return a1;
}
