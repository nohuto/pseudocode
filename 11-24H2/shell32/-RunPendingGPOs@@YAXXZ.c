/*
 * XREFs of ?RunPendingGPOs@@YAXXZ @ 0x1801348C8
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x180134514 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800EFEB8 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?RemovePathFromCommand@@YAPEBGPEBG@Z @ 0x1802CD08C (-RemovePathFromCommand@@YAPEBGPEBG@Z.c)
 */

void __fastcall RunPendingGPOs(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned int i; // ebx
  const wchar_t *v5; // rax
  __int64 v6; // rcx
  const wchar_t *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  DWORD lpcbData; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+54h] [rbp-B4h] BYREF
  _BYTE v14[16]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR ValueName[16]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR Data[64]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR szCmdName[264]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR Buffer[264]; // [rsp+318h] [rbp+210h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &Shell32_ActiveSetup_RunPendingGPOs_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  hKey = 0LL;
  lpcbData = 0;
  cbData = 0;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 1u, &hKey) )
  {
    GetTempPathW(0x104u, Buffer);
    v3 = 1LL;
    for ( i = 1; ; v3 = i )
    {
      StringCchPrintfW(ValueName, 16LL, L"Path%d", v3);
      lpcbData = 520;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)szCmdName, &lpcbData) )
        break;
      StringCchPrintfW(ValueName, 16LL, L"Section%d", i);
      cbData = 128;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)Data, &cbData) )
        break;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
      {
        v5 = RemovePathFromCommand(szCmdName);
        McTemplateU0z_EtwEventWriteTransfer(v6, (__int64)&Shell32_ActiveSetup_RunSetupCommand_Start, v5);
      }
      RunSetupCommandW(0LL, szCmdName, Data, Buffer, 0LL, 0LL, 5u, 0LL);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
      {
        v7 = RemovePathFromCommand(szCmdName);
        McTemplateU0z_EtwEventWriteTransfer(v8, (__int64)&Shell32_ActiveSetup_RunSetupCommand_Stop, v7);
      }
      ++i;
    }
    RegCloseKey(hKey);
  }
  RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      &Shell32_ActiveSetup_RunPendingGPOs_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
}
