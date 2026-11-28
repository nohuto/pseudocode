/*
 * XREFs of ?IsRDPListener@RemoteDesktop@SystemSettings@@YAHPEAUHKEY__@@PEBG@Z @ 0x180274A60
 * Callers:
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x180273834 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktop::IsRDPListener(
        HKEY hkey,
        const WCHAR *lpSubKey,
        const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  int v6; // edi
  LSTATUS ValueW; // eax
  LSTATUS v8; // eax
  int v9; // eax
  int v11; // [rsp+40h] [rbp-88h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-84h] BYREF
  DWORD v13; // [rsp+48h] [rbp-80h] BYREF
  _BYTE pvData[80]; // [rsp+50h] [rbp-78h] BYREF

  v3 = 0;
  pcbData = 78;
  v11 = 0;
  v13 = 4;
  v6 = 0;
  ValueW = RegGetValueW(hkey, lpSubKey, L"LoadableProtocol_Object", 2u, 0LL, pvData, &pcbData);
  if ( ValueW == 2 )
    goto LABEL_5;
  if ( ValueW )
    return v3;
  if ( !(unsigned int)_o__wcsicmp(pvData, L"{5828227c-20cf-4408-b73f-73ab70b8849f}")
    || !(unsigned int)_o__wcsicmp(pvData, L"{18b726bb-6fe6-4fb9-9276-ed57ce7c7cb2}") )
  {
LABEL_5:
    v6 = 1;
  }
  v8 = RegGetValueW(hkey, lpSubKey, L"WdFlag", 0x18u, 0LL, &v11, &v13);
  if ( v8 == 2 )
  {
    v9 = 0;
  }
  else
  {
    if ( v8 )
      return v3;
    v9 = v11 & 0x8000;
  }
  if ( v6 && !v9 )
    return 1;
  return v3;
}
