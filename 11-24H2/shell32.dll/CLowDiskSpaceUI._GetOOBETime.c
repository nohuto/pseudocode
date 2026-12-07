/*
 * XREFs of ?_GetOOBETime@CLowDiskSpaceUI@@AEAAJPEAU_FILETIME@@@Z
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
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
  {
    v4 = (unsigned __int16)ValueW | 0x80070000;
  }
  if ( (v4 & 0x80000000) == 0 )
  {
    if ( SystemTimeToFileTime(&SystemTime, a2) )
    {
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x7B0,
               (__int64)"shell\\shell32\\lowdisk.cpp",
               v6);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 1967LL, (__int64)"shell\\shell32\\lowdisk.cpp", (const char *)v4);
    return v4;
  }
}
