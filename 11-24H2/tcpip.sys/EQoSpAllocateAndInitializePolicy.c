/*
 * XREFs of EQoSpAllocateAndInitializePolicy
 * Callers:
 *     EQoSpNetRateControlSet
 * Callees:
 *     EQoSpFreePolicy
 *     EQoSpInitializePolicyObjectHeader
 *     memset
 */

void **__fastcall EQoSpAllocateAndInitializePolicy(__int64 a1)
{
  void **Pool2; // rax
  void **v3; // rbx
  unsigned int v4; // r14d
  PVOID v5; // rax
  int i; // ecx
  char *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r11
  __int64 v11; // r9
  __int64 v12; // rax
  _WORD *v13; // rsi
  PWCH Buffer; // rcx
  __int64 v15; // rdi
  _WORD *v16; // rax
  UNICODE_STRING GuidString; // [rsp+20h] [rbp-28h] BYREF

  GuidString = 0LL;
  Pool2 = (void **)ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'ySQE');
  v3 = Pool2;
  if ( Pool2 )
  {
    *(_OWORD *)Pool2 = 0LL;
    v4 = (*(_DWORD *)(a1 + 32) & 0x10) != 0 ? 64 : 24;
    if ( (*(_DWORD *)(a1 + 32) & 8) == 0 )
    {
      v4 = (*(_DWORD *)(a1 + 32) & 0x10) != 0 ? 0x28 : 0;
    }
    v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v4 + 190, 'ySQE');
    *v3 = v5;
    if ( !v5 )
    {
      goto LABEL_21;
    }
    *((_DWORD *)v3 + 2) = v4 + 190;
    memset(v5, 0, v4 + 190);
    *(_DWORD *)*v3 = 1;
    *((_QWORD *)*v3 + 8) = 80LL;
    *((_QWORD *)*v3 + 9) = *((_QWORD *)*v3 + 8) + 32LL;
    for ( i = 0; i < 2; *((_DWORD *)*v3 + 7) |= i )
    {
      ++i;
    }
    *((_DWORD *)*v3 + 7) |= 4u;
    v7 = (char *)*v3;
    v8 = *((_QWORD *)*v3 + 8);
    *(_DWORD *)&v7[v8] = 2098159;
    *(_OWORD *)&v7[v8 + 16] = *(_OWORD *)*(_QWORD *)(a1 + 24);
    v9 = (__int64)*v3;
    v10 = (__int64)*v3 + *((_QWORD *)*v3 + 9);
    v11 = v10;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    {
      v12 = EQoSpInitializePolicyObjectHeader(v9, (__int64)*v3 + *((_QWORD *)*v3 + 9), 2003, v10);
      v9 = (__int64)*v3;
      v11 = v12;
    }
    if ( (*(_DWORD *)(a1 + 32) & 8) != 0 )
    {
      EQoSpInitializePolicyObjectHeader(v9, v11, 2001, v11);
    }
    *(_QWORD *)(v10 + 8) = 0LL;
    *((_QWORD *)*v3 + 2) = *((_QWORD *)*v3 + 9) + v4;
    v13 = (char *)*v3 + *((_QWORD *)*v3 + 2);
    if ( RtlStringFromGUID(*(const GUID *const *)(a1 + 24), &GuidString) < 0 )
    {
      goto LABEL_21;
    }
    Buffer = GuidString.Buffer;
    v15 = 39LL;
    do
    {
      if ( v15 == -2147483607 )
      {
        break;
      }
      if ( !*Buffer )
      {
        break;
      }
      *v13++ = *Buffer++;
      --v15;
    }
    while ( v15 );
    v16 = v13 - 1;
    if ( v15 )
    {
      v16 = v13;
    }
    *v16 = 0;
    if ( v15 )
    {
      *((_WORD *)*v3 + 12) = 76;
    }
    RtlFreeUnicodeString(&GuidString);
    if ( !v15 )
    {
LABEL_21:
      EQoSpFreePolicy(v3);
      return 0LL;
    }
  }
  return v3;
}
