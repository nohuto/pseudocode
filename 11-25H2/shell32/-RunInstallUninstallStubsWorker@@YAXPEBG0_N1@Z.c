/*
 * XREFs of ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x18012D844
 * Callers:
 *     RunInstallUninstallStubs @ 0x18012D770 (RunInstallUninstallStubs.c)
 * Callees:
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x18007E960 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?RunPendingGPOs@@YAXXZ @ 0x18012DBF8 (-RunPendingGPOs@@YAXXZ.c)
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x18012DE64 (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall RunInstallUninstallStubsWorker(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        bool a3,
        bool a4)
{
  BOOL v4; // esi
  const WCHAR *v7; // r15
  WCHAR *v9; // rbx
  ULONG v10; // eax
  WCHAR *v11; // rax
  int v12; // edi
  DWORD i; // r14d
  LSTATUS v14; // eax
  HWND v15; // rcx
  ULONG nSize; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v19; // [rsp+68h] [rbp-98h] BYREF
  DWORD dwDisposition[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Data[80]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR NameBuffer[136]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 1;
  v7 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)a1,
      (__int64)&Shell32_ActiveSetup_RunInstallUninstallStubsWorker_Start,
      a2);
  nSize = 129;
  hKey = 0LL;
  v19 = 0LL;
  v9 = NameBuffer;
  if ( !GetUserNameExW((EXTENDED_NAME_FORMAT)65538, NameBuffer, &nSize) )
  {
    v10 = nSize;
    if ( nSize <= 0x102 )
    {
LABEL_9:
      NameBuffer[0] = 0;
      goto LABEL_10;
    }
    ++nSize;
    v11 = (WCHAR *)LocalAlloc(0x40u, 2LL * (v10 + 2));
    v9 = v11;
    if ( !v11 )
    {
LABEL_8:
      v9 = NameBuffer;
      goto LABEL_9;
    }
    if ( !GetUserNameExW((EXTENDED_NAME_FORMAT)65538, v11, &nSize) )
    {
      LocalFree(v9);
      goto LABEL_8;
    }
  }
LABEL_10:
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, v7, 0, 9u, &hKey)
    || (dwDisposition[0] = 0,
        RegCreateKeyExW(HKEY_CURRENT_USER, v7, 0, (LPWSTR)&pszStart, 0, 0x2001Fu, 0LL, &v19, dwDisposition)) )
  {
LABEL_30:
    RunPendingGPOs();
  }
  else
  {
    if ( a1 )
    {
      RunOneInstallStub(hKey, v19, a1, v9, -1, a3, a4);
      goto LABEL_30;
    }
    dwDisposition[0] = 160;
    if ( RegQueryValueExW(hKey, L"NoIE4StubProcessing", 0LL, 0LL, (LPBYTE)Data, dwDisposition)
      || *CharUpperW(Data) != 89 )
    {
      v12 = 0;
      while ( 1 )
      {
        if ( !v4 )
          goto LABEL_29;
        v4 = 0;
        if ( v12 == 1 )
          v4 = RunOneInstallStub(hKey, v19, L"{89820200-ECBD-11cf-8B85-00AA005B4383}", v9, 1, a3, a4) != 0;
        for ( i = 0; ; ++i )
        {
          dwDisposition[0] = 80;
          v14 = RegEnumKeyExW(hKey, i, Data, dwDisposition, 0LL, 0LL, 0LL, 0LL);
          if ( v14 == 234 )
            continue;
          if ( v14 )
            break;
          if ( (v12 != 1 || lstrcmpiW(Data, L"{89820200-ECBD-11cf-8B85-00AA005B4383}"))
            && RunOneInstallStub(hKey, v19, Data, v9, v12, a3, a4) )
          {
            v4 = 1;
          }
        }
        if ( (unsigned int)++v12 >= 3 )
        {
LABEL_29:
          v7 = a2;
          goto LABEL_30;
        }
      }
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v19 )
    RegCloseKey(v19);
  if ( v9 != NameBuffer )
    LocalFree(v9);
  v15 = g_hwndInstStubProgress;
  if ( g_hwndInstStubProgress )
  {
    DestroyWindow(g_hwndInstStubProgress);
    g_hwndInstStubProgress = 0LL;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)v15,
      (__int64)&Shell32_ActiveSetup_RunInstallUninstallStubsWorker_Stop,
      v7);
}
