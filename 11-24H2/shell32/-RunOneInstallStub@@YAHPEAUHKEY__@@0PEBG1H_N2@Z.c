/*
 * XREFs of ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x180134B34
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x180134514 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18010815C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?GetVersionFromString@@YAJPEBGPEAK1@Z @ 0x1801355B8 (-GetVersionFromString@@YAJPEBGPEAK1@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?ConfirmUninstall@@YAIPEBG@Z @ 0x1802CCE48 (-ConfirmUninstall@@YAIPEBG@Z.c)
 *     ?IndicateProgress@@YAXPEBGH@Z @ 0x1802CCF98 (-IndicateProgress@@YAXPEBGH@Z.c)
 *     ?ShellComponentSetup@@YAXPEBG0@Z @ 0x1802CD1A0 (-ShellComponentSetup@@YAXPEBG0@Z.c)
 *     McTemplateU0zttt_EtwEventWriteTransfer @ 0x1802CD214 (McTemplateU0zttt_EtwEventWriteTransfer.c)
 *     ShellExecuteRegApp @ 0x180584DAC (ShellExecuteRegApp.c)
 */

__int64 __fastcall RunOneInstallStub(
        HKEY a1,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        bool a6,
        char a7)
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
  int v24; // eax
  int v25; // eax
  int v26; // eax
  bool v27; // [rsp+50h] [rbp-B0h]
  unsigned int v28; // [rsp+54h] [rbp-ACh]
  unsigned int v29; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v30; // [rsp+5Ch] [rbp-A4h] BYREF
  PCWSTR psz2; // [rsp+60h] [rbp-A0h]
  HKEY hKey; // [rsp+68h] [rbp-98h]
  HKEY phkResult; // [rsp+70h] [rbp-90h] BYREF
  HKEY hkey; // [rsp+78h] [rbp-88h] BYREF
  DWORD pdwType; // [rsp+80h] [rbp-80h] BYREF
  DWORD cbData; // [rsp+84h] [rbp-7Ch] BYREF
  BYTE v37[4]; // [rsp+88h] [rbp-78h] BYREF
  DWORD v38; // [rsp+8Ch] [rbp-74h] BYREF
  DWORD v39; // [rsp+90h] [rbp-70h] BYREF
  BYTE Data[4]; // [rsp+94h] [rbp-6Ch] BYREF
  BYTE v41[2]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR v42[12]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v43[24]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 v44[28]; // [rsp+F8h] [rbp-8h] BYREF
  WCHAR psz1[136]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v46[264]; // [rsp+240h] [rbp+140h] BYREF
  unsigned __int16 pvData[264]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR String[264]; // [rsp+660h] [rbp+560h] BYREF

  v7 = 0;
  psz2 = a4;
  hKey = a2;
  v28 = 0;
  hkey = 0LL;
  v10 = 1;
  if ( RegOpenKeyExW(a1, a3, 0, 1u, &hkey) )
    return v28;
  v11 = !a6;
  *(_DWORD *)Data = 0;
  pdwType = 0;
  phkResult = 0LL;
  v27 = !a6;
  if ( a7 )
  {
    v38 = 0;
    v39 = 4;
    v16 = 0;
    ValueW = RegGetValueW(hkey, 0LL, L"Enabled", 0x10000012u, &v38, v37, &v39);
    v18 = ValueW;
    if ( ValueW )
    {
      if ( ValueW != 234 )
        goto LABEL_23;
      LOWORD(v18) = 13;
LABEL_24:
      v18 = (unsigned __int16)v18 | 0x80070000;
LABEL_25:
      v27 = !a6;
      if ( v18 >= 0 )
      {
        v11 = v16 != 0;
        v27 = v16 != 0;
      }
      goto LABEL_3;
    }
    LOWORD(v18) = 13;
    if ( v38 == 4 )
    {
      v23 = *(_DWORD *)v37 == 1;
      if ( *(_DWORD *)v37 > 1u )
        goto LABEL_24;
    }
    else
    {
      if ( v39 != 4 || (unsigned __int16)(*(_WORD *)v37 - 48) > 1u )
        goto LABEL_24;
      v23 = *(_WORD *)v37 == 49;
    }
    v18 = 0;
    LOBYTE(v16) = v23;
LABEL_23:
    if ( v18 <= 0 )
      goto LABEL_25;
    goto LABEL_24;
  }
LABEL_3:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
    McTemplateU0zttt_EtwEventWriteTransfer(
      (unsigned __int8)a7,
      (unsigned int)&Shell32_ActiveSetup_RunOneInstallStub_Start,
      (_DWORD)a3,
      a6,
      a7,
      v11);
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
    memset_0(v46, 0, 0x208uLL);
    if ( v12 )
      SHRegGetStringEx(hkey, 0LL, L"ShellComponent", 2u, v46, 0x104u);
    v13 = String;
    if ( (int)SHLoadRegUIStringW(hkey, L"LocalizedName", String, 260LL) < 0 )
    {
      cbData = 520;
      if ( SHQueryValueExW(hkey, &pszStart, 0LL, &pdwType, String, &cbData) || pdwType != 1 )
      {
        v13 = v46;
        if ( !v46[0] )
          v13 = pvData;
      }
    }
    if ( !*(_DWORD *)Data )
    {
      if ( RegOpenKeyExW(a2, a3, 0, 1u, &phkResult) )
        goto LABEL_15;
      *(_DWORD *)v37 = 0;
      cbData = 4;
      if ( !RegQueryValueExW(hkey, L"DontAsk", 0LL, &pdwType, v37, &cbData)
        && (pdwType == 4 || pdwType == 3 && cbData == 4)
        && *(_DWORD *)v37 == 1 )
      {
        goto LABEL_15;
      }
      if ( a5 == -1 )
      {
LABEL_115:
        if ( *(_DWORD *)v37 == 2 || ConfirmUninstall(v13) == 6 )
        {
          IndicateProgress(v13, 0);
          ShellExecuteRegApp(pvData, 10LL);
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
            v28 = 1;
            goto LABEL_15;
          }
          if ( *a3 != 62 )
            goto LABEL_115;
LABEL_121:
          if ( a5 && (a5 != 1 || *a3 != 60) )
            goto LABEL_15;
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
          goto LABEL_115;
LABEL_15:
        v14 = v27;
        goto LABEL_16;
      }
      goto LABEL_121;
    }
    v39 = 0;
    v19 = 0;
    v38 = 0;
    v29 = 0;
    v20 = 0;
    v30 = 0;
    *(_DWORD *)v37 = 0;
    cbData = 4;
    if ( RegQueryValueExW(hkey, L"CloneUser", 0LL, &pdwType, v37, &cbData)
      || pdwType != 4 && (pdwType != 3 || cbData != 4) )
    {
      *(_DWORD *)v37 = 0;
    }
    cbData = 48;
    if ( RegQueryValueExW(hkey, L"Version", 0LL, &pdwType, (LPBYTE)v43, &cbData)
      || pdwType != 1
      || (int)GetVersionFromString(v43, &v39, &v38) < 0 )
    {
      v10 = 0;
      v21 = 0;
    }
    else
    {
      v21 = v39;
      v7 = v38;
    }
    cbData = 20;
    if ( RegQueryValueExW(hkey, L"Locale", 0LL, &pdwType, v41, &cbData) || pdwType != 1 )
      *(_WORD *)v41 = 0;
    if ( RegOpenKeyExW(hKey, a3, 0, 3u, &phkResult) )
    {
      phkResult = 0LL;
    }
    else
    {
      cbData = 48;
      if ( !RegQueryValueExW(phkResult, L"Version", 0LL, &pdwType, (LPBYTE)v44, &cbData)
        && pdwType == 1
        && (int)GetVersionFromString(v44, &v29, &v30) >= 0 )
      {
        v19 = v29;
        v20 = v30;
      }
      if ( *(_WORD *)v41 )
      {
        cbData = 20;
        if ( !RegQueryValueExW(phkResult, L"Locale", 0LL, &pdwType, (LPBYTE)v42, &cbData)
          && pdwType == 1
          && !lstrcmpW((LPCWSTR)v41, v42) )
        {
          *(_WORD *)v41 = 0;
        }
      }
      if ( *(_DWORD *)v37 )
      {
        cbData = 258;
        if ( RegQueryValueExW(phkResult, L"Username", 0LL, &pdwType, (LPBYTE)psz1, &cbData) || pdwType != 1 )
          psz1[0] = 0;
      }
    }
    if ( !phkResult || v10 && (v21 > v19 || v21 == v19 && v7 > v20) || *(_WORD *)v41 )
    {
      v22 = psz2;
    }
    else
    {
      if ( !*(_DWORD *)v37 )
        goto LABEL_15;
      v22 = psz2;
      if ( !StrCmpIW(psz1, psz2) )
        goto LABEL_15;
    }
    if ( a5 == -1 )
    {
LABEL_84:
      IndicateProgress(v13, 1);
      v14 = v27;
      if ( v27 )
      {
        if ( v46[0] )
          ShellComponentSetup(v46, pvData);
        else
          ShellExecuteRegApp(pvData, 10LL);
      }
      if ( !phkResult )
      {
        RegCreateKeyExW(hKey, a3, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
        if ( !phkResult )
          goto LABEL_18;
      }
      if ( v10 )
      {
        v24 = lstrlenW(v43);
        RegSetValueExW(phkResult, L"Version", 0, 1u, (const BYTE *)v43, 2 * v24 + 2);
      }
      if ( *(_WORD *)v41 )
      {
        v25 = lstrlenW((LPCWSTR)v41);
        RegSetValueExW(phkResult, L"Locale", 0, 1u, v41, 2 * v25 + 2);
      }
      if ( *(_DWORD *)v37 )
      {
        v26 = lstrlenW(v22);
        RegSetValueExW(phkResult, L"Username", 0, 1u, (const BYTE *)v22, 2 * v26 + 2);
      }
LABEL_16:
      if ( phkResult )
        RegCloseKey(phkResult);
LABEL_18:
      RegCloseKey(hkey);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
        McTemplateU0zttt_EtwEventWriteTransfer(
          (unsigned __int8)a7,
          (unsigned int)&Shell32_ActiveSetup_RunOneInstallStub_Stop,
          (_DWORD)a3,
          a6,
          a7,
          v14);
      return v28;
    }
    if ( a5 )
    {
      if ( a5 == 1 )
      {
        if ( *a3 == 60 )
          goto LABEL_96;
        if ( *a3 != 62 )
          goto LABEL_84;
LABEL_90:
        if ( !a5 )
        {
          v28 = 1;
          goto LABEL_15;
        }
        if ( a5 != 1 )
          goto LABEL_15;
LABEL_96:
        v14 = v27;
        if ( *a3 == 62 )
          v28 = 1;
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
        goto LABEL_15;
      goto LABEL_84;
    }
    goto LABEL_90;
  }
  RegCloseKey(hkey);
  return 0LL;
}
