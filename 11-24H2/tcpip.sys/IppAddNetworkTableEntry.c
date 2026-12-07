/*
 * XREFs of IppAddNetworkTableEntry
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork
 *     IppPopulateNetworkTable
 * Callees:
 *     FallbackCreate
 *     McTemplateK0z_EtwWriteTransfer
 */

_RTL_DYNAMIC_HASH_TABLE_ENTRY *__fastcall IppAddNetworkTableEntry(_OWORD *a1, int a2)
{
  char *Pool2; // rax
  __int64 v5; // r8
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v6; // rbx
  _LIST_ENTRY *v7; // rax
  __int128 v8; // xmm0
  __int64 v9; // rcx
  int v10; // eax
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'clPI');
  v6 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Pool2;
  if ( !Pool2 )
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"locality network table entry (IPNG)");
    }
    return 0LL;
  }
  *(_OWORD *)(Pool2 + 24) = *a1;
  *((_DWORD *)Pool2 + 10) = a2;
  *((_QWORD *)Pool2 + 9) = 0LL;
  *((_WORD *)Pool2 + 32) = -1;
  v7 = (_LIST_ENTRY *)FallbackCreate(0);
  v8 = *a1;
  v6[3].Linkage.Blink = v7;
  v9 = (unsigned int)g_37HashSeed;
  v6[2].Linkage.Blink = *(_LIST_ENTRY **)&SharedUserData.SystemTime.LowPart;
  v12 = v8;
  v10 = RtlCompute37Hash(v9, (__int64)&v12, 16LL);
  if ( !RtlInsertEntryHashTable(&stru_14022D928, v6, v10 | 0x80000000, 0LL) )
  {
    ExFreePoolWithTag(v6, 'clPI');
    return 0LL;
  }
  ++dword_14022D950;
  return v6;
}
