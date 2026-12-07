/*
 * XREFs of FltAllocateAndCopyDlAddressForNblHelper
 * Callers:
 *     FlpSendPacketsHelper
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     PplAllocateFromLookasideList
 */

int __fastcall FltAllocateAndCopyDlAddressForNblHelper(__int64 a1, unsigned __int8 a2, const void *a3)
{
  _UNKNOWN **v3; // rax
  unsigned int v4; // edi
  _QWORD *v7; // rax
  __int64 v8; // r8
  _QWORD *v9; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v3 = &retaddr;
  v4 = a2;
  if ( a2 <= 0x20u )
  {
    v7 = PplAllocateFromLookasideList((__int64)FltDlAddressBlockPool);
    v9 = v7;
    if ( v7 )
    {
      v7[1] = 0LL;
      v7[3] = v7 + 4;
      *((_DWORD *)v7 + 4) = 65537;
      *(_DWORD *)v7 = 2097536;
      memmove(v7 + 4, a3, v4);
      v3 = *(_UNKNOWN ***)(a1 + 264);
      *(_QWORD *)(a1 + 264) = v9;
      v9[1] = v3;
    }
    else
    {
      LODWORD(v3) = unk_1402339C3;
      if ( unk_1402339C3 < 0 )
      {
        LODWORD(v3) = McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v8,
                        L"DL address allocation helper (FLNG)");
      }
    }
  }
  return (int)v3;
}
