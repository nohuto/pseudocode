/*
 * XREFs of NtfsRepairDeleteObjectIdIndexEntryByFileReference
 * Callers:
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     __security_check_cookie
 *     Feature_925335864__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsReleaseFcbEx
 *     NtfsRepairLogAddMsg
 *     NtfsReportViewIndexNotify
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 */

char __fastcall NtfsRepairDeleteObjectIdIndexEntryByFileReference(_LIST_ENTRY *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v8; // r8
  __int64 v9; // r8
  __int128 v10; // [rsp+38h] [rbp-F0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-E0h]
  __int64 v12; // [rsp+50h] [rbp-D8h]
  _LIST_ENTRY *Flink; // [rsp+58h] [rbp-D0h]
  _LIST_ENTRY *v14; // [rsp+60h] [rbp-C8h]
  _DWORD v15[2]; // [rsp+68h] [rbp-C0h] BYREF
  _QWORD *v16; // [rsp+70h] [rbp-B8h]
  bool (__fastcall *v17)(__int64, _QWORD *); // [rsp+78h] [rbp-B0h]
  _QWORD *v18; // [rsp+80h] [rbp-A8h]
  __int64 v19[2]; // [rsp+88h] [rbp-A0h] BYREF
  PVOID Bcb[2]; // [rsp+98h] [rbp-90h]
  _QWORD v21[10]; // [rsp+B0h] [rbp-78h] BYREF

  v14 = a1;
  *(_OWORD *)v19 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  Flink = a1[6].Flink;
  v6 = (__int64)Flink;
  v15[1] = 0;
  v10 = 0LL;
  v11 = 0LL;
  LODWORD(v12) = 0;
  memset(v21, 0, 0x48uLL);
  if ( Flink[10].Flink )
  {
    *(_OWORD *)&v21[1] = 0LL;
    v16 = &v21[1];
    v15[0] = 16;
    v17 = MatchObjectIdFileReference;
    v18 = a2;
    Bcb[1] = 0LL;
    NtfsAcquireExclusiveScbEx(a1, (__int64)Flink[10].Flink, 0);
    if ( !(unsigned int)NtOfsFindRecord(a1, (__int64)Flink[10].Flink, (__int64)v15, (__int64)&v10, (__int64)v19, 0LL) )
    {
      if ( !(unsigned int)Feature_925335864__private_IsEnabledDeviceUsageNoInline() || (_DWORD)v10 == 16 )
      {
        *(_OWORD *)&v21[1] = **((_OWORD **)&v10 + 1);
      }
      if ( *(_DWORD *)(v6 + 2440) && (_DWORD)v11 == 56 )
      {
        v21[0] = 0LL;
        *(_OWORD *)&v21[3] = *(_OWORD *)(v12 + 8);
        *(_OWORD *)&v21[5] = *(_OWORD *)(v12 + 24);
        *(_OWORD *)&v21[7] = *(_OWORD *)(v12 + 40);
      }
      NtOfsDeleteRecords(a1, *(_QWORD *)(v6 + 160), v8, (__int64)v15);
      if ( *(_DWORD *)(v6 + 2440) )
      {
        NtfsReportViewIndexNotify(v6, *(void **)(*(_QWORD *)(v6 + 160) + 184LL), v9, 2u, (CHAR *)v21);
      }
      if ( a3 )
      {
        *(_DWORD *)(a3 + 8) |= 0x80000u;
        *(_DWORD *)(a3 + 12) |= 1u;
        *(_QWORD *)(a3 + 96) |= 0x100000uLL;
        NtfsRepairLogAddMsg(
          a3,
          27099,
          L"%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 160) + 184LL) + 8LL),
          *a2);
      }
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v6 + 160) + 184LL), 0);
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
    }
  }
  return 0;
}
