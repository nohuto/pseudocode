/*
 * XREFs of ?InnerGetCommon@@YAJPEAUHKEY__@@AEBU_GUID@@PEAUAPO_REG_PROPERTIES@@@Z
 * Callers:
 *     ?InnerGetAPOProperties@@YAJPEAUHKEY__@@AEBU_GUID@@PEAUAPO_REG_PROPERTIES@@@Z
 * Callees:
 *     __security_check_cookie
 */

LSTATUS __fastcall InnerGetCommon(HKEY hKey, const struct _GUID *a2, struct APO_REG_PROPERTIES *a3)
{
  CLSID v3; // xmm0
  LSTATUS result; // eax
  bool v7; // cc
  __int64 v8; // r14
  BYTE *v9; // r8
  __int64 v10; // rsi
  WCHAR *szFriendlyName; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  BYTE *v14; // rax
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  BYTE lpData[4]; // [rsp+34h] [rbp-CCh] BYREF
  DWORD Type; // [rsp+38h] [rbp-C8h] BYREF
  BYTE Data[1024]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = *a2;
  cbData = 1024;
  a3->clsid = v3;
  *(_DWORD *)lpData = 0;
  Type = 0;
  result = RegQueryValueExW(hKey, L"FriendlyName", 0LL, &Type, Data, &cbData);
  v7 = result <= 0;
  if ( result )
  {
    goto LABEL_24;
  }
  v8 = 2147483646LL;
  v9 = Data;
  v10 = 256LL;
  szFriendlyName = a3->szFriendlyName;
  v12 = 2147483646LL;
  v13 = 256LL;
  while ( v12 )
  {
    if ( *(_WORD *)v9 )
    {
      *szFriendlyName = *(_WORD *)v9;
      v9 += 2;
      ++szFriendlyName;
      --v12;
      if ( --v13 )
      {
        continue;
      }
    }
    if ( !v13 )
    {
LABEL_13:
      *(szFriendlyName - 1) = 0;
      return -2147024774;
    }
    break;
  }
  *szFriendlyName = 0;
  cbData = 1024;
  result = RegQueryValueExW(hKey, L"Copyright", 0LL, &Type, Data, &cbData);
  v7 = result <= 0;
  if ( result )
  {
    goto LABEL_24;
  }
  v14 = Data;
  szFriendlyName = a3->szCopyrightInfo;
  while ( v8 )
  {
    if ( *(_WORD *)v14 )
    {
      *szFriendlyName = *(_WORD *)v14;
      v14 += 2;
      ++szFriendlyName;
      --v8;
      if ( --v10 )
      {
        continue;
      }
    }
    if ( !v10 )
    {
      goto LABEL_13;
    }
    break;
  }
  *szFriendlyName = 0;
  cbData = 4;
  result = RegQueryValueExW(hKey, L"MajorVersion", 0LL, &Type, lpData, &cbData);
  v7 = result <= 0;
  if ( result )
  {
    goto LABEL_24;
  }
  a3->u32MajorVersion = *(_DWORD *)lpData;
  cbData = 4;
  result = RegQueryValueExW(hKey, L"MinorVersion", 0LL, &Type, lpData, &cbData);
  v7 = result <= 0;
  if ( result )
  {
    goto LABEL_24;
  }
  a3->u32MinorVersion = *(_DWORD *)lpData;
  cbData = 4;
  result = RegQueryValueExW(hKey, L"Flags", 0LL, &Type, lpData, &cbData);
  v7 = result <= 0;
  if ( result )
  {
    goto LABEL_24;
  }
  a3->Flags = *(_DWORD *)lpData;
  cbData = 4;
  result = RegQueryValueExW(hKey, L"MinInputConnections", 0LL, &Type, lpData, &cbData);
  v7 = result <= 0;
  if ( result )
  {
    goto LABEL_24;
  }
  a3->u32MinInputConnections = *(_DWORD *)lpData;
  cbData = 4;
  result = RegQueryValueExW(hKey, L"MaxInputConnections", 0LL, &Type, lpData, &cbData);
  v7 = result <= 0;
  if ( result )
  {
    goto LABEL_24;
  }
  a3->u32MaxInputConnections = *(_DWORD *)lpData;
  cbData = 4;
  result = RegQueryValueExW(hKey, L"MinOutputConnections", 0LL, &Type, lpData, &cbData);
  v7 = result <= 0;
  if ( result )
  {
    goto LABEL_24;
  }
  a3->u32MinOutputConnections = *(_DWORD *)lpData;
  cbData = 4;
  result = RegQueryValueExW(hKey, L"MaxOutputConnections", 0LL, &Type, lpData, &cbData);
  v7 = result <= 0;
  if ( result
    || (a3->u32MaxOutputConnections = *(_DWORD *)lpData,
        cbData = 4,
        result = RegQueryValueExW(hKey, L"MaxInstances", 0LL, &Type, lpData, &cbData),
        v7 = result <= 0,
        result) )
  {
LABEL_24:
    if ( !v7 )
    {
      return (unsigned __int16)result | 0x80070000;
    }
  }
  else
  {
    result = 0;
    a3->u32MaxInstances = *(_DWORD *)lpData;
  }
  return result;
}
