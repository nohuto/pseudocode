/*
 * XREFs of WfpAleRetrieveEngineHandle @ 0x14016B70C
 * Callers:
 *     WfpAlepSecureSocketAddAsync @ 0x140162048 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepSecureSocketDeleteAsync @ 0x1401623E4 (WfpAlepSecureSocketDeleteAsync.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 */

__int64 __fastcall WfpAleRetrieveEngineHandle(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = 0LL;
  if ( (_DWORD)engineData == 2 )
  {
    *a1 = *((_QWORD *)&engineData + 1);
  }
  else
  {
    *a1 = 0LL;
    v2 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"WfpAleRetrieveEngineHandle", -1073741823);
    v1 = v2;
    if ( v2 )
      WfpReportError(v2, (int)"WfpAleRetrieveEngineHandle");
  }
  return v1;
}
