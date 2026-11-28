/*
 * XREFs of IppInitializeHashTable @ 0x14013E3B0
 * Callers:
 *     IppInitializeLockedHashTable @ 0x14013E378 (IppInitializeLockedHashTable.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppInitializeHashTable(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdi
  __int64 Pool2; // rax
  __int64 v5; // r8
  _QWORD *v7; // rcx

  v1 = 0LL;
  *(_DWORD *)a1 = 0;
  v3 = 128LL;
  *(_DWORD *)(a1 + 4) = 128;
  Pool2 = ExAllocatePool2(64LL, 2048LL, 1667518537LL);
  *(_QWORD *)(a1 + 8) = Pool2;
  if ( Pool2 )
  {
    do
    {
      v7 = (_QWORD *)(v1 + *(_QWORD *)(a1 + 8));
      v1 += 16LL;
      v7[1] = v7;
      *v7 = v7;
      --v3;
    }
    while ( v3 );
    return 0LL;
  }
  else
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v5,
        L"hash table (IPNG)");
    return 3221225626LL;
  }
}
