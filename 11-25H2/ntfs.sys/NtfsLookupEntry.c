/*
 * XREFs of NtfsLookupEntry
 * Callers:
 *     NtfsCommonCreate
 *     NtfsSetRenameInfo
 *     TxfShortNameConflict
 * Callees:
 *     memmove
 *     NtfsFindIndexEntry
 */

char __fastcall NtfsLookupEntry(
        _LIST_ENTRY *a1,
        __int64 a2,
        char a3,
        unsigned __int16 *a4,
        __int64 *a5,
        _WORD *a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        _BYTE *a10)
{
  unsigned int v12; // ebx
  unsigned int v15; // edi
  unsigned int v16; // ebx

  v12 = *a4 + 66;
  if ( v12 <= (unsigned __int16)*a6 )
  {
LABEL_8:
    *(_QWORD *)*a5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
    *(_BYTE *)(*a5 + 64) = *a4 >> 1;
    *(_BYTE *)(*a5 + 65) = 0;
    memmove((void *)(*a5 + 66), *((const void **)a4 + 1), *a4);
    return NtfsFindIndexEntry(a1, a2, *a5, a3, a7, a9, a8, a10);
  }
  v15 = 0xFFFF;
  if ( v12 <= 0xFFFF )
  {
    if ( *a5 )
    {
      ExFreePoolWithTag((PVOID)*a5, 0);
      *a5 = 0LL;
      *a6 = 0;
    }
    v16 = 2 * v12;
    if ( v16 < 0xFFFF )
    {
      v15 = v16;
    }
    *a5 = (__int64)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 'AFtN');
    *a6 = v15;
    goto LABEL_8;
  }
  return 0;
}
