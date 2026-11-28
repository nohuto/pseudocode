/*
 * XREFs of NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1400F6D20
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     Feature_925335864__private_IsEnabledDeviceUsageNoInline @ 0x14003F188 (Feature_925335864__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtOfsDeleteRecords @ 0x140160048 (NtOfsDeleteRecords.c)
 *     NtOfsFindRecord @ 0x140193960 (NtOfsFindRecord.c)
 *     NtfsReportViewIndexNotify @ 0x14027D1C8 (NtfsReportViewIndexNotify.c)
 *     NtfsRepairLogAddMsg @ 0x140293DEC (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteObjectIdIndexEntryByFileReference(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  int v8; // r8d
  __int64 v9[2]; // [rsp+88h] [rbp-A0h] BYREF
  PVOID Bcb[2]; // [rsp+98h] [rbp-90h]
  _QWORD v11[10]; // [rsp+B0h] [rbp-78h] BYREF

  *(_OWORD *)v9 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v6 = *(_QWORD *)(a1 + 96);
  memset(v11, 0, 0x48uLL);
  if ( *(_QWORD *)(v6 + 160) )
  {
    *(_OWORD *)&v11[1] = 0LL;
    Bcb[1] = 0LL;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v6 + 160), 0);
    if ( !(unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(v6 + 160), (__int64)v9, 0LL) )
    {
      if ( !(unsigned int)Feature_925335864__private_IsEnabledDeviceUsageNoInline() )
        *(_OWORD *)&v11[1] = MEMORY[0];
      NtOfsDeleteRecords(a1, *(_QWORD *)(v6 + 160));
      if ( *(_DWORD *)(v6 + 2440) )
        NtfsReportViewIndexNotify(v6, *(_QWORD *)(*(_QWORD *)(v6 + 160) + 184LL), v8, 2, (__int64)v11);
      if ( a3 )
      {
        *(_DWORD *)(a3 + 8) |= 0x80000u;
        *(_DWORD *)(a3 + 12) |= 1u;
        *(_QWORD *)(a3 + 96) |= 0x100000uLL;
        NtfsRepairLogAddMsg(
          a3,
          27099LL,
          L"%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 160) + 184LL) + 8LL),
          *a2);
      }
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 160) + 184LL), 0);
    if ( Bcb[1] )
      CcUnpinData(Bcb[1]);
  }
  return 0;
}
