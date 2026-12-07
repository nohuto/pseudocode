/*
 * XREFs of GetStringFromReg
 * Callers:
 *     GetLocalizedName
 *     SetSystemTimeZone
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memset_0
 *     StringCchCopyW
 */

__int64 __fastcall GetStringFromReg(
        HKEY hKey,
        LPCWSTR lpValueName,
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        unsigned int a5)
{
  size_t v6; // r14
  unsigned int v9; // esi
  unsigned __int64 v10; // rax
  DWORD cbData[4]; // [rsp+30h] [rbp-88h] BYREF
  BYTE Data[2]; // [rsp+40h] [rbp-78h] BYREF

  v6 = (unsigned int)cchDest;
  v9 = -2147467259;
  memset_0(Data, 0, 0x40uLL);
  cbData[0] = 64;
  if ( !RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, Data, cbData) )
  {
    if ( a5 >= 0x20 )
    {
      v10 = 62LL;
    }
    else
    {
      v10 = 2LL * a5 - 2;
      if ( v10 >= 0x40 )
      {
        _report_rangecheckfailure();
      }
    }
    *(_WORD *)&Data[v10] = 0;
    return (unsigned int)StringCchCopyW(pszDest, v6, (STRSAFE_LPCWSTR)Data);
  }
  return v9;
}
