/*
 * XREFs of AleQueryConnectionSioFormatRedirectRecords @ 0x1401601F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x14012DEB4 (AleCalculateRedirectRecordsBufferSize.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x140137020 (AleRedirectRecordsSerializeToBuffer.c)
 */

__int64 __fastcall AleQueryConnectionSioFormatRedirectRecords(__int64 a1, _QWORD *a2, size_t a3, size_t *a4)
{
  int v8; // r8d
  __int64 result; // rax
  size_t v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  if ( !a1 )
  {
    v8 = -1073741275;
    return WfpReportSysErrorAsNtStatus(a1, (int)"AleQueryConnectionSioFormatRedirectRecords", v8);
  }
  result = AleCalculateRedirectRecordsBufferSize(a1, &v10);
  if ( !result )
  {
    if ( a3 < v10 )
    {
      *a4 = v10;
      v8 = -1073741789;
      return WfpReportSysErrorAsNtStatus(a1, (int)"AleQueryConnectionSioFormatRedirectRecords", v8);
    }
    return AleRedirectRecordsSerializeToBuffer(a1, a2, a3, a4);
  }
  return result;
}
