/*
 * XREFs of ?Clear@?$DoublyLinkedList@VCONTEXT_DATA@ContextDataAssignee@@U?$DoubleLinkedListElementDeleter@VCONTEXT_DATA@ContextDataAssignee@@@@@@QEAAXXZ
 * Callers:
 *     ??1DMMVIDEOPRESENTSOURCE@@UEAA@XZ
 *     ??_E?$DoublyLinkedList@VCONTEXT_DATA@ContextDataAssignee@@U?$DoubleLinkedListElementDeleter@VCONTEXT_DATA@ContextDataAssignee@@@@@@UEAAPEAXI@Z
 *     ??_G?$Set@VCONTEXT_DATA@ContextDataAssignee@@@@UEAAPEAXI@Z
 *     ?Clear@?$Set@VCONTEXT_DATA@ContextDataAssignee@@@@UEAAXXZ
 * Callees:
 *     ?Release@NonReferenceCounted@@QEAA_KXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DoublyLinkedList<ContextDataAssignee::CONTEXT_DATA,DoubleLinkedListElementDeleter<ContextDataAssignee::CONTEXT_DATA>>::Clear(
        __int64 a1)
{
  DMMVIDPNSOURCE *(__fastcall ****v2)(__int64, char); // rbx
  DMMVIDPNSOURCE *(__fastcall ***v3)(__int64, char); // rcx
  DMMVIDPNSOURCE *(__fastcall **v4)(__int64, char); // rax

  v2 = (DMMVIDPNSOURCE *(__fastcall ****)(__int64, char))(a1 + 16);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == (DMMVIDPNSOURCE *(__fastcall ***)(__int64, char))v2 )
    {
      break;
    }
    if ( v3[1] != (DMMVIDPNSOURCE *(__fastcall **)(__int64, char))v2 || (v4 = *v3, (char *)(*v3)[1] != (char *)v3) )
    {
      __fastfail(3u);
    }
    *v2 = (DMMVIDPNSOURCE *(__fastcall ***)(__int64, char))v4;
    v4[1] = (DMMVIDPNSOURCE *(__fastcall *)(__int64, char))v2;
    --*(_QWORD *)(a1 + 32);
    *v3 = 0LL;
    v3[1] = 0LL;
    NonReferenceCounted::Release(v3 + 4);
  }
  if ( *(_QWORD *)(a1 + 32) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 394;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"this->GetNumElements() == 0", 394LL, 0LL, 0LL, 0LL, 0LL);
  }
}
