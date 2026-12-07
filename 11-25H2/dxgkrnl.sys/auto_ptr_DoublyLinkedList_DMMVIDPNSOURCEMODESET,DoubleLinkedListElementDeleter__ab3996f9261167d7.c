/*
 * XREFs of ??1?$auto_ptr@V?$DoublyLinkedList@VDMMVIDPNSOURCEMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCEMODESET@@@@@@@@QEAA@XZ
 * Callers:
 *     ??1DMMVIDPNSOURCE@@UEAA@XZ
 * Callees:
 *     ??_EDMMVIDPNSOURCESET@@UEAAPEAXI@Z
 *     ??_G?$DoublyLinkedList@VDMMVIDPNSOURCEMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCEMODESET@@@@@@UEAAPEAXI@Z
 *     ??_GDMMVIDPNTARGETSET@@UEAAPEAXI@Z
 *     _guard_dispatch_icall
 */

void __fastcall auto_ptr<DoublyLinkedList<DMMVIDPNSOURCEMODESET,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODESET>>>::~auto_ptr<DoublyLinkedList<DMMVIDPNSOURCEMODESET,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODESET>>>(
        DMMVIDPNSOURCESET **a1)
{
  DMMVIDPNSOURCESET *v1; // rcx
  void (__fastcall *v2)(DMMVIDPNSOURCESET *, __int64); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (__fastcall **)(DMMVIDPNSOURCESET *, __int64))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)DoublyLinkedList<DMMVIDPNSOURCEMODESET,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODESET>>::`scalar deleting destructor' )
    {
      DoublyLinkedList<DMMVIDPNSOURCEMODESET,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODESET>>::`scalar deleting destructor'(
        v1,
        1);
    }
    else if ( (char *)v2 == (char *)DMMVIDPNSOURCESET::`vector deleting destructor' )
    {
      DMMVIDPNSOURCESET::`vector deleting destructor'(v1, 1);
    }
    else if ( (char *)v2 == (char *)DMMVIDPNTARGETSET::`scalar deleting destructor' )
    {
      DMMVIDPNTARGETSET::`scalar deleting destructor'(v1, 1);
    }
    else
    {
      v2(v1, 1LL);
    }
  }
}
