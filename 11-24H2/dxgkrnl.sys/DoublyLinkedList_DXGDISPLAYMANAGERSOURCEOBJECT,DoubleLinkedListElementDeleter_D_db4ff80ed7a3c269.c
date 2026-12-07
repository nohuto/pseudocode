/*
 * XREFs of ?Clear@?$DoublyLinkedList@VDXGDISPLAYMANAGERSOURCEOBJECT@@U?$DoubleLinkedListElementDeleter@VDXGDISPLAYMANAGERSOURCEOBJECT@@@@@@QEAAXXZ
 * Callers:
 *     ??1DXGDISPLAYMANAGEROBJECT@@UEAA@XZ
 *     ??_E?$DoublyLinkedList@VDXGDISPLAYMANAGERSOURCEOBJECT@@U?$DoubleLinkedListElementDeleter@VDXGDISPLAYMANAGERSOURCEOBJECT@@@@@@UEAAPEAXI@Z
 *     ?Invalidate@DXGDISPLAYMANAGEROBJECT@@QEAAXXZ
 * Callees:
 *     ??R?$DoubleLinkedListElementDeleter@VDXGDISPLAYMANAGERSOURCEOBJECT@@@@QEAAXPEAVDXGDISPLAYMANAGERSOURCEOBJECT@@@Z
 *     DxgkLogInternalTriageEvent
 */

int __fastcall DoublyLinkedList<DXGDISPLAYMANAGERSOURCEOBJECT,DoubleLinkedListElementDeleter<DXGDISPLAYMANAGERSOURCEOBJECT>>::Clear(
        __int64 a1)
{
  __int64 *v2; // rbx
  __int64 *v3; // rax
  __int64 v4; // rcx

  v2 = (__int64 *)(a1 + 16);
  while ( 1 )
  {
    v3 = (__int64 *)*v2;
    if ( (__int64 *)*v2 == v2 )
    {
      break;
    }
    if ( (__int64 *)v3[1] != v2 || (v4 = *v3, *(__int64 **)(*v3 + 8) != v3) )
    {
      __fastfail(3u);
    }
    *v2 = v4;
    *(_QWORD *)(v4 + 8) = v2;
    --*(_QWORD *)(a1 + 32);
    *v3 = 0LL;
    v3[1] = 0LL;
    DoubleLinkedListElementDeleter<DXGDISPLAYMANAGERSOURCEOBJECT>::operator()(v4, (__int64)(v3 - 1));
  }
  if ( *(_QWORD *)(a1 + 32) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 394;
    LODWORD(v3) = DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"this->GetNumElements() == 0",
                    394LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
  }
  return (int)v3;
}
