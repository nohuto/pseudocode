/*
 * XREFs of ?HampUtilGetTempFilePath@@YAJPEBGKPEAG@Z
 * Callers:
 *     ?HampUtilCreateTempFile@@YAJPEBGKPEAPEAXPEAG@Z
 *     ?HampUtilDeleteTempFile@@YAJPEBG@Z
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 */

DWORD __fastcall HampUtilGetTempFilePath(const unsigned __int16 *a1, __int64 a2, unsigned __int16 *a3)
{
  DWORD TempPath2W; // eax

  TempPath2W = GetTempPath2W(0x20Au, a3);
  if ( TempPath2W )
  {
    return RtlStringCchCopyW((char *)&a3[TempPath2W], 522 - TempPath2W, (char *)L"HamTerminateHang.dmp");
  }
  if ( (int)GetLastError() > 0 )
  {
    return (unsigned __int16)GetLastError() | 0xC0070000;
  }
  return GetLastError();
}
