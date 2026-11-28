/*
 * XREFs of EQoSpAllocateAndInitializePolicy @ 0x1402581F8
 * Callers:
 *     EQoSpNetRateControlSet @ 0x1402585D8 (EQoSpNetRateControlSet.c)
 * Callees:
 *     memset @ 0x1401B7600 (memset.c)
 *     EQoSpFreePolicy @ 0x1402583FC (EQoSpFreePolicy.c)
 *     EQoSpInitializePolicyObjectHeader @ 0x14025847C (EQoSpInitializePolicyObjectHeader.c)
 */

_DWORD *__fastcall EQoSpAllocateAndInitializePolicy(__int64 a1)
{
  _OWORD *Pool2; // rax
  _DWORD *v3; // rbx
  unsigned int v4; // r14d
  void *v5; // rax
  int i; // ecx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r11
  __int64 v11; // r9
  __int64 v12; // rax
  _WORD *v13; // rsi
  PWCH Buffer; // rcx
  __int64 v15; // rdi
  _WORD *v16; // rax
  _UNICODE_STRING GuidString; // [rsp+20h] [rbp-28h] BYREF

  GuidString = 0LL;
  Pool2 = (_OWORD *)ExAllocatePool2(256LL, 16LL, 2035503429LL);
  v3 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    v4 = (*(_DWORD *)(a1 + 32) & 0x10) != 0 ? 64 : 24;
    if ( (*(_DWORD *)(a1 + 32) & 8) == 0 )
      v4 = (*(_DWORD *)(a1 + 32) & 0x10) != 0 ? 0x28 : 0;
    v5 = (void *)ExAllocatePool2(64LL, v4 + 190, 2035503429LL);
    *(_QWORD *)v3 = v5;
    if ( !v5 )
      goto LABEL_21;
    v3[2] = v4 + 190;
    memset(v5, 0, v4 + 190);
    **(_DWORD **)v3 = 1;
    *(_QWORD *)(*(_QWORD *)v3 + 64LL) = 80LL;
    *(_QWORD *)(*(_QWORD *)v3 + 72LL) = *(_QWORD *)(*(_QWORD *)v3 + 64LL) + 32LL;
    for ( i = 0; i < 2; *(_DWORD *)(*(_QWORD *)v3 + 28LL) |= i )
      ++i;
    *(_DWORD *)(*(_QWORD *)v3 + 28LL) |= 4u;
    v7 = *(_QWORD *)v3;
    v8 = *(_QWORD *)(*(_QWORD *)v3 + 64LL);
    *(_DWORD *)(v7 + v8) = 2098159;
    *(_OWORD *)(v7 + v8 + 16) = *(_OWORD *)*(_QWORD *)(a1 + 24);
    v9 = *(_QWORD *)v3;
    v10 = *(_QWORD *)v3 + *(_QWORD *)(*(_QWORD *)v3 + 72LL);
    v11 = v10;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    {
      v12 = EQoSpInitializePolicyObjectHeader(
              v9,
              *(_QWORD *)v3 + *(_QWORD *)(*(_QWORD *)v3 + 72LL),
              2003LL,
              v10,
              *(_QWORD *)&GuidString.Length);
      v9 = *(_QWORD *)v3;
      v11 = v12;
    }
    if ( (*(_DWORD *)(a1 + 32) & 8) != 0 )
      EQoSpInitializePolicyObjectHeader(v9, v11, 2001LL, v11, *(_QWORD *)&GuidString.Length);
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(*(_QWORD *)v3 + 16LL) = *(_QWORD *)(*(_QWORD *)v3 + 72LL) + v4;
    v13 = (_WORD *)(*(_QWORD *)v3 + *(_QWORD *)(*(_QWORD *)v3 + 16LL));
    if ( RtlStringFromGUID(*(const GUID *const *)(a1 + 24), &GuidString) < 0 )
      goto LABEL_21;
    Buffer = GuidString.Buffer;
    v15 = 39LL;
    do
    {
      if ( v15 == -2147483607 )
        break;
      if ( !*Buffer )
        break;
      *v13++ = *Buffer++;
      --v15;
    }
    while ( v15 );
    v16 = v13 - 1;
    if ( v15 )
      v16 = v13;
    *v16 = 0;
    if ( v15 )
      *(_WORD *)(*(_QWORD *)v3 + 24LL) = 76;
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
