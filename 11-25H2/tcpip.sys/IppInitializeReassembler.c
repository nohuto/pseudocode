/*
 * XREFs of IppInitializeReassembler
 * Callers:
 *     Ipv4pStartNextHeaderProcessor
 *     Ipv6pStartNextHeaderProcessor
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     TtCreateTable
 */

__int64 __fastcall IppInitializeReassembler(PKSPIN_LOCK SpinLock)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbp
  __int64 v3; // r8
  const wchar_t *v4; // r9
  PVOID Table; // rax
  __int64 result; // rax
  int v7; // eax
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_DYNAMIC_HASH_TABLE *)(SpinLock + 1);
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&CONTAINING_RECORD(SpinLock, _RTL_DYNAMIC_HASH_TABLE, Flags)->TableSize;
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    if ( unk_1402338A3 < 0 )
    {
      v4 = L"reassembly hash table (IPNG)";
LABEL_10:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, v4);
      return 3221225626LL;
    }
    return 3221225626LL;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6);
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    RtlDeleteHashTable(v1);
    if ( unk_1402338A3 < 0 )
    {
      v4 = L"reassembly fragment group hash table (IPNG)";
      goto LABEL_10;
    }
    return 3221225626LL;
  }
  Table = TtCreateTable(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4, 120, 0);
  SpinLock[11] = (KSPIN_LOCK)Table;
  if ( !Table )
  {
    RtlDeleteHashTable(v1);
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6));
    if ( unk_1402338A3 < 0 )
    {
      v4 = L"reassembly timer table (IPNG)";
      goto LABEL_10;
    }
    return 3221225626LL;
  }
  KeInitializeSpinLock(SpinLock);
  KeInitializeSpinLock(SpinLock + 12);
  v7 = IppDefaultMemoryLimitOfBuffers;
  SpinLock[14] = 0LL;
  *((_DWORD *)SpinLock + 27) = v7;
  result = 0LL;
  *((_WORD *)SpinLock + 60) = 32;
  return result;
}
