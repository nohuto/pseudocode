/*
 * XREFs of NtfsSetFsLabelInfo @ 0x1401261A0
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x140125B40 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 */

__int64 __fastcall NtfsSetFsLabelInfo(int a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-98h]
  size_t Size; // [rsp+28h] [rbp-90h]
  __int64 v11[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v11, 0, 0x58uLL);
  if ( *a3 > 0x40u || (*a3 & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000086, 0x2408EFu);
    return 3221225606LL;
  }
  else
  {
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            a1,
                            *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL),
                            0LL,
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v11) )
    {
      LODWORD(Length) = *a3;
      NtfsChangeAttributeValue(a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL), Length, 1, 0, 0, 0, (__int64)v11);
    }
    else
    {
      NtfsCleanupAttributeContext(v6, v11);
      memset(v11, 0, 0x58uLL);
      LODWORD(Size) = *a3;
      NtfsCreateAttributeWithValue(
        a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL),
        96,
        0,
        (__int64)(a3 + 1),
        Size,
        0,
        0LL,
        1,
        v11);
    }
    *(_WORD *)(*(_QWORD *)(a2 + 248) + 6LL) = *(_WORD *)a3;
    memmove((void *)(*(_QWORD *)(a2 + 248) + 32LL), a3 + 1, *(unsigned __int16 *)(*(_QWORD *)(a2 + 248) + 6LL));
    NtfsCleanupAttributeContext(v7, v11);
    return 0LL;
  }
}
