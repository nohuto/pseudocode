/*
 * XREFs of IppAddNetworkTableEntry @ 0x14010BCC4
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x14010B9D8 (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppPopulateNetworkTable @ 0x14017F680 (IppPopulateNetworkTable.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     FallbackCreate @ 0x14013E44C (FallbackCreate.c)
 */

_RTL_DYNAMIC_HASH_TABLE_ENTRY *__fastcall IppAddNetworkTableEntry(_OWORD *a1, int a2)
{
  __int64 Pool2; // rax
  __int64 v5; // r8
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v6; // rbx
  __int64 v7; // rax
  __int128 v8; // xmm0
  __int64 v9; // rcx
  int v10; // eax
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  Pool2 = ExAllocatePool2(64LL, 88LL, 1668042825LL);
  v6 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Pool2;
  if ( !Pool2 )
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v5,
        L"locality network table entry (IPNG)");
    return 0LL;
  }
  *(_OWORD *)(Pool2 + 24) = *a1;
  *(_DWORD *)(Pool2 + 40) = a2;
  *(_QWORD *)(Pool2 + 72) = 0LL;
  *(_WORD *)(Pool2 + 64) = -1;
  v7 = FallbackCreate(0LL);
  v8 = *a1;
  v6[3].Linkage.Blink = (_LIST_ENTRY *)v7;
  v9 = (unsigned int)g_37HashSeed;
  v6[2].Linkage.Blink = (_LIST_ENTRY *)MEMORY[0xFFFFF78000000014];
  v12 = v8;
  v10 = RtlCompute37Hash(v9, &v12, 16LL);
  if ( !RtlInsertEntryHashTable(&stru_14022D898, v6, v10 | 0x80000000, 0LL) )
  {
    ExFreePoolWithTag(v6, 0x636C5049u);
    return 0LL;
  }
  ++dword_14022D8C0;
  return v6;
}
