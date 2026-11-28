/*
 * XREFs of ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18008D800
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x18008CE7C (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18008CFD8 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804EBB24 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$ShellNewItemExtAndProgId@AEAHAEAPEBGAEAY0EA@GAEAJ@ShellNewItemMenuTelemetry@@SAXAEAHAEAPEBGAEAY0EA@GAEAJ@Z @ 0x1804E7364 (--$ShellNewItemExtAndProgId@AEAHAEAPEBGAEAY0EA@GAEAJ@ShellNewItemMenuTelemetry@@SAXAEAHAEAPEBGAE.c)
 */

__int64 __fastcall _HasShellNew(LPCWSTR lpSubKey, char a2, HKEY *a3, struct NEWOBJECTINFO *a4)
{
  int v4; // r14d
  unsigned int v8; // ebx
  int v9; // edi
  int v10; // esi
  LPCWSTR *v11; // r14
  HKEY v13; // rdi
  int ValueW; // eax
  bool v15; // zf
  WCHAR v16; // cx
  __int64 v17; // rsi
  LSTATUS v18; // eax
  bool v19; // zf
  unsigned int v20; // eax
  LSTATUS v21; // eax
  HKEY v22; // rcx
  const unsigned __int16 *v23; // r8
  _WORD *v24; // rcx
  __int16 v25; // ax
  _WORD *v26; // rax
  unsigned int v28; // [rsp+44h] [rbp-BCh] BYREF
  HKEY v29; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v30; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v33; // [rsp+68h] [rbp-98h] BYREF
  LPCWSTR v34; // [rsp+70h] [rbp-90h] BYREF
  DWORD pcchOut; // [rsp+78h] [rbp-88h] BYREF
  DWORD v36; // [rsp+7Ch] [rbp-84h] BYREF
  DWORD Type[4]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszAssoc[64]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SubKey[64]; // [rsp+110h] [rbp+10h] BYREF
  _WORD pvData[40]; // [rsp+190h] [rbp+90h] BYREF

  v4 = 0;
  v15 = *lpSubKey == 46;
  v34 = lpSubKey;
  v8 = 0;
  if ( v15 )
    goto LABEL_9;
  v9 = 0;
  v10 = 0;
  v11 = (LPCWSTR *)&off_180615FC8;
  do
  {
    if ( v10 )
      break;
    if ( !StrCmpICW(lpSubKey, *v11) )
      v9 = 1;
    v10 = 1;
    ++v11;
  }
  while ( !v9 );
  v4 = 0;
  if ( v9 )
  {
LABEL_9:
    pcchOut = 128;
    v13 = 0LL;
    ValueW = RegGetValueW(HKEY_CLASSES_ROOT, lpSubKey, 0LL, 2u, 0LL, pszAssoc, &pcchOut);
    v15 = ValueW == 0;
    if ( ValueW )
    {
      v16 = 0;
      pszAssoc[0] = 0;
      if ( ValueW <= 0 )
      {
LABEL_14:
        if ( v15 && v16 )
        {
          v17 = 64LL;
          StringCchPrintfW(SubKey, 64LL, L"%s\\CLSID", pszAssoc);
          pcchOut = 78;
          v18 = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, 0LL, 2u, 0LL, pvData, &pcchOut);
          v19 = v18 == 0;
          if ( v18 )
          {
            pvData[0] = 0;
            if ( v18 > 0 )
              v19 = 0;
            if ( !v19 )
              goto LABEL_21;
          }
          StringCchPrintfW(SubKey, 64LL, L"CLSID\\%s", pvData);
          phkResult = 0LL;
          v8 = 0;
          if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &phkResult) )
          {
            v29 = 0LL;
            if ( !RegOpenKeyExW(phkResult, L"ShellNew", 0, 0x20019u, &v29) )
            {
              v36 = 0;
              if ( (RegQueryValueExW(v29, L"FileName", 0LL, &v36, 0LL, 0LL) || v36 - 1 > 1)
                && (RegQueryValueExW(v29, L"Command", 0LL, &v36, 0LL, 0LL) || v36 - 1 > 1)
                && RegQueryValueExW(v29, L"Data", 0LL, 0LL, 0LL, 0LL)
                && RegQueryValueExW(v29, L"NullFile", 0LL, 0LL, 0LL, 0LL)
                && RegQueryValueExW(v29, L"Directory", 0LL, 0LL, 0LL, 0LL) )
              {
                RegCloseKey(v29);
              }
              else
              {
                v13 = v29;
                v8 = 1;
              }
            }
            RegCloseKey(phkResult);
            if ( v8 && a4 )
              StringCchPrintfW((unsigned __int16 *)a4 + 334, 260LL, L"%s\\ShellNew", SubKey, 0LL);
          }
          v28 = v8;
          v20 = v8;
          if ( !v8 )
          {
LABEL_21:
            v8 = 0;
            hKey = 0LL;
            if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 0x20019u, &hKey) )
            {
              v33 = 0LL;
              v21 = RegOpenKeyExW(hKey, pszAssoc, 0, 0x20019u, &v33);
              v22 = hKey;
              if ( !v21 )
              {
                RegCloseKey(hKey);
                v22 = v33;
                v4 = 1;
                hKey = v33;
              }
              v30 = 0LL;
              if ( !RegOpenKeyExW(v22, L"ShellNew", 0, 0x20019u, &v30) )
              {
                Type[0] = 0;
                if ( (RegQueryValueExW(v30, L"FileName", 0LL, Type, 0LL, 0LL) || Type[0] - 1 > 1)
                  && (RegQueryValueExW(v30, L"Command", 0LL, Type, 0LL, 0LL) || Type[0] - 1 > 1)
                  && RegQueryValueExW(v30, L"Data", 0LL, 0LL, 0LL, 0LL)
                  && RegQueryValueExW(v30, L"NullFile", 0LL, 0LL, 0LL, 0LL)
                  && RegQueryValueExW(v30, L"Directory", 0LL, 0LL, 0LL, 0LL) )
                {
                  RegCloseKey(v30);
                }
                else
                {
                  v13 = v30;
                  v8 = 1;
                }
              }
              RegCloseKey(hKey);
              if ( v8 && a4 )
              {
                v23 = L"%s\\%s\\ShellNew";
                if ( !v4 )
                  v23 = L"%s\\ShellNew";
                StringCchPrintfW((unsigned __int16 *)a4 + 334, 260LL, v23, lpSubKey, pszAssoc);
              }
            }
            v28 = v8;
            v20 = v8;
          }
          pcchOut = 0;
          if ( v20 )
          {
            pcchOut = 64;
            pcchOut = AssocQueryStringW(0x800u, ASSOCSTR_FRIENDLYDOCNAME, pszAssoc, 0LL, SubKey, &pcchOut);
            if ( (pcchOut & 0x80000000) != 0 )
            {
              v8 = 0;
              v28 = 0;
            }
            else if ( a4 )
            {
              v24 = (_WORD *)((char *)a4 + 20);
              do
              {
                if ( v17 == -2147483582 )
                  break;
                v25 = *(_WORD *)((char *)v24 + (char *)SubKey - ((char *)a4 + 20));
                if ( !v25 )
                  break;
                *v24++ = v25;
                --v17;
              }
              while ( v17 );
              v26 = v24 - 1;
              if ( v17 )
                v26 = v24;
              *v26 = 0;
            }
          }
          if ( a2 )
            ShellNewItemMenuTelemetry::ShellNewItemExtAndProgId<int &,unsigned short const * &,unsigned short (&)[64],long &>(
              &v28,
              &v34,
              pszAssoc,
              &pcchOut);
          if ( v8 && a3 )
          {
            *a3 = v13;
          }
          else if ( v13 )
          {
            RegCloseKey(v13);
          }
        }
        return v8;
      }
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    }
    else
    {
      v16 = pszAssoc[0];
    }
    v15 = ValueW == 0;
    goto LABEL_14;
  }
  return v8;
}
