/*
 * XREFs of ?GetDifferenceInDays@NarratorScripting@SystemSettings@@YAJU_FILETIME@@0PEAK@Z @ 0x1800964EC
 * Callers:
 *     ?get_Description@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180089BA0 (-get_Description@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001A370 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::NarratorScripting::GetDifferenceInDays(
        SystemSettings::NarratorScripting *this,
        FILETIME a2,
        struct _FILETIME a3,
        unsigned int *a4)
{
  const char *v5; // r9
  __int64 v6; // rdx
  _FILETIME FileTime1; // [rsp+20h] [rbp-60h] BYREF
  _FILETIME FileTime2; // [rsp+28h] [rbp-58h] BYREF
  _FILETIME LocalFileTime; // [rsp+30h] [rbp-50h] BYREF
  _FILETIME v11; // [rsp+38h] [rbp-48h] BYREF
  FILETIME FileTime; // [rsp+40h] [rbp-40h] BYREF
  FILETIME v13; // [rsp+48h] [rbp-38h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+50h] [rbp-30h] BYREF
  _SYSTEMTIME v15; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  FileTime = (FILETIME)this;
  v13 = a2;
  LocalFileTime = 0LL;
  v11 = 0LL;
  if ( !FileTimeToLocalFileTime(&FileTime, &LocalFileTime) )
  {
    v6 = 35LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\scripthandlerhelpers.cpp",
             v5);
  }
  if ( !FileTimeToLocalFileTime(&v13, &v11) )
  {
    v6 = 36LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\scripthandlerhelpers.cpp",
             v5);
  }
  SystemTime = 0LL;
  v15 = 0LL;
  if ( !FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
  {
    v6 = 40LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\scripthandlerhelpers.cpp",
             v5);
  }
  if ( !FileTimeToSystemTime(&v11, &v15) )
  {
    v6 = 41LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\scripthandlerhelpers.cpp",
             v5);
  }
  *(_QWORD *)&SystemTime.wHour = 0LL;
  *(_QWORD *)&v15.wHour = 0LL;
  FileTime1 = 0LL;
  FileTime2 = 0LL;
  if ( !SystemTimeToFileTime(&SystemTime, &FileTime1) )
  {
    v6 = 51LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\scripthandlerhelpers.cpp",
             v5);
  }
  if ( !SystemTimeToFileTime(&v15, &FileTime2) )
  {
    v6 = 52LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\scripthandlerhelpers.cpp",
             v5);
  }
  if ( CompareFileTime(&FileTime1, &FileTime2) <= 0 )
  {
    *(_DWORD *)a3.dwLowDateTime = (FileTime2.dwLowDateTime
                                 + ((FileTime2.dwHighDateTime - (unsigned __int64)FileTime1.dwHighDateTime) << 32)
                                 - FileTime1.dwLowDateTime)
                                / 0xC92A69C000LL;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\scripthandlerhelpers.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
