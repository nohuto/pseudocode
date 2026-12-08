/*
 * XREFs of ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z
 * Callers:
 *     ?GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGHPEAPEAPEAG2PEAI@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z
 *     __security_check_cookie
 *     CoTaskMemFree_0
 *     memset_0
 */

__int64 __fastcall GetRegisteredLockscreenApps(
        unsigned int a1,
        const unsigned __int16 *a2,
        char a3,
        _QWORD *a4,
        HKEY *a5,
        unsigned int *a6)
{
  void *v6; // r10
  __int64 v9; // r14
  HKEY v10; // r15
  void *v11; // rcx
  int v12; // ebx
  int v13; // eax
  char *v14; // rsi
  char *v15; // rax
  size_t v16; // rax
  const wchar_t *v17; // rax
  LSTATUS v18; // eax
  LSTATUS v19; // eax
  unsigned int v20; // edi
  char v21; // r12
  LSTATUS v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r12
  LPVOID *v27; // rdi
  unsigned int v29; // [rsp+60h] [rbp-A0h] BYREF
  char v30; // [rsp+64h] [rbp-9Ch]
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp-90h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-88h] BYREF
  DWORD pcchName; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v35; // [rsp+88h] [rbp-78h]
  unsigned int *v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h]
  WCHAR pszName[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v6 = 0LL;
  *a4 = 0LL;
  v35 = a4;
  v30 = a3;
  v36 = a6;
  *a6 = 0;
  if ( a1 == 1 )
  {
    LODWORD(v9) = 1;
  }
  else if ( a1 == 2 )
  {
    LODWORD(v9) = 7;
  }
  else
  {
    v9 = a1 == 16;
  }
  v10 = 0LL;
  v37 = (unsigned int)v9;
  hKey = 0LL;
  if ( !a5 )
  {
    goto LABEL_10;
  }
  *a5 = 0LL;
  hMem = 0LL;
  v12 = ULongLongMult((unsigned int)v9, 8uLL, (unsigned __int64 *)&hMem);
  if ( v12 >= 0 )
  {
    v13 = CTCoAllocPolicy::Alloc(v11, 1, (SIZE_T)hMem, (void **)&hKey);
    v10 = hKey;
    v12 = v13;
    v6 = 0LL;
  }
  if ( v12 >= 0 )
  {
LABEL_10:
    hMem = v6;
    v12 = ValidateParams(a1, a2, (LPWSTR *)&hMem);
    if ( v12 < 0 )
    {
LABEL_60:
      CoTaskMemFree_0(v10);
      return (unsigned int)v12;
    }
    v14 = 0LL;
    hKey = 0LL;
    if ( is_mul_ok((unsigned int)v9, 8uLL) )
    {
      v15 = (char *)CoTaskMemAlloc(8LL * (unsigned int)v9);
      v14 = v15;
      if ( v15 )
      {
        v16 = CTCoAllocPolicy::_CoTaskMemSize(v15);
        memset_0(v14, 0, v16);
        v12 = 0;
      }
      else
      {
        v12 = -2147024882;
      }
    }
    else
    {
      v12 = -2147024362;
    }
    if ( v12 < 0 )
    {
LABEL_59:
      LocalFree(hMem);
      goto LABEL_60;
    }
    if ( a1 == 1 )
    {
      v17 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a1 == 2 )
    {
      v17 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v17 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a1 != 16 )
      {
        v17 = L"BadKey";
      }
    }
    v12 = StringCchPrintfW(SubKey, 260LL, L"%s\\%s", hMem, v17);
    if ( v12 < 0 )
    {
LABEL_58:
      CoTaskMemFree_0(v14);
      goto LABEL_59;
    }
    hKey = 0LL;
    v18 = RegOpenKeyExW(HKEY_USERS, SubKey, 0, 0x20019u, &hKey);
    v12 = v18;
    if ( v18 > 0 )
    {
      v12 = (unsigned __int16)v18 | 0x80070000;
    }
    if ( v12 < 0 )
    {
      if ( v12 != -2147024894 )
      {
LABEL_53:
        if ( (_DWORD)v9 )
        {
          v26 = v37;
          v27 = (LPVOID *)v10;
          do
          {
            CoTaskMemFree_0(*(LPVOID *)((char *)v27 + v14 - (char *)v10));
            if ( a5 )
            {
              CoTaskMemFree_0(*v27);
            }
            ++v27;
            --v26;
          }
          while ( v26 );
        }
        goto LABEL_58;
      }
      v12 = 0;
    }
    else
    {
      cSubKeys = 0;
      v19 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      v12 = v19;
      if ( v19 > 0 )
      {
        v12 = (unsigned __int16)v19 | 0x80070000;
      }
      if ( v12 >= 0 && cSubKeys )
      {
        v20 = 0;
        v21 = v30;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v20 >= cSubKeys || v20 >= (unsigned int)v9 )
            {
              goto LABEL_52;
            }
            pcchName = 260;
            v22 = SHEnumKeyExW(hKey, v20, pszName, &pcchName);
            v12 = v22;
            if ( v22 > 0 )
            {
              v12 = (unsigned __int16)v22 | 0x80070000;
            }
            if ( v12 >= 0 )
            {
              v29 = 0;
              if ( SHRegGetDWORD(hKey, pszName, L"UiOrder", &v29) >= 0 )
              {
                v25 = v29;
                if ( v29 < (unsigned int)v9 && !*(_QWORD *)&v14[8 * v29] )
                {
                  break;
                }
              }
            }
LABEL_51:
            ++v20;
            if ( v12 < 0 )
            {
              goto LABEL_52;
            }
          }
          if ( a5 )
          {
            v12 = SHRegAllocData(hKey, pszName, L"PackageFullName", 2u, (void **)v10 + v29);
            if ( v12 < 0 )
            {
              goto LABEL_47;
            }
            v25 = v29;
          }
          if ( v21 )
          {
            v12 = SHRegAllocData(hKey, pszName, L"ParentAppId", 2u, (void **)&v14[8 * v25]);
            if ( v12 >= 0 )
            {
              goto LABEL_47;
            }
            v25 = v29;
          }
          v12 = _AllocString<CTCoAllocPolicy>(v24, v23, pszName, (HSTRING_HEADER *)&v14[8 * v25]);
LABEL_47:
          if ( v12 != -2147024894 )
          {
            goto LABEL_51;
          }
          CoTaskMemFree_0(*(LPVOID *)&v14[8 * v29]);
          *(_QWORD *)&v14[8 * v29] = 0LL;
          if ( a5 )
          {
            CoTaskMemFree_0(*((LPVOID *)v10 + v29));
            *((_QWORD *)v10 + v29) = 0LL;
          }
          v12 = 0;
          ++v20;
        }
      }
LABEL_52:
      RegCloseKey(hKey);
      if ( v12 < 0 )
      {
        goto LABEL_53;
      }
    }
    *v35 = v14;
    *v36 = v9;
    if ( a5 )
    {
      *a5 = v10;
    }
    v14 = 0LL;
    v10 = 0LL;
    goto LABEL_58;
  }
  return (unsigned int)v12;
}
