/*
 * XREFs of ?SetCompleteEvents@DXGTARGETENTRY@@QEAAXXZ
 * Callers:
 *     ?SignalPresentCompleteEvents@DXGDISPLAYMANAGEROBJECT@@SAJU_LUID@@I@Z
 * Callees:
 *     ?GetFirst@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEBAPEAVPresentCompleteEventEntry@DXGTARGETENTRY@@XZ
 *     ?Remove@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEAAPEAVPresentCompleteEventEntry@DXGTARGETENTRY@@QEAV23@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DXGTARGETENTRY::SetCompleteEvents(DXGTARGETENTRY *this)
{
  char *v1; // rdi
  char *v3; // rsi
  __int64 First; // rbx
  char *v5; // rax
  char *v6; // rbp
  __int64 v7; // rdi
  char *v8; // rbx

  v1 = (char *)this + 40;
  v3 = (char *)this + 56;
  First = DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::GetFirst((__int64)this + 40);
  if ( First )
  {
    do
    {
      KeSetEvent(*(PRKEVENT *)(First + 24), 0, 0);
      v5 = *(char **)(First + 8);
      First = (__int64)(v5 - 8);
      if ( v5 == v3 )
      {
        First = 0LL;
      }
    }
    while ( First );
    v6 = (char *)this + 40;
  }
  else
  {
    v6 = v1;
  }
  v7 = DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::GetFirst((__int64)v1);
  while ( v7 )
  {
    v8 = *(char **)(v7 + 8);
    DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::Remove(
      (__int64)v6,
      v7);
    (**(void (__fastcall ***)(__int64, __int64))v7)(v7, 1LL);
    v7 = (__int64)(v8 - 8);
    if ( v8 == v3 )
    {
      v7 = 0LL;
    }
  }
}
