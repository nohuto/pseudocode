/*
 * XREFs of ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z
 * Callees:
 *     ?ConfirmUninstall@@YAIPEBG@Z
 *     ?GetVersionFromString@@YAJPEBGPEAK1@Z
 *     ?IndicateProgress@@YAXPEBGH@Z
 *     ?ShellComponentSetup@@YAXPEBG0@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 *     McTemplateU0zttt_EtwEventWriteTransfer
 *     memset_0
 *     ShellExecuteRegApp
 */

__int64 __fastcall RunOneInstallStub(
        HKEY a1,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        bool a6,
        bool a7)
{
  DWORD v7; // r15d
  int v10; // r13d
  char v11; // si
  int v12; // ebx
  WCHAR *v13; // r12
  char v14; // bl
  int v16; // ebx
  LSTATUS ValueW; // eax
  signed int v18; // ecx
  unsigned int v19; // ebx
  unsigned int v20; // r14d
  DWORD v21; // esi
  const WCHAR *v22; // rsi
  bool v23; // zf
  void *v24; // r8
  int v25; // eax
  int v26; // eax
  int v27; // eax
  void *v28; // r8
  bool v29; // [rsp+50h] [rbp-B0h]
  unsigned int v30; // [rsp+54h] [rbp-ACh]
  unsigned int v31; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v32; // [rsp+5Ch] [rbp-A4h] BYREF
  PCWSTR psz2; // [rsp+60h] [rbp-A0h]
  HKEY hKey; // [rsp+68h] [rbp-98h]
  HKEY phkResult; // [rsp+70h] [rbp-90h] BYREF
  HKEY hkey; // [rsp+78h] [rbp-88h] BYREF
  DWORD pdwType; // [rsp+80h] [rbp-80h] BYREF
  DWORD cbData; // [rsp+84h] [rbp-7Ch] BYREF
  BYTE v39[4]; // [rsp+88h] [rbp-78h] BYREF
  DWORD v40; // [rsp+8Ch] [rbp-74h] BYREF
  DWORD v41; // [rsp+90h] [rbp-70h] BYREF
  BYTE Data[4]; // [rsp+94h] [rbp-6Ch] BYREF
  BYTE v43[2]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR v44[12]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v45[24]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 v46[28]; // [rsp+F8h] [rbp-8h] BYREF
  WCHAR psz1[136]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v48[264]; // [rsp+240h] [rbp+140h] BYREF
  WCHAR pvData[264]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR String[264]; // [rsp+660h] [rbp+560h] BYREF

  v7 = 0;
  psz2 = a4;
  hKey = a2;
  v30 = 0;
  hkey = 0LL;
  v10 = 1;
  if ( RegOpenKeyExW(a1, a3, 0, 1u, &hkey) )
  {
    return v30;
  }
  v11 = !a6;
  *(_DWORD *)Data = 0;
  pdwType = 0;
  phkResult = 0LL;
  v29 = !a6;
  if ( a7 )
  {
    v40 = 0;
    v41 = 4;
    v16 = 0;
    ValueW = RegGetValueW(hkey, 0LL, L"Enabled", 0x10000012u, &v40, v39, &v41);
    v18 = ValueW;
    if ( ValueW )
    {
      if ( ValueW != 234 )
      {
        goto LABEL_23;
      }
      LOWORD(v18) = 13;
LABEL_24:
      v18 = (unsigned __int16)v18 | 0x80070000;
LABEL_25:
      v29 = !a6;
      if ( v18 >= 0 )
      {
        v11 = v16 != 0;
        v29 = v16 != 0;
      }
      goto LABEL_3;
    }
    LOWORD(v18) = 13;
    if ( v40 == 4 )
    {
      v23 = *(_DWORD *)v39 == 1;
      if ( *(_DWORD *)v39 > 1u )
      {
        goto LABEL_24;
      }
    }
    else
    {
      if ( v41 != 4 || (unsigned __int16)(*(_WORD *)v39 - 48) > 1u )
      {
        goto LABEL_24;
      }
      v23 = *(_WORD *)v39 == 49;
    }
    v18 = 0;
    LOBYTE(v16) = v23;
LABEL_23:
    if ( v18 <= 0 )
    {
      goto LABEL_25;
    }
    goto LABEL_24;
  }
LABEL_3:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
  {
    McTemplateU0zttt_EtwEventWriteTransfer(a7, &Shell32_ActiveSetup_RunOneInstallStub_Start, a3, a6, a7, v11);
  }
  cbData = 520;
  if ( !SHQueryValueExW(hkey, L"StubPath", 0LL, &pdwType, pvData, &cbData) && pdwType - 1 <= 1 )
  {
    cbData = 4;
    if ( !RegQueryValueExW(hkey, L"IsInstalled", 0LL, &pdwType, Data, &cbData)
      && (pdwType == 4 || pdwType == 3 && cbData == 4) )
    {
      v12 = *(_DWORD *)Data;
    }
    else
    {
      v12 = 1;
      *(_DWORD *)Data = 1;
    }
    memset_0(v48, 0, 0x208uLL);
    if ( v12 )
    {
      SHRegGetStringEx(hkey, 0LL, L"ShellComponent", 2u, v48, 0x104u);
    }
    v13 = String;
    if ( (int)SHLoadRegUIStringW((__int64)hkey, (__int64)L"LocalizedName", (__int64)String, 260LL) < 0 )
    {
      cbData = 520;
      if ( SHQueryValueExW(hkey, &pszStart, 0LL, &pdwType, String, &cbData) || pdwType != 1 )
      {
        v13 = v48;
        if ( !v48[0] )
        {
          v13 = pvData;
        }
      }
    }
    if ( !*(_DWORD *)Data )
    {
      if ( RegOpenKeyExW(a2, a3, 0, 1u, &phkResult) )
      {
        goto LABEL_15;
      }
      *(_DWORD *)v39 = 0;
      cbData = 4;
      if ( !RegQueryValueExW(hkey, L"DontAsk", 0LL, &pdwType, v39, &cbData)
        && (pdwType == 4 || pdwType == 3 && cbData == 4)
        && *(_DWORD *)v39 == 1 )
      {
        goto LABEL_15;
      }
      if ( a5 == -1 )
      {
LABEL_115:
        if ( *(_DWORD *)v39 == 2 || (unsigned int)ConfirmUninstall(v13) == 6 )
        {
          IndicateProgress(v13, 0);
          ShellExecuteRegApp(pvData, 10, v28);
          RegCloseKey(phkResult);
          phkResult = 0LL;
          RegDeleteKeyExW(a2, a3, 0, 0);
        }
        goto LABEL_15;
      }
      if ( a5 )
      {
        if ( a5 == 1 )
        {
          if ( *a3 == 60 )
          {
LABEL_124:
            v30 = 1;
            goto LABEL_15;
          }
          if ( *a3 != 62 )
          {
            goto LABEL_115;
          }
LABEL_121:
          if ( a5 && (a5 != 1 || *a3 != 60) )
          {
            goto LABEL_15;
          }
          goto LABEL_124;
        }
      }
      else if ( *a3 == 62 )
      {
        goto LABEL_115;
      }
      if ( a5 == 2 )
      {
        if ( *a3 == 60 )
        {
          goto LABEL_115;
        }
LABEL_15:
        v14 = v29;
        goto LABEL_16;
      }
      goto LABEL_121;
    }
    v41 = 0;
    v19 = 0;
    v40 = 0;
    v31 = 0;
    v20 = 0;
    v32 = 0;
    *(_DWORD *)v39 = 0;
    cbData = 4;
    if ( RegQueryValueExW(hkey, L"CloneUser", 0LL, &pdwType, v39, &cbData)
      || pdwType != 4 && (pdwType != 3 || cbData != 4) )
    {
      *(_DWORD *)v39 = 0;
    }
    cbData = 48;
    if ( RegQueryValueExW(hkey, L"Version", 0LL, &pdwType, (LPBYTE)v45, &cbData)
      || pdwType != 1
      || (int)GetVersionFromString(v45, &v41, &v40) < 0 )
    {
      v10 = 0;
      v21 = 0;
    }
    else
    {
      v21 = v41;
      v7 = v40;
    }
    cbData = 20;
    if ( RegQueryValueExW(hkey, L"Locale", 0LL, &pdwType, v43, &cbData) || pdwType != 1 )
    {
      *(_WORD *)v43 = 0;
    }
    if ( RegOpenKeyExW(hKey, a3, 0, 3u, &phkResult) )
    {
      phkResult = 0LL;
    }
    else
    {
      cbData = 48;
      if ( !RegQueryValueExW(phkResult, L"Version", 0LL, &pdwType, (LPBYTE)v46, &cbData)
        && pdwType == 1
        && (int)GetVersionFromString(v46, &v31, &v32) >= 0 )
      {
        v19 = v31;
        v20 = v32;
      }
      if ( *(_WORD *)v43 )
      {
        cbData = 20;
        if ( !RegQueryValueExW(phkResult, L"Locale", 0LL, &pdwType, (LPBYTE)v44, &cbData)
          && pdwType == 1
          && !lstrcmpW((LPCWSTR)v43, v44) )
        {
          *(_WORD *)v43 = 0;
        }
      }
      if ( *(_DWORD *)v39 )
      {
        cbData = 258;
        if ( RegQueryValueExW(phkResult, L"Username", 0LL, &pdwType, (LPBYTE)psz1, &cbData) || pdwType != 1 )
        {
          psz1[0] = 0;
        }
      }
    }
    if ( !phkResult || v10 && (v21 > v19 || v21 == v19 && v7 > v20) || *(_WORD *)v43 )
    {
      v22 = psz2;
    }
    else
    {
      if ( !*(_DWORD *)v39 )
      {
        goto LABEL_15;
      }
      v22 = psz2;
      if ( !StrCmpIW(psz1, psz2) )
      {
        goto LABEL_15;
      }
    }
    if ( a5 == -1 )
    {
LABEL_84:
      IndicateProgress(v13, 1);
      v14 = v29;
      if ( v29 )
      {
        if ( v48[0] )
        {
          ShellComponentSetup(v48, pvData);
        }
        else
        {
          ShellExecuteRegApp(pvData, 10, v24);
        }
      }
      if ( !phkResult )
      {
        RegCreateKeyExW(hKey, a3, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
        if ( !phkResult )
        {
          goto LABEL_18;
        }
      }
      if ( v10 )
      {
        v25 = lstrlenW(v45);
        RegSetValueExW(phkResult, L"Version", 0, 1u, (const BYTE *)v45, 2 * v25 + 2);
      }
      if ( *(_WORD *)v43 )
      {
        v26 = lstrlenW((LPCWSTR)v43);
        RegSetValueExW(phkResult, L"Locale", 0, 1u, v43, 2 * v26 + 2);
      }
      if ( *(_DWORD *)v39 )
      {
        v27 = lstrlenW(v22);
        RegSetValueExW(phkResult, L"Username", 0, 1u, (const BYTE *)v22, 2 * v27 + 2);
      }
LABEL_16:
      if ( phkResult )
      {
        RegCloseKey(phkResult);
      }
LABEL_18:
      RegCloseKey(hkey);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
      {
        McTemplateU0zttt_EtwEventWriteTransfer(a7, &Shell32_ActiveSetup_RunOneInstallStub_Stop, a3, a6, a7, v14);
      }
      return v30;
    }
    if ( a5 )
    {
      if ( a5 == 1 )
      {
        if ( *a3 == 60 )
        {
          goto LABEL_96;
        }
        if ( *a3 != 62 )
        {
          goto LABEL_84;
        }
LABEL_90:
        if ( !a5 )
        {
          v30 = 1;
          goto LABEL_15;
        }
        if ( a5 != 1 )
        {
          goto LABEL_15;
        }
LABEL_96:
        v14 = v29;
        if ( *a3 == 62 )
        {
          v30 = 1;
        }
        goto LABEL_16;
      }
    }
    else if ( *a3 == 60 )
    {
      goto LABEL_84;
    }
    if ( a5 == 2 )
    {
      if ( *a3 != 62 )
      {
        goto LABEL_15;
      }
      goto LABEL_84;
    }
    goto LABEL_90;
  }
  RegCloseKey(hkey);
  return 0LL;
}
