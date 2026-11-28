/*
 * XREFs of ?_GetOOBETime@CLowDiskSpaceUI@@AEAAJPEAU_FILETIME@@@Z @ 0x180281408
 * Callers:
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x1800F5898 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1800F6524 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180216DAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_GetOOBETime(CLowDiskSpaceUI *this, struct _FILETIME *a2)
{
  LSTATUS ValueW; // eax
  unsigned int v4; // ebx
  const char *v6; // r9
  DWORD v7; // [rsp+40h] [rbp-28h] BYREF
  SYSTEMTIME SystemTime; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = 16;
  SystemTime = 0LL;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\OOBECompleteTimestamp",
             L"OOBECompleteTimestamp",
             8u,
             0LL,
             &SystemTime,
             &v7);
  v4 = ValueW;
  if ( ValueW > 0 )
    v4 = (unsigned __int16)ValueW | 0x80070000;
  if ( (v4 & 0x80000000) == 0 )
  {
    if ( SystemTimeToFileTime(&SystemTime, a2) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x7B0,
               (__int64)"shell\\shell32\\lowdisk.cpp",
               v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x7AF, (int)"shell\\shell32\\lowdisk.cpp", (const char *)v4);
    return v4;
  }
}
