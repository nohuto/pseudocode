/*
 * XREFs of WfpSizeTAdd @ 0x14014171C
 * Callers:
 *     AleCalculateRedirectRecordsBufferSize @ 0x14012DEB4 (AleCalculateRedirectRecordsBufferSize.c)
 *     WfpAlepCopyCredentialData @ 0x14016B140 (WfpAlepCopyCredentialData.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 */

__int64 __fastcall WfpSizeTAdd(unsigned __int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rax

  v3 = 0LL;
  if ( a1 <= ~a2 )
  {
    *a3 = a2 + a1;
  }
  else
  {
    v4 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSizeTAdd", -1073741675);
    v3 = v4;
    if ( v4 )
      WfpReportError(v4, (int)"WfpSizeTAdd");
  }
  return v3;
}
