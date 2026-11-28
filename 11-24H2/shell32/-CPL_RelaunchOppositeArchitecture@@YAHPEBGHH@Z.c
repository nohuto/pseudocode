/*
 * XREFs of ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z @ 0x18028200C
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x180282304 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18012A2F0 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall CPL_RelaunchOppositeArchitecture(const unsigned __int16 *a1, WORD a2, int a3)
{
  unsigned int v6; // edi
  UINT SystemWow64DirectoryW; // eax
  const WCHAR *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rsi
  WCHAR *v14; // rbx
  HWND v15; // rcx
  _PROCESS_INFORMATION ProcessInformation; // [rsp+50h] [rbp-B0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v19[8]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v20; // [rsp+F0h] [rbp-10h]
  __int128 v21; // [rsp+100h] [rbp+0h]
  __int64 v22; // [rsp+110h] [rbp+10h]
  wchar_t v23; // [rsp+118h] [rbp+18h]
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR pszPathOut[520]; // [rsp+330h] [rbp+230h] BYREF

  v6 = 0;
  SystemWow64DirectoryW = GetSystemWow64DirectoryW(Buffer, 0x104u);
  if ( SystemWow64DirectoryW && SystemWow64DirectoryW <= 0x104 )
  {
    v8 = L"rundll32.exe";
    if ( !a3 )
      v8 = L"RunLegacyCplElevated.exe";
    if ( PathCchCombine(pszPathOut, 0x208uLL, Buffer, v8) >= 0 )
    {
      v9 = -1LL;
      v23 = aSSShell32Dll44[28];
      v10 = -1LL;
      *(_OWORD *)v19 = *(_OWORD *)L"\"%s\" \"%s\\shell32.dll\",#44 %s";
      v20 = *(_OWORD *)L"\\shell32.dll\",#44 %s";
      v21 = *(_OWORD *)L".dll\",#44 %s";
      v22 = *(_QWORD *)L"4 %s";
      do
        ++v10;
      while ( a1[v10] );
      v11 = -1LL;
      do
        ++v11;
      while ( pszPathOut[v11] );
      v12 = v11 + v10;
      do
        ++v9;
      while ( Buffer[v9] );
      v13 = v9 + v12 + 29;
      v14 = (WCHAR *)LocalAlloc(0x40u, 2 * v13);
      if ( v14 )
      {
        memset_0(&StartupInfo, 0, sizeof(StartupInfo));
        memset(&ProcessInformation, 0, sizeof(ProcessInformation));
        if ( (int)StringCchPrintfW(v14, v13, v19, pszPathOut, Buffer, a1) >= 0 )
        {
          StartupInfo.cb = 104;
          StartupInfo.wShowWindow = a2;
          StartupInfo.dwFlags = 1;
          v6 = CreateProcessW(pszPathOut, v14, 0LL, 0LL, 0, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation);
          if ( v6 )
          {
            SHProcessMessagesUntilEvent(v15, ProcessInformation.hProcess, 0xFFFFFFFF);
            CloseHandle(ProcessInformation.hProcess);
            CloseHandle(ProcessInformation.hThread);
          }
        }
        LocalFree(v14);
      }
    }
  }
  return v6;
}
