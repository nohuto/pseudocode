/*
 * XREFs of TelpReadUsersPolicySetting
 * Callers:
 *     TelpReadGroupPolicySetting
 *     TelpReadMdmSetting
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     TelGetLocalAllowTelemetryRegPath
 *     TelpReadRegistryDword
 */

__int64 __fastcall TelpReadUsersPolicySetting(_DWORD *a1, int *a2, const WCHAR *a3)
{
  DWORD v4; // r14d
  __int64 v5; // rbx
  const wchar_t *LocalAllowTelemetryRegPath; // rax
  __int64 v7; // rdx
  WCHAR *v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  LSTATUS v11; // eax
  LSTATUS v12; // eax
  SIZE_T v13; // rbx
  HANDLE ProcessHeap; // rax
  WCHAR *v15; // r15
  char v16; // r12
  int v17; // edi
  LSTATUS v18; // eax
  LSTATUS v19; // eax
  HANDLE v20; // rax
  DWORD cbMaxSubKeyLen; // [rsp+60h] [rbp-A0h] BYREF
  int pvData; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  DWORD cchName; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR lpValue; // [rsp+80h] [rbp-80h]
  int *v28; // [rsp+88h] [rbp-78h]
  WCHAR SubKey[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  lpValue = a3;
  v28 = a2;
  v4 = 0;
  *a1 = 1;
  hKey = 0LL;
  memset_0(SubKey, 0, 0x208uLL);
  v5 = 2147483646LL;
  LocalAllowTelemetryRegPath = TelGetLocalAllowTelemetryRegPath();
  v7 = 260LL;
  v8 = SubKey;
  while ( v5 )
  {
    v9 = *LocalAllowTelemetryRegPath;
    if ( (_WORD)v9 )
    {
      *v8 = v9;
      ++LocalAllowTelemetryRegPath;
      ++v8;
      --v5;
      if ( --v7 )
      {
        continue;
      }
    }
    if ( !v7 )
    {
      *(v8 - 1) = 0;
      v10 = -2147024774;
      goto LABEL_33;
    }
    break;
  }
  *v8 = 0;
  v10 = StringCchCatW(SubKey, v7, L"\\Users");
  if ( v10 < 0 )
  {
    goto LABEL_31;
  }
  v11 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey);
  v10 = v11;
  if ( v11 > 0 )
  {
    v10 = (unsigned __int16)v11 | 0x80070000;
  }
  if ( v10 < 0 )
  {
    goto LABEL_31;
  }
  cSubKeys = 0;
  cbMaxSubKeyLen = 0;
  v12 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v10 = v12;
  if ( v12 > 0 )
  {
    v10 = (unsigned __int16)v12 | 0x80070000;
  }
  if ( v10 < 0 )
  {
LABEL_31:
    if ( v10 == -2147024894 )
    {
      v10 = 0;
      *a1 = 0;
    }
  }
  else
  {
    v13 = 2LL * (cbMaxSubKeyLen + 1);
    ProcessHeap = GetProcessHeap();
    v15 = (WCHAR *)HeapAlloc(ProcessHeap, 0, v13);
    if ( v15 )
    {
      v16 = 0;
      v17 = 3;
      if ( !cSubKeys )
      {
        goto LABEL_28;
      }
      do
      {
        cchName = cbMaxSubKeyLen + 1;
        pvData = 0;
        v18 = RegEnumKeyExW(hKey, v4, v15, &cchName, 0LL, 0LL, 0LL, 0LL);
        v10 = v18;
        if ( v18 > 0 )
        {
          v10 = (unsigned __int16)v18 | 0x80070000;
        }
        if ( v10 != -2147024894 )
        {
          if ( v10 < 0 )
          {
            goto LABEL_30;
          }
          v19 = TelpReadRegistryDword(&pvData, hKey, v15, lpValue);
          v10 = v19;
          if ( v19 != -2147024894 )
          {
            if ( v19 < 0 )
            {
              goto LABEL_30;
            }
            v16 = 1;
            if ( pvData < v17 )
            {
              v17 = pvData;
            }
          }
        }
        ++v4;
      }
      while ( v4 < cSubKeys );
      if ( v16 )
      {
        *v28 = v17;
      }
      else
      {
LABEL_28:
        *a1 = 0;
      }
      v10 = 0;
LABEL_30:
      v20 = GetProcessHeap();
      HeapFree(v20, 0, v15);
    }
    else
    {
      v10 = -2147024882;
    }
  }
LABEL_33:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 1256LL, v9, (const char *)(unsigned int)v10);
  }
  return (unsigned int)v10;
}
