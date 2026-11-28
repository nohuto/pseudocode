/*
 * XREFs of IppInitializeReassembler @ 0x140184FC8
 * Callers:
 *     Ipv4pStartNextHeaderProcessor @ 0x140193C00 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x140198290 (Ipv6pStartNextHeaderProcessor.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     TtCreateTable @ 0x14009B374 (TtCreateTable.c)
 */

__int64 __fastcall IppInitializeReassembler(PKSPIN_LOCK SpinLock)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbp
  unsigned __int64 v3; // rdi
  __int64 v4; // r8
  const wchar_t *v5; // r9
  __int64 Table; // rax
  __int64 result; // rax
  int v8; // eax
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_DYNAMIC_HASH_TABLE *)(SpinLock + 1);
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&CONTAINING_RECORD(SpinLock, _RTL_DYNAMIC_HASH_TABLE, Flags)->TableSize;
  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    if ( byte_1402338A3 < 0 )
    {
      v5 = L"reassembly hash table (IPNG)";
LABEL_10:
      McTemplateK0z_EtwWriteTransfer((__int64)MICROSOFT_TCPIP_PROVIDER_Context, (__int64)&TCPIP_MEMORY_FAILURES, v4, v5);
      return 3221225626LL;
    }
    return 3221225626LL;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6);
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    RtlDeleteHashTable(v1);
    if ( byte_1402338A3 < 0 )
    {
      v5 = L"reassembly fragment group hash table (IPNG)";
      goto LABEL_10;
    }
    return 3221225626LL;
  }
  Table = TtCreateTable(v3, 120, 0);
  SpinLock[11] = Table;
  if ( !Table )
  {
    RtlDeleteHashTable(v1);
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6));
    if ( byte_1402338A3 < 0 )
    {
      v5 = L"reassembly timer table (IPNG)";
      goto LABEL_10;
    }
    return 3221225626LL;
  }
  KeInitializeSpinLock(SpinLock);
  KeInitializeSpinLock(SpinLock + 12);
  v8 = IppDefaultMemoryLimitOfBuffers;
  SpinLock[14] = 0LL;
  *((_DWORD *)SpinLock + 27) = v8;
  result = 0LL;
  *((_WORD *)SpinLock + 60) = 32;
  return result;
}
