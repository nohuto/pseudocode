/*
 * XREFs of NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1400F6F9C
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtOfsDeleteRecords @ 0x14015FF68 (NtOfsDeleteRecords.c)
 *     NtOfsFindRecord @ 0x140193880 (NtOfsFindRecord.c)
 *     NtfsRepairLogAddMsg @ 0x140293D0C (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteReparseIndexEntryByFileReference(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  char result; // al
  __int128 v8; // [rsp+88h] [rbp-50h] BYREF
  __int128 v9; // [rsp+98h] [rbp-40h]
  __int64 v10; // [rsp+A8h] [rbp-30h]
  int v11; // [rsp+B0h] [rbp-28h]

  v8 = 0LL;
  v9 = 0LL;
  v6 = *(_QWORD *)(a1 + 96);
  result = 0;
  if ( *(_QWORD *)(v6 + 152) )
  {
    v10 = 0LL;
    v11 = 0;
    *((_QWORD *)&v9 + 1) = 0LL;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v6 + 152), 0);
    if ( !(unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(v6 + 152), (__int64)&v8, 0LL) )
    {
      v10 = MEMORY[0];
      v11 = MEMORY[8];
      NtOfsDeleteRecords(a1, *(_QWORD *)(v6 + 152));
      if ( a3 )
      {
        *(_DWORD *)(a3 + 8) |= 0x100000u;
        *(_DWORD *)(a3 + 12) |= 1u;
        *(_QWORD *)(a3 + 96) |= 0x200000uLL;
        NtfsRepairLogAddMsg(
          a3,
          27108LL,
          L"%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 152) + 184LL) + 8LL),
          *a2);
      }
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 152) + 184LL), 0);
    if ( *((_QWORD *)&v9 + 1) )
      CcUnpinData(*((PVOID *)&v9 + 1));
    return 0;
  }
  return result;
}
