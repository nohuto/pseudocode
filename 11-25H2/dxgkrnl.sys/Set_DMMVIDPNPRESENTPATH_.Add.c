/*
 * XREFs of ?Add@?$Set@VDMMVIDPNPRESENTPATH@@@@QEAAEQEAVDMMVIDPNPRESENTPATH@@@Z
 * Callers:
 *     ?AddPath@DMMVIDPNTOPOLOGY@@QEAAJPEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 * Callees:
 *     ?InsertTail@?$DoublyLinkedList@VDMMVIDPNPRESENTPATH@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNPRESENTPATH@@@@@@QEAAEQEAVDMMVIDPNPRESENTPATH@@@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall Set<DMMVIDPNPRESENTPATH>::Add(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  _QWORD *v3; // r8
  __int64 v5; // rax

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 != a1 + 24 )
  {
    v3 = (_QWORD *)(v2 - 8);
    if ( v3 )
    {
      do
      {
        if ( *(_DWORD *)(v3[11] + 24LL) == *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL)
          && *(_DWORD *)(v3[12] + 24LL) == *(_DWORD *)(*(_QWORD *)(a2 + 96) + 24LL) )
        {
          break;
        }
        v5 = v3[1];
        v3 = (_QWORD *)(v5 - 8);
        if ( v5 == a1 + 24 )
        {
          v3 = 0LL;
        }
      }
      while ( v3 );
      if ( v3 )
      {
        return 0;
      }
    }
  }
  if ( DoublyLinkedList<DMMVIDPNPRESENTPATH,DoubleLinkedListElementDeleter<DMMVIDPNPRESENTPATH>>::InsertTail(
         (_QWORD *)(a1 + 8),
         a2) != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 108;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bInsertTailStatus == TRUE", 108LL, 0LL, 0LL, 0LL, 0LL);
  }
  return 1;
}
