/*
 * XREFs of ?GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z
 * Callers:
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetSubKeyPropertyBag(
        HKEY a1,
        DWORD a2,
        __int64 a3,
        struct IPropertyBag **a4,
        STRSAFE_LPWSTR pszDest)
{
  LSTATUS v7; // eax
  unsigned __int16 *v9; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+60h] [rbp-A0h] BYREF

  v9 = pszDest;
  *a4 = 0LL;
  *pszDest = 0;
  cchName = 260;
  v11 = 260LL;
  v7 = RegEnumKeyExW(a1, a2, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
  if ( v7 == 259 )
  {
    return 1LL;
  }
  if ( v7 )
  {
    return 2147500037LL;
  }
  StringCchCopyExW(
    pszDest,
    0x104uLL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders\\",
    &v9,
    &v11,
    0);
  StringCchCopyW((char *)v9, v11, (char *)Name);
  return SHCreatePropertyBagOnRegKey(
           (__int64)a1,
           (__int64)Name,
           0LL,
           (__int64)&GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (__int64)a4);
}
