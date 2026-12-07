/*
 * XREFs of NtfsRepairDeleteReparseIndexEntryByFileReference
 * Callers:
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     __security_check_cookie
 *     NtfsAcquireExclusiveScbEx
 *     NtfsReleaseFcbEx
 *     NtfsRepairLogAddMsg
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 */

char __fastcall NtfsRepairDeleteReparseIndexEntryByFileReference(_LIST_ENTRY *a1, _QWORD *a2, __int64 a3)
{
  _LIST_ENTRY *Flink; // rbx
  char result; // al
  __int64 v8; // r8
  _DWORD v9[2]; // [rsp+48h] [rbp-90h] BYREF
  __int64 *v10; // [rsp+50h] [rbp-88h]
  bool (__fastcall *v11)(__int64, _QWORD *); // [rsp+58h] [rbp-80h]
  _QWORD *v12; // [rsp+60h] [rbp-78h]
  __int128 v13; // [rsp+68h] [rbp-70h] BYREF
  __int64 v14; // [rsp+78h] [rbp-60h]
  int v15; // [rsp+80h] [rbp-58h]
  __int128 v16; // [rsp+88h] [rbp-50h] BYREF
  __int128 v17; // [rsp+98h] [rbp-40h]
  __int64 v18; // [rsp+A8h] [rbp-30h] BYREF
  int v19; // [rsp+B0h] [rbp-28h]

  v16 = 0LL;
  v17 = 0LL;
  Flink = a1[6].Flink;
  result = 0;
  v9[1] = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  if ( Flink[9].Blink )
  {
    v18 = 0LL;
    v19 = 0;
    v10 = &v18;
    v9[0] = 12;
    v11 = MatchReparsePointFileReference;
    v12 = a2;
    *((_QWORD *)&v17 + 1) = 0LL;
    NtfsAcquireExclusiveScbEx(a1, (__int64)Flink[9].Blink, 0);
    if ( !(unsigned int)NtOfsFindRecord(a1, (__int64)Flink[9].Blink, (__int64)v9, (__int64)&v13, (__int64)&v16, 0LL) )
    {
      v18 = **((_QWORD **)&v13 + 1);
      v19 = *(_DWORD *)(*((_QWORD *)&v13 + 1) + 8LL);
      NtOfsDeleteRecords(a1, (__int64)Flink[9].Blink, v8, (__int64)v9);
      if ( a3 )
      {
        *(_DWORD *)(a3 + 8) |= 0x100000u;
        *(_DWORD *)(a3 + 12) |= 1u;
        *(_QWORD *)(a3 + 96) |= 0x200000uLL;
        NtfsRepairLogAddMsg(a3, 27108, L"%I64x%I64x", Flink[9].Blink[11].Blink->Blink, *a2);
      }
    }
    NtfsReleaseFcbEx((__int64)a1, (__int64)Flink[9].Blink[11].Blink, 0);
    if ( *((_QWORD *)&v17 + 1) )
    {
      CcUnpinData(*((PVOID *)&v17 + 1));
    }
    return 0;
  }
  return result;
}
