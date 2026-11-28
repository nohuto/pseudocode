/*
 * XREFs of IppCopySendState @ 0x1400D1574
 * Callers:
 *     IppStrongCopyPacket @ 0x1400D13F8 (IppStrongCopyPacket.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall IppCopySendState(__int64 a1, __int64 a2)
{
  bool v4; // zf
  void *v6; // rax
  __int64 v7; // r8
  const wchar_t *v8; // r9
  void *v9; // rax
  void *v10; // rax
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+38h] [rbp-10h]
  int v13; // [rsp+3Ch] [rbp-Ch]

  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  v13 = 0;
  v12 = 0;
  v4 = *(_QWORD *)(a1 + 64) == 0LL;
  v11 = 1LL;
  if ( !v4 )
  {
    v6 = (void *)ExAllocatePool3(66LL, *(unsigned int *)(a1 + 44), 1735290953LL, &v11, 1);
    *(_QWORD *)(a2 + 64) = v6;
    if ( !v6 )
    {
      if ( byte_1402339C3 >= 0 )
        return 3221225626LL;
      v8 = L"header-include header copy (IPNG)";
LABEL_17:
      McTemplateK0z_EtwWriteTransfer((__int64)MICROSOFT_TCPIP_PROVIDER_Context, (__int64)&TCPIP_MEMORY_FAILURES, v7, v8);
      return 3221225626LL;
    }
    *(_DWORD *)(a2 + 44) = *(_DWORD *)(a1 + 44);
    memmove(v6, *(const void **)(a1 + 64), *(unsigned int *)(a1 + 44));
  }
  if ( !*(_QWORD *)(a1 + 72) )
    goto LABEL_3;
  v9 = (void *)ExAllocatePool3(66LL, *(unsigned __int16 *)(a1 + 48), 1735290953LL, &v11, 1);
  *(_QWORD *)(a2 + 72) = v9;
  if ( !v9 )
  {
    if ( byte_1402339C3 >= 0 )
      return 3221225626LL;
    v8 = L"hop by hop options copy (IPNG)";
    goto LABEL_17;
  }
  *(_WORD *)(a2 + 48) = *(_WORD *)(a1 + 48);
  memmove(v9, *(const void **)(a1 + 72), *(unsigned __int16 *)(a1 + 48));
LABEL_3:
  if ( !*(_QWORD *)(a1 + 80) )
    return 0LL;
  v10 = (void *)ExAllocatePool3(66LL, *(unsigned __int16 *)(a1 + 50), 1735290953LL, &v11, 1);
  *(_QWORD *)(a2 + 80) = v10;
  if ( v10 )
  {
    *(_WORD *)(a2 + 50) = *(_WORD *)(a1 + 50);
    memmove(v10, *(const void **)(a1 + 80), *(unsigned __int16 *)(a1 + 50));
    return 0LL;
  }
  if ( byte_1402339C3 < 0 )
  {
    v8 = L"routing header copy (IPNG)";
    goto LABEL_17;
  }
  return 3221225626LL;
}
