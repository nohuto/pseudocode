/*
 * XREFs of ?InternetTime_IsManualPeerListOn@@YAHXZ @ 0x180291940
 * Callers:
 *     ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x18014BF50 (-DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 */

__int64 InternetTime_IsManualPeerListOn(void)
{
  unsigned int v0; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-238h] BYREF
  DWORD pdwType[3]; // [rsp+34h] [rbp-234h] BYREF
  WCHAR pszStr1; // [rsp+40h] [rbp-228h] BYREF
  _BYTE v5[526]; // [rsp+42h] [rbp-226h] BYREF

  pszStr1 = 0;
  v0 = 1;
  memset_0(v5, 0, 0x206uLL);
  pcbData = 520;
  pdwType[0] = 0;
  if ( !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"System\\CurrentControlSet\\Services\\W32Time\\Parameters",
          L"Type",
          pdwType,
          &pszStr1,
          &pcbData)
    && (!StrCmpICW(&pszStr1, L"NT5DS") || !StrCmpICW(&pszStr1, L"NoSync")) )
  {
    return 0;
  }
  return v0;
}
