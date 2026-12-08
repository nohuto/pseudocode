/*
 * XREFs of NtfsSetFsLabelInfo
 * Callers:
 *     NtfsCommonSetVolumeInfo
 * Callees:
 *     memmove
 *     memset
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsLookupInFileRecord
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetFsLabelInfo(_LIST_ENTRY *a1, __int64 a2, _IRP *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-98h]
  size_t Size; // [rsp+28h] [rbp-90h]
  char v11[96]; // [rsp+50h] [rbp-68h] BYREF

  memset(v11, 0, 0x58uLL);
  if ( *(_DWORD *)&a3->Type > 0x40u || (*(_DWORD *)&a3->Type & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000086, 0x2408EFu);
    }
    return 3221225606LL;
  }
  else
  {
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL),
           (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL) + 8LL),
           96LL,
           0LL,
           0LL,
           0,
           0LL,
           0,
           (__int64)v11) )
    {
      LODWORD(Length) = *(_DWORD *)&a3->Type;
      NtfsChangeAttributeValue(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL),
        0,
        &a3->Size + 1,
        Length,
        1,
        0,
        0,
        0,
        v11);
    }
    else
    {
      NtfsCleanupAttributeContext(v6, v11);
      memset(v11, 0, 0x58uLL);
      LODWORD(Size) = *(_DWORD *)&a3->Type;
      NtfsCreateAttributeWithValue(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL),
        96,
        0LL,
        &a3->Size + 1,
        Size,
        0,
        0LL,
        1,
        v11);
    }
    *(_WORD *)(*(_QWORD *)(a2 + 248) + 6LL) = a3->Type;
    memmove((void *)(*(_QWORD *)(a2 + 248) + 32LL), &a3->Size + 1, *(unsigned __int16 *)(*(_QWORD *)(a2 + 248) + 6LL));
    NtfsCleanupAttributeContext(v7, v11);
    return 0LL;
  }
}
