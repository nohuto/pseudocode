/*
 * XREFs of ?Add@?$Set@VDMMVIDPNSOURCE@@@@QEAAEQEAVDMMVIDPNSOURCE@@@Z
 * Callers:
 *     ??$Add@VDMMVIDPNSOURCE@@@?$IndexedSet@VDMMVIDPNSOURCE@@@@QEAA?AW4SETSTATUS@0@PEAVDMMVIDPNSOURCE@@@Z
 * Callees:
 *     ?InsertTail@?$DoublyLinkedList@UCOMMITVIDPNREQUEST@VIDPN_MGR@@U?$DoubleLinkedListElementDeleter@UCOMMITVIDPNREQUEST@VIDPN_MGR@@@@@@QEAAEQEAUCOMMITVIDPNREQUEST@VIDPN_MGR@@@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall Set<DMMVIDPNSOURCE>::Add(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  _QWORD *v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax

  v2 = a1 + 24;
  v3 = (_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 == v2 || (v5 = v4 - 8) == 0 )
  {
LABEL_7:
    if ( DoublyLinkedList<VIDPN_MGR::COMMITVIDPNREQUEST,DoubleLinkedListElementDeleter<VIDPN_MGR::COMMITVIDPNREQUEST>>::InsertTail(
           v3,
           a2) != 1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 108;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bInsertTailStatus == TRUE", 108LL, 0LL, 0LL, 0LL, 0LL);
    }
    return 1;
  }
  else
  {
    while ( v5 != a2 )
    {
      v6 = *(_QWORD *)(v5 + 8);
      v5 = v6 - 8;
      if ( v6 == v2 )
      {
        v5 = 0LL;
      }
      if ( !v5 )
      {
        goto LABEL_7;
      }
    }
    return 0;
  }
}
