/*
 * XREFs of IppMarkMulticastSourcesForQuery @ 0x140123D0C
 * Callers:
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1400D1898 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindLocalMulticastSource @ 0x1401841C8 (IppFindLocalMulticastSource.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IppMarkMulticastSourcesForQuery(__int64 a1, unsigned int a2, __int64 a3)
{
  char v3; // r15
  unsigned int v6; // ebp
  __int64 v7; // r9
  size_t v8; // r13
  __int64 v10; // r14
  const void *v11; // r12
  __int64 LocalMulticastSource; // rbx
  __int64 Pool3; // rax
  __int64 v14; // r8
  __int64 *v15; // rax
  _OWORD v16[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+80h] [rbp+8h]
  __int64 v18; // [rsp+90h] [rbp+18h]

  v18 = a3;
  v3 = 0;
  v6 = 0;
  v7 = **(_QWORD **)(a1 + 8);
  v17 = *(_QWORD *)(v7 + 40);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v17 + 16) + 6LL);
  v16[0] = 0LL;
  while ( v6 < a2 )
  {
    v10 = a1 + 104;
    v11 = (const void *)(a3 + v6 * (unsigned int)v8);
    LocalMulticastSource = IppFindLocalMulticastSource(a1 + 104, v11, (unsigned int)v8, v7);
    if ( !LocalMulticastSource )
    {
      if ( !*(_DWORD *)(a1 + 120) )
        goto LABEL_14;
      if ( *(_DWORD *)(a1 + 132) > 0x3E8u )
        return 3221225626LL;
      v16[0] = 1uLL;
      Pool3 = ExAllocatePool3(64LL, *(unsigned __int16 *)(v17 + 56), 1735290953LL, v16, 1);
      LocalMulticastSource = Pool3;
      if ( !Pool3 )
      {
        if ( byte_1402338A3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v14,
            L"multicast marking source (IPNG)");
        return 3221225626LL;
      }
      memmove((void *)(Pool3 + 32), v11, v8);
      v15 = *(__int64 **)(a1 + 112);
      if ( *v15 != v10 )
        __fastfail(3u);
      *(_QWORD *)LocalMulticastSource = v10;
      *(_QWORD *)(LocalMulticastSource + 8) = v15;
      *v15 = LocalMulticastSource;
      *(_QWORD *)(a1 + 112) = LocalMulticastSource;
    }
    v3 = 1;
    if ( !*(_BYTE *)(LocalMulticastSource + 28) )
    {
      *(_BYTE *)(LocalMulticastSource + 28) = 1;
      ++*(_DWORD *)(a1 + 132);
    }
LABEL_14:
    a3 = v18;
    ++v6;
  }
  if ( v3 )
    return 0LL;
  else
    return a2 != 0 ? 0xC0000001 : 0;
}
