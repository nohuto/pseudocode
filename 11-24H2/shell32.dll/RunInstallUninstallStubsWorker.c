/*
 * XREFs of ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z
 * Callers:
 *     RunInstallUninstallStubs
 * Callees:
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z
 *     ?RunPendingGPOs@@YAXXZ
 *     __security_check_cookie
 *     McTemplateU0z_EtwEventWriteTransfer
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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // edi
  DWORD i; // r14d
  LSTATUS v17; // eax
  HWND v18; // rcx
  ULONG nSize; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v22; // [rsp+68h] [rbp-98h] BYREF
  DWORD dwDisposition[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Data[80]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR NameBuffer[136]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 1;
  v7 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
  {
    McTemplateU0z_EtwEventWriteTransfer((__int64)a1, &Shell32_ActiveSetup_RunInstallUninstallStubsWorker_Start, a2);
  }
  nSize = 129;
  hKey = 0LL;
  v22 = 0LL;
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
        RegCreateKeyExW(HKEY_CURRENT_USER, v7, 0, (LPWSTR)&pszStart, 0, 0x2001Fu, 0LL, &v22, dwDisposition)) )
  {
LABEL_30:
    RunPendingGPOs(v13, v12, v14);
  }
  else
  {
    if ( a1 )
    {
      RunOneInstallStub(hKey, v22, a1, v9, -1, a3, a4);
      goto LABEL_30;
    }
    dwDisposition[0] = 160;
    if ( RegQueryValueExW(hKey, L"NoIE4StubProcessing", 0LL, 0LL, (LPBYTE)Data, dwDisposition)
      || *CharUpperW(Data) != 89 )
    {
      v15 = 0;
      while ( 1 )
      {
        if ( !v4 )
        {
          goto LABEL_29;
        }
        v4 = 0;
        if ( v15 == 1 )
        {
          v4 = RunOneInstallStub(hKey, v22, L"{89820200-ECBD-11cf-8B85-00AA005B4383}", v9, 1, a3, a4) != 0;
        }
        for ( i = 0; ; ++i )
        {
          dwDisposition[0] = 80;
          v17 = RegEnumKeyExW(hKey, i, Data, dwDisposition, 0LL, 0LL, 0LL, 0LL);
          if ( v17 == 234 )
          {
            continue;
          }
          if ( v17 )
          {
            break;
          }
          if ( (v15 != 1 || lstrcmpiW(Data, L"{89820200-ECBD-11cf-8B85-00AA005B4383}"))
            && (unsigned int)RunOneInstallStub(hKey, v22, Data, v9, v15, a3, a4) )
          {
            v4 = 1;
          }
        }
        if ( (unsigned int)++v15 >= 3 )
        {
LABEL_29:
          v7 = a2;
          goto LABEL_30;
        }
      }
    }
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( v22 )
  {
    RegCloseKey(v22);
  }
  if ( v9 != NameBuffer )
  {
    LocalFree(v9);
  }
  v18 = g_hwndInstStubProgress;
  if ( g_hwndInstStubProgress )
  {
    DestroyWindow(g_hwndInstStubProgress);
    g_hwndInstStubProgress = 0LL;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
  {
    McTemplateU0z_EtwEventWriteTransfer((__int64)v18, &Shell32_ActiveSetup_RunInstallUninstallStubsWorker_Stop, v7);
  }
}
