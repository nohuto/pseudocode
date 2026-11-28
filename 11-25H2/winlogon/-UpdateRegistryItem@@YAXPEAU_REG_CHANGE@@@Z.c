/*
 * XREFs of ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x140092BB4
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140092414 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140011DC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140029C40 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     ?wcschr@@YAPEAGPEAGG@Z @ 0x140089048 (-wcschr@@YAPEAGPEAGG@Z.c)
 *     memmove_0 @ 0x1400AC3F0 (memmove_0.c)
 */

void __fastcall UpdateRegistryItem(struct _REG_CHANGE *a1)
{
  const wchar_t *v2; // rcx
  int v3; // r13d
  wchar_t *v4; // rsi
  WCHAR *v5; // rax
  WCHAR *v6; // rax
  const WCHAR *v7; // rdx
  char *v8; // rdi
  LSTATUS v9; // eax
  BYTE *v10; // rax
  HKEY v11; // rcx
  __int64 v12; // r15
  _WORD *v13; // r12
  wchar_t *v14; // r14
  _WORD *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // eax
  const BYTE *v19; // rcx
  __int64 v20; // r15
  __int64 v21; // rcx
  SIZE_T v22; // r14
  char *v23; // r12
  __int64 v24; // r14
  DWORD nSize; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD Type; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h]
  BYTE Data[256]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = (const wchar_t *)*((_QWORD *)a1 + 1);
  v3 = 0;
  hKey = 0LL;
  Type = 0;
  v28 = 0LL;
  v4 = wcschr(v2, 0x25u);
  if ( !v4 )
    goto LABEL_9;
  v5 = (WCHAR *)LocalAlloc(0, 0x208uLL);
  v4 = (wchar_t *)v5;
  if ( !v5 )
    return;
  nSize = ExpandEnvironmentStringsW(*((LPCWSTR *)a1 + 1), v5, 0x104u);
  if ( nSize - 1 <= 0x103 )
  {
LABEL_8:
    v28 = *((_QWORD *)a1 + 1);
    *((_QWORD *)a1 + 1) = v4;
LABEL_9:
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           0,
           0x2001Fu,
           &hKey) )
    {
      return;
    }
    v7 = *(const WCHAR **)a1;
    v8 = (char *)Data;
    nSize = 256;
    v9 = RegQueryValueExW(hKey, v7, 0LL, &Type, Data, &nSize);
    if ( !v9 )
      goto LABEL_14;
    if ( (unsigned int)(v9 - 2) <= 1 )
    {
      if ( *((_DWORD *)a1 + 4) <= 1u )
      {
        v19 = (const BYTE *)*((_QWORD *)a1 + 1);
        v20 = -1LL;
        do
          ++v20;
        while ( *(_WORD *)&v19[2 * v20] );
        RegSetValueExW(hKey, *(LPCWSTR *)a1, 0, 1u, v19, 2 * v20 + 2);
      }
      goto LABEL_57;
    }
    v10 = (BYTE *)LocalAlloc(0, nSize);
    v11 = hKey;
    v8 = (char *)v10;
    if ( !v10 )
    {
LABEL_58:
      RegCloseKey(v11);
      return;
    }
    if ( !RegQueryValueExW(hKey, *(LPCWSTR *)a1, 0LL, &Type, v10, &nSize) )
    {
LABEL_14:
      v12 = -1LL;
      v13 = v8;
      *(_WORD *)&v8[2 * ((unsigned __int64)nSize >> 1) - 2] = 0;
      v14 = (wchar_t *)v8;
      while ( v14 && *v14 )
      {
        v14 = wcschr(v14, 0x2Cu);
        if ( v14 )
          *v14 = 0;
        if ( (unsigned int)_o__wcsicmp(v13, *((_QWORD *)a1 + 1)) )
          goto LABEL_37;
        if ( *((_DWORD *)a1 + 4) <= 1u )
          goto LABEL_53;
        if ( *((_DWORD *)a1 + 4) != 2 )
        {
LABEL_37:
          if ( !v14 )
            break;
          *v14++ = 44;
          v13 = v14;
        }
        else
        {
          if ( v14 )
          {
            v15 = v14 + 1;
            v16 = -1LL;
            do
              ++v16;
            while ( v15[v16] );
            if ( (int)v16 + 1 >= (unsigned int)((__int64)&v8[2 * ((unsigned __int64)nSize >> 1) - (_QWORD)v14 - 2] >> 1) )
            {
              v18 = (__int64)&v8[2 * ((unsigned __int64)nSize >> 1) - (_QWORD)v14 - 2] >> 1;
            }
            else
            {
              v17 = -1LL;
              do
                ++v17;
              while ( v15[v17] );
              v18 = v17 + 1;
            }
            memmove_0(v13, v15, 2LL * v18);
          }
          else
          {
            *v13 = 0;
          }
          v3 = 1;
        }
      }
      if ( *((_DWORD *)a1 + 4) <= 1u )
      {
        v21 = -1LL;
        do
          ++v21;
        while ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v21) );
        v22 = nSize + 4LL + 2 * v21;
        v23 = (char *)LocalAlloc(0, v22);
        if ( v23 )
        {
          v24 = v22 >> 1;
          *(_WORD *)v23 = 0;
          if ( *((_DWORD *)a1 + 4) == 1 )
          {
            StringCchCopyW(v23, v24, *((char **)a1 + 1));
            StringCchCatW((unsigned __int16 *)v23, v24, (char *)L",");
          }
          StringCchCatW((unsigned __int16 *)v23, v24, v8);
          if ( !*((_DWORD *)a1 + 4) )
          {
            StringCchCatW((unsigned __int16 *)v23, v24, (char *)L",");
            StringCchCatW((unsigned __int16 *)v23, v24, *((char **)a1 + 1));
          }
          if ( v8 != (char *)Data )
            LocalFree(v8);
          v8 = v23;
          goto LABEL_51;
        }
      }
      if ( v3 )
      {
        do
LABEL_51:
          ++v12;
        while ( *(_WORD *)&v8[2 * v12] );
        RegSetValueExW(hKey, *(LPCWSTR *)a1, 0, 1u, (const BYTE *)v8, 2 * v12 + 2);
      }
    }
LABEL_53:
    if ( v8 != (char *)Data )
      LocalFree(v8);
    if ( v4 )
    {
      LocalFree(v4);
      *((_QWORD *)a1 + 1) = v28;
    }
LABEL_57:
    v11 = hKey;
    goto LABEL_58;
  }
  LocalFree(v4);
  if ( nSize )
  {
    v6 = (WCHAR *)LocalAlloc(0, 2LL * (nSize + 1));
    v4 = (wchar_t *)v6;
    if ( v6 )
    {
      if ( !ExpandEnvironmentStringsW(*((LPCWSTR *)a1 + 1), v6, nSize) )
      {
        LocalFree(v4);
        return;
      }
      goto LABEL_8;
    }
  }
}
