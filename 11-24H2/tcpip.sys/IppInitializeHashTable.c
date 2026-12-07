/*
 * XREFs of IppInitializeHashTable
 * Callers:
 *     IppInitializeLockedHashTable
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppInitializeHashTable(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdi
  PVOID Pool2; // rax
  __int64 v5; // r8
  _QWORD *v7; // rcx

  v1 = 0LL;
  *(_DWORD *)a1 = 0;
  v3 = 128LL;
  *(_DWORD *)(a1 + 4) = 128;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x800uLL, 'cdPI');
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
    if ( (unk_1402339C3 & 0x80) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, L"hash table (IPNG)");
    }
    return 3221225626LL;
  }
}
