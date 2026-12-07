/*
 * XREFs of ?_GetSetByRegKey@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z
 * Callers:
 *     ?_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

LSTATUS __fastcall CRegTreeOptions::_GetSetByRegKey(__int64 a1, void *a2, DWORD *a3, _DWORD *a4, DWORD *a5, int a6)
{
  LSTATUS v10; // eax
  LSTATUS result; // eax
  WCHAR *v12; // rdi
  LSTATUS v13; // ebx
  HLOCAL v14; // rdi
  int v15; // ecx
  DWORD v16; // eax
  HLOCAL v17; // rdi
  DWORD v18; // [rsp+50h] [rbp-B0h]
  DWORD v19; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v20; // [rsp+58h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp-90h] BYREF
  DWORD cbData; // [rsp+74h] [rbp-8Ch] BYREF
  LSTATUS v25; // [rsp+78h] [rbp-88h] BYREF
  int pvData; // [rsp+7Ch] [rbp-84h] BYREF
  DWORD pdwType; // [rsp+80h] [rbp-80h] BYREF
  DWORD dwDisposition[3]; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR pszValue[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v30[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  WCHAR SubKey[264]; // [rsp+4B0h] [rbp+3B0h] BYREF

  pvData = -1;
  v18 = *a5;
  pcbData = 4;
  v25 = SHRegQueryUSValueW(a2, L"Mask", 0LL, &pvData, &pcbData, 0, 0LL, 0);
  pcbData = 4;
  v20 = 0;
  cbData = SHRegQueryUSValueW(a2, L"Offset", 0LL, &v20, &pcbData, 0, 0LL, 0);
  hKey = HKEY_CURRENT_USER;
  pcbData = 4;
  v10 = SHRegQueryUSValueW(a2, L"HKeyRoot", 0LL, &hKey, &pcbData, 0, 0LL, 0);
  hKey = (HKEY)(int)hKey;
  if ( v10 )
  {
    hKey = HKEY_CURRENT_USER;
  }
  pcbData = 520;
  result = SHRegQueryUSValueW(a2, L"RegPath", 0LL, v30, &pcbData, 0, 0LL, 0);
  if ( !result )
  {
    if ( *(_QWORD *)(a1 + 40) )
    {
      if ( (int)StringCchPrintfW(SubKey, 260LL, v30) < 0 )
      {
        return 122;
      }
      v12 = SubKey;
    }
    else
    {
      v12 = v30;
    }
    pcbData = 520;
    v13 = SHRegQueryUSValueW(a2, L"ValueName", 0LL, pszValue, &pcbData, 0, 0LL, 0);
    if ( v13 )
    {
      goto LABEL_47;
    }
    phkResult = 0LL;
    dwDisposition[0] = 0;
    v13 = RegCreateKeyExW(hKey, v12, 0, 0LL, 0, a6 != 0 ? 1 : 3, 0LL, &phkResult, dwDisposition);
    if ( v13 )
    {
      goto LABEL_47;
    }
    if ( a6 )
    {
      if ( a6 == 1 )
      {
        if ( cbData )
        {
          v13 = SHQueryValueExW(phkResult, pszValue, 0LL, a3, a4, a5);
LABEL_27:
          if ( !v13 && !v25 )
          {
            if ( *a5 < 4 )
            {
              v13 = 234;
            }
            else
            {
              *a4 &= pvData;
            }
          }
          goto LABEL_46;
        }
        v19 = 0;
        v13 = SHQueryValueExW(phkResult, pszValue, 0LL, 0LL, 0LL, &v19);
        if ( !v13 )
        {
          v14 = LocalAlloc(0x40u, v19);
          if ( v14 )
          {
            v13 = SHQueryValueExW(phkResult, pszValue, 0LL, a3, v14, &v19);
            if ( !v13 )
            {
              if ( *a5 < 4 )
              {
                v13 = 234;
              }
              else
              {
                if ( v20 >= v19 >> 2 )
                {
                  v15 = 0;
                }
                else
                {
                  v15 = *((_DWORD *)v14 + v20);
                }
                *a4 = v15;
                v13 = 0;
              }
              *a5 = 4;
            }
            LocalFree(v14);
          }
          else
          {
            v13 = 8;
          }
          goto LABEL_27;
        }
      }
    }
    else
    {
      if ( !cbData || !v25 )
      {
        v19 = 0;
        v13 = SHQueryValueExW(phkResult, pszValue, 0LL, 0LL, 0LL, &v19);
        if ( v13 == 2 )
        {
          cbData = 4;
          pdwType = 0;
          v25 = 0;
          v13 = SHRegQueryUSValueW(a2, L"DefaultValue", &pdwType, &v25, &cbData, 0, 0LL, 0);
          if ( v13 )
          {
            goto LABEL_46;
          }
          v13 = SHSetValueW(phkResult, 0LL, pszValue, pdwType, &v25, cbData);
          v16 = cbData;
          v19 = cbData;
        }
        else
        {
          v16 = v19;
        }
        if ( !v13 )
        {
          v17 = LocalAlloc(0x40u, v16);
          if ( v17 )
          {
            v13 = SHQueryValueExW(phkResult, pszValue, 0LL, a3, v17, &v19);
            if ( !v13 && v20 < v19 >> 2 )
            {
              *((_DWORD *)v17 + v20) &= ~pvData;
              *((_DWORD *)v17 + v20) |= *a4;
              v13 = SHSetValueW(phkResult, 0LL, pszValue, *a3, v17, v19);
            }
            LocalFree(v17);
          }
          else
          {
            v13 = 8;
          }
        }
        goto LABEL_46;
      }
      v13 = SHSetValueW(phkResult, 0LL, pszValue, *a3, a4, *a5);
    }
LABEL_46:
    RegCloseKey(phkResult);
LABEL_47:
    if ( a6 == 1 )
    {
      if ( v13 )
      {
        *a5 = v18;
        return SHRegQueryUSValueW(a2, L"DefaultValue", a3, a4, a5, 0, 0LL, 0);
      }
    }
    return v13;
  }
  if ( a6 == 1 )
  {
    return SHRegQueryUSValueW(a2, L"DefaultValue", a3, a4, a5, 0, 0LL, 0);
  }
  return result;
}
