/*
 * XREFs of ?Release@NonReferenceCounted@@QEAA_KXZ
 * Callers:
 *     ?Clear@?$DoublyLinkedList@UCOMMITVIDPNREQUEST@VIDPN_MGR@@U?$DoubleLinkedListElementDeleter@UCOMMITVIDPNREQUEST@VIDPN_MGR@@@@@@QEAAXXZ
 *     ?Clear@?$DoublyLinkedList@V?$AutoBuffer@U_DMM_COMMITVIDPNREQUEST_SERIALIZATION@@@DMM@@U?$DoubleLinkedListElementDeleter@V?$AutoBuffer@U_DMM_COMMITVIDPNREQUEST_SERIALIZATION@@@DMM@@@@@@QEAAXXZ
 *     ?Clear@?$DoublyLinkedList@VCONTEXT_DATA@ContextDataAssignee@@U?$DoubleLinkedListElementDeleter@VCONTEXT_DATA@ContextDataAssignee@@@@@@QEAAXXZ
 *     ?Clear@?$DoublyLinkedList@VDMMVIDEOPRESENTSOURCE@@U?$DoubleLinkedListElementDeleter@VDMMVIDEOPRESENTSOURCE@@@@@@QEAAXXZ
 *     ?Clear@?$DoublyLinkedList@VDMMVIDPNPRESENTPATH@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNPRESENTPATH@@@@@@QEAAXXZ
 *     ?Clear@?$DoublyLinkedList@VDMMVIDPNSOURCE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCE@@@@@@QEAAXXZ
 *     ?Clear@?$DoublyLinkedList@VDMMVIDPNSOURCEMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCEMODE@@@@@@QEAAXXZ
 *     ?Clear@?$DoublyLinkedList@VDMMVIDPNTARGET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGET@@@@@@QEAAXXZ
 *     ?Enqueue@?$Queue@UDISPMODECHANGEREQUEST@VIDPN_MGR@@@@QEAAEQEAUDISPMODECHANGEREQUEST@VIDPN_MGR@@@Z
 *     ?Enqueue@?$Queue@V?$AutoBuffer@U_DMM_MONITOR_SERIALIZATION@@@DMM@@@@QEAAEQEAV?$AutoBuffer@U_DMM_MONITOR_SERIALIZATION@@@DMM@@@Z
 *     ?Enqueue@?$Queue@V?$AutoBuffer@U_DMM_VIDPNPATHANDTARGETMODESET_SERIALIZATION@@@DMM@@@@QEAAEQEAV?$AutoBuffer@U_DMM_VIDPNPATHANDTARGETMODESET_SERIALIZATION@@@DMM@@@Z
 * Callees:
 *     ??_EDMMVIDPNPRESENTPATH@@WEI@EAAPEAXI@Z
 *     ??_EDMMVIDPNSOURCE@@WFA@EAAPEAXI@Z
 *     ??_EDMMVIDPNTARGET@@WFA@EAAPEAXI@Z
 *     _guard_dispatch_icall
 */

unsigned __int64 __fastcall NonReferenceCounted::Release(DMMVIDPNSOURCE *(__fastcall ***this)(__int64 a1, char a2))
{
  DMMVIDPNSOURCE *(__fastcall *v1)(__int64, char); // rax

  if ( this )
  {
    v1 = **this;
    if ( v1 == DMMVIDPNPRESENTPATH::`vector deleting destructor' )
    {
      DMMVIDPNPRESENTPATH::`vector deleting destructor'((__int64)this, 1);
    }
    else if ( v1 == DMMVIDPNTARGET::`vector deleting destructor' )
    {
      DMMVIDPNTARGET::`vector deleting destructor'((__int64)this, 1);
    }
    else if ( v1 == DMMVIDPNSOURCE::`vector deleting destructor' )
    {
      DMMVIDPNSOURCE::`vector deleting destructor'((__int64)this, 1);
    }
    else
    {
      v1((__int64)this, 1);
    }
  }
  return 0LL;
}
