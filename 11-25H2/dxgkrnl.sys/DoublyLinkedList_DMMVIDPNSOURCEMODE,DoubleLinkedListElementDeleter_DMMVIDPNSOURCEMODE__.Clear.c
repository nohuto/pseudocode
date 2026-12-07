/*
 * XREFs of ?Clear@?$DoublyLinkedList@VDMMVIDPNSOURCEMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCEMODE@@@@@@QEAAXXZ
 * Callers:
 *     ??1DMMVIDPNSOURCEMODESET@@UEAA@XZ
 *     ??_E?$DoublyLinkedList@VDMMVIDPNSOURCEMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCEMODE@@@@@@UEAAPEAXI@Z
 *     ??_G?$IndexedSet@VDMMVIDPNSOURCEMODE@@@@UEAAPEAXI@Z
 *     ?Clear@?$Set@VDMMVIDPNSOURCEMODE@@@@UEAAXXZ
 * Callees:
 *     ?Release@NonReferenceCounted@@QEAA_KXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DoublyLinkedList<DMMVIDPNSOURCEMODE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODE>>::Clear(
        __int64 a1)
{
  DMMVIDPNSOURCE *(__fastcall ****v2)(__int64, char); // rbx
  DMMVIDPNSOURCE *(__fastcall ***v3)(__int64, char); // rcx
  DMMVIDPNSOURCE *(__fastcall **v4)(__int64, char); // rax
  __int64 v5; // rdx
  __int64 v6; // r8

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
    NonReferenceCounted::Release(v3 + 7);
  }
  if ( *(_QWORD *)(a1 + 32) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 394;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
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
}
