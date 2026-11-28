/*
 * XREFs of ?FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z @ 0x14009A86C
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x140017210 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400375D0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     ?wcsstr@@YAPEAGPEAGPEBG@Z @ 0x14009DD50 (-wcsstr@@YAPEAGPEAGPEBG@Z.c)
 */

__int64 __fastcall FetchAutoLogonCredentials(
        CSession **a1,
        unsigned __int16 *a2,
        __int64 a3,
        int *a4,
        unsigned __int16 *pvData,
        unsigned int a6,
        unsigned __int16 *a7)
{
  unsigned int v10; // ebx
  int v11; // eax
  LSTATUS ValueW; // r15d
  const unsigned __int16 *v13; // rdx
  unsigned __int16 *v14; // rax
  DWORD cbData; // [rsp+40h] [rbp-C0h] BYREF
  BYTE Data[4]; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD Type; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+54h] [rbp-ACh] BYREF
  DWORD cchName; // [rsp+58h] [rbp-A8h] BYREF
  _SID_NAME_USE peUse; // [rsp+5Ch] [rbp-A4h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR StringSid[256]; // [rsp+70h] [rbp-90h] BYREF

  peUse = 0;
  *(_DWORD *)Data = 0;
  Type = 0;
  cchReferencedDomainName = 0;
  cchName = 0;
  cbData = 0;
  hKey = 0LL;
  hMem = 0LL;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", 0, 1u, &hKey) )
  {
    hKey = 0LL;
    v10 = 0;
    goto LABEL_23;
  }
  cbData = 4;
  if ( RegQueryValueExW(hKey, L"ForceAutoLogon", 0LL, &Type, Data, &cbData) )
    goto LABEL_20;
  if ( Type == 1 )
  {
    if ( *(_WORD *)Data != 48 )
    {
      *(_DWORD *)Data = 1;
      goto LABEL_10;
    }
    v11 = 0;
    *(_DWORD *)Data = 0;
  }
  else
  {
    v11 = *(_DWORD *)Data;
  }
  if ( !v11 )
    goto LABEL_20;
LABEL_10:
  cbData = 520;
  ValueW = RegGetValueW(hKey, 0LL, L"DefaultUserName", 2u, 0LL, a2, &cbData);
  *(_DWORD *)Data = 0;
  cbData = 4;
  RegQueryValueExW(hKey, L"ForceDefaultUserName", 0LL, &Type, Data, &cbData);
  if ( (!CSession::IsBoundToConsole(a1[2]) && !*((_DWORD *)a1[2] + 63) || *(_DWORD *)Data) && !ValueW )
  {
    cbData = 520;
    if ( RegGetValueW(hKey, 0LL, L"DefaultDomainName", 2u, 0LL, pvData, &cbData) )
    {
      _o_wcscpy_s(pvData, 260LL, a2);
      v14 = wcsstr(pvData, v13);
      if ( v14 )
      {
        *a4 = 1;
        *v14 = 0;
        _o_wcscpy_s(a2, 260LL, v14 + 1);
      }
      else
      {
        *pvData = 0;
        *a4 = 0;
      }
    }
    else
    {
      *a4 = 1;
    }
    cbData = 520;
    if ( RegGetValueW(hKey, 0LL, L"DefaultPassword", 2u, 0LL, a7, &cbData) )
      goto LABEL_20;
    goto LABEL_30;
  }
  cbData = 512;
  if ( RegGetValueW(hKey, 0LL, L"DefaultUserSid", 2u, 0LL, StringSid, &cbData) )
  {
LABEL_20:
    v10 = 0;
    goto LABEL_21;
  }
  v10 = ConvertStringSidToSidW(StringSid, &hMem);
  if ( v10 )
  {
    cchName = 260;
    cchReferencedDomainName = 260;
    v10 = LookupAccountSidLocalW(hMem, (LPWSTR)a2, &cchName, (LPWSTR)pvData, &cchReferencedDomainName, &peUse);
    if ( v10 )
    {
      *a4 = 1;
LABEL_30:
      v10 = 1;
    }
  }
LABEL_21:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_23:
  if ( hMem )
    LocalFree(hMem);
  return v10;
}
