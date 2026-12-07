/*
 * XREFs of ?Clear@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEAAXXZ
 * Callers:
 *     ??1DXGTARGETENTRY@@UEAA@XZ
 *     ??_G?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@UEAAPEAXI@Z
 *     ?ContainsTarget@DXGDISPLAYMANAGEROBJECT@@QEAA_NU_LUID@@I@Z
 *     ?ReleaseTargetOwnershipNoDmm@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I@Z
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

int __fastcall DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::Clear(
        __int64 a1)
{
  _QWORD **v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8

  v2 = (_QWORD **)(a1 + 16);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == v2 )
    {
      break;
    }
    if ( (_QWORD **)v3[1] != v2 || (v4 = (_QWORD *)*v3, *(_QWORD **)(*v3 + 8LL) != v3) )
    {
      __fastfail(3u);
    }
    *v2 = v4;
    v4[1] = v2;
    --*(_QWORD *)(a1 + 32);
    v3[1] = 0LL;
    *v3 = 0LL;
    if ( v3 != (_QWORD *)8 )
    {
      (*(void (__fastcall **)(_QWORD *, __int64))*(v3 - 1))(v3 - 1, 1LL);
    }
  }
  if ( *(_QWORD *)(a1 + 32) )
  {
    LODWORD(v3) = WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 394;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      {
        LODWORD(v3) = McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                        394LL,
                        v5,
                        v6,
                        0LL,
                        2,
                        -1,
                        L"this->GetNumElements() == 0",
                        138,
                        0,
                        0,
                        0,
                        0);
      }
    }
  }
  return (int)v3;
}
