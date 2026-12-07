/*
 * XREFs of ?Clear@?$DoublyLinkedList@VDMMVIDPNTARGETMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODE@@@@@@QEAAXXZ
 * Callers:
 *     ??1DMMVIDPNTARGETMODESET@@UEAA@XZ
 *     ??_E?$Set@VDMMVIDPNTARGETMODE@@@@UEAAPEAXI@Z
 *     ??_G?$DoublyLinkedList@VDMMVIDPNTARGETMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODE@@@@@@UEAAPEAXI@Z
 *     ?Clear@?$Set@VDMMVIDPNTARGETMODE@@@@UEAAXXZ
 * Callees:
 *     ??_EDMMVIDPNPRESENTPATH@@WEI@EAAPEAXI@Z
 *     ??_EDMMVIDPNSOURCE@@WFA@EAAPEAXI@Z
 *     ??_EDMMVIDPNTARGET@@WFA@EAAPEAXI@Z
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

int __fastcall DoublyLinkedList<DMMVIDPNTARGETMODE,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODE>>::Clear(
        __int64 a1)
{
  DMMVIDPNSOURCE *(__fastcall ****v2)(__int64, char); // rbx
  DMMVIDPNSOURCE *(__fastcall ***v3)(__int64, char); // rax
  DMMVIDPNSOURCE *(__fastcall ***v4)(__int64, char); // rcx
  DMMVIDPNSOURCE *(__fastcall ***v5)(__int64, char); // rcx
  DMMVIDPNSOURCE *(__fastcall *v6)(__int64, char); // rax
  __int64 v7; // rdx
  __int64 v8; // r8

  v2 = (DMMVIDPNSOURCE *(__fastcall ****)(__int64, char))(a1 + 16);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == (DMMVIDPNSOURCE *(__fastcall ***)(__int64, char))v2 )
    {
      break;
    }
    if ( v3[1] != (DMMVIDPNSOURCE *(__fastcall **)(__int64, char))v2
      || (v4 = (DMMVIDPNSOURCE *(__fastcall ***)(__int64, char))*v3, (char *)(*v3)[1] != (char *)v3) )
    {
      __fastfail(3u);
    }
    *v2 = v4;
    v4[1] = (DMMVIDPNSOURCE *(__fastcall **)(__int64, char))v2;
    v5 = v3 + 7;
    --*(_QWORD *)(a1 + 32);
    *v3 = 0LL;
    v3[1] = 0LL;
    if ( v3 != (DMMVIDPNSOURCE *(__fastcall ***)(__int64, char))-56LL )
    {
      v6 = **v5;
      if ( v6 == DMMVIDPNPRESENTPATH::`vector deleting destructor' )
      {
        DMMVIDPNPRESENTPATH::`vector deleting destructor'((__int64)v5, 1);
      }
      else if ( v6 == DMMVIDPNTARGET::`vector deleting destructor' )
      {
        DMMVIDPNTARGET::`vector deleting destructor'((__int64)v5, 1);
      }
      else if ( v6 == DMMVIDPNSOURCE::`vector deleting destructor' )
      {
        DMMVIDPNSOURCE::`vector deleting destructor'((__int64)v5, 1);
      }
      else
      {
        v6((__int64)v5, 1);
      }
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
                        v7,
                        v8,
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
