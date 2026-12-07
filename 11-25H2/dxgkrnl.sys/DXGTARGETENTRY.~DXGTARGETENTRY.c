/*
 * XREFs of ??1DXGTARGETENTRY@@UEAA@XZ
 * Callers:
 *     ??_EDXGTARGETENTRY@@UEAAPEAXI@Z
 *     ?ReleaseTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I@Z
 *     ?ReleaseTargetOwnershipNoDmm@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I@Z
 *     ?TransferTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAV1@@Z
 * Callees:
 *     ?Clear@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEAAXXZ
 */

void __fastcall DXGTARGETENTRY::~DXGTARGETENTRY(DXGTARGETENTRY *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)((char *)this + 40);
  *v2 = &DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::`vftable';
  DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::Clear((__int64)v2);
  *(_QWORD *)this = &SetElement::`vftable';
}
