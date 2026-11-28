/*
 * XREFs of FltAllocateAndCopyDlAddressForNblHelper @ 0x1400013AC
 * Callers:
 *     FlpSendPacketsHelper @ 0x140006990 (FlpSendPacketsHelper.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall FltAllocateAndCopyDlAddressForNblHelper(__int64 a1, unsigned __int8 a2, const void *a3)
{
  __int64 result; // rax
  unsigned int v4; // edi
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v4 = a2;
  if ( a2 <= 0x20u )
  {
    v7 = PplAllocateFromLookasideList(FltDlAddressBlockPool);
    v9 = v7;
    if ( v7 )
    {
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_QWORD *)(v7 + 24) = v7 + 32;
      *(_DWORD *)(v7 + 16) = 65537;
      *(_DWORD *)v7 = 2097536;
      memmove((void *)(v7 + 32), a3, v4);
      result = *(_QWORD *)(a1 + 264);
      *(_QWORD *)(a1 + 264) = v9;
      *(_QWORD *)(v9 + 8) = result;
    }
    else
    {
      result = (unsigned __int8)byte_1402339C3;
      if ( byte_1402339C3 < 0 )
        return McTemplateK0z_EtwWriteTransfer(
                 &MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCPIP_MEMORY_FAILURES,
                 v8,
                 L"DL address allocation helper (FLNG)");
    }
  }
  return result;
}
