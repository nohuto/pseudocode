/*
 * XREFs of ?HampUtilDeleteTempFile@@YAJPEBG@Z
 * Callers:
 *     ?HampHostReportTerminateHang@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?HampManagerAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     ?HampUtilGetTempFilePath@@YAJPEBGKPEAG@Z
 *     __security_check_cookie
 */

signed __int32 __fastcall HampUtilDeleteTempFile(const unsigned __int16 *a1, __int64 a2)
{
  signed __int32 result; // eax
  WCHAR FileName[528]; // [rsp+20h] [rbp-438h] BYREF

  result = HampUtilGetTempFilePath(a1, a2, FileName);
  if ( result >= 0 )
  {
    if ( DeleteFileW(FileName) )
    {
      return 0;
    }
    result = (int)GetLastError() > 0 ? (unsigned __int16)GetLastError() | 0xC0070000 : GetLastError();
    if ( result >= 0 )
    {
      return 0;
    }
  }
  return result;
}
