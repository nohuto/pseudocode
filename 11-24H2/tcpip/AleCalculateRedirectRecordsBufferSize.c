/*
 * XREFs of AleCalculateRedirectRecordsBufferSize @ 0x14012DC14
 * Callers:
 *     IppGetAncillaryDataLength @ 0x14010F168 (IppGetAncillaryDataLength.c)
 *     WfpAleProcessSocketOption @ 0x14011DA38 (WfpAleProcessSocketOption.c)
 *     AleQueryConnectionSioFormatRedirectRecords @ 0x140160410 (AleQueryConnectionSioFormatRedirectRecords.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpSizeTAdd @ 0x14014158C (WfpSizeTAdd.c)
 */

__int64 __fastcall AleCalculateRedirectRecordsBufferSize(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rbx
  _QWORD *v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = 8LL;
  v9 = 8LL;
  v4 = (_QWORD *)a1;
  do
  {
    if ( v2 <= 0xFFFFFFFFFFFFFDD7uLL )
    {
      v2 += 552LL;
      v9 = v2;
      v6 = 0LL;
    }
    else
    {
      v5 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSizeTAdd", -1073741675);
      v6 = v5;
      if ( v5 )
      {
        WfpReportError(v5, (int)"WfpSizeTAdd");
        return v6;
      }
    }
    v7 = v4[61];
    if ( v7 )
    {
      v6 = WfpSizeTAdd(v2, (v7 + 7) & 0xFFFFFFFFFFFFFFF8uLL, &v9);
      if ( v6 )
        return v6;
      v2 = v9;
    }
    if ( !v4[6] )
    {
      v6 = WfpSizeTAdd(v2, *(unsigned __int16 *)(v4[7] + 2LL) + 4LL, &v9);
      if ( v6 )
        return v6;
      v2 = v9;
    }
    v4 = (_QWORD *)v4[6];
  }
  while ( v4 );
  *a2 = v2;
  return v6;
}
