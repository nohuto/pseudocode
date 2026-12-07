/*
 * XREFs of BlackScreenDiagnostics::GetCurrentProcessVersionInfo
 * Callers:
 *     ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callees:
 *     ??$?0AEBV?$allocator@E@std@@$$V@?$_Compressed_pair@V?$allocator@E@std@@V?$_Vector_val@U?$_Simple_types@E@std@@@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBV?$allocator@E@1@@Z
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z
 *     ??$_Construct_n@$$V@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?length@?$_WChar_traits@G@std@@SA_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

int __fastcall BlackScreenDiagnostics::GetCurrentProcessVersionInfo(char *a1)
{
  unsigned __int64 v2; // rax
  const void *v3; // rcx
  HANDLE CurrentProcess; // rax
  DWORD v5; // eax
  __int64 v6; // rcx
  bool v8; // al
  const WCHAR *v9; // rcx
  DWORD FileVersionInfoSizeW; // eax
  DWORD v11; // eax
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  bool v14; // al
  int v15; // r8d
  void *v16; // r9
  const WCHAR *v17; // rcx
  DWORD LastError; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned int v21; // r8d
  unsigned __int64 v22; // rax
  int v23; // [rsp+20h] [rbp-E0h]
  unsigned int v24; // [rsp+28h] [rbp-D8h]
  int v25; // [rsp+30h] [rbp-D0h]
  DWORD dwSize; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int puLen; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-B8h] BYREF
  LPCVOID pBlock; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lptstrFilename[4]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v31[8]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v32; // [rsp+98h] [rbp-68h]
  __int128 v33; // [rsp+A8h] [rbp-58h]
  __int16 v34; // [rsp+B8h] [rbp-48h]
  WCHAR ExeName[264]; // [rsp+C0h] [rbp-40h] BYREF

  v2 = std::_WChar_traits<unsigned short>::length((__int64)L"Unknown");
  std::wstring::_Assign<unsigned short>(a1, v3, v2);
  dwSize = 260;
  memset_0(ExeName, 0, 0x208uLL);
  CurrentProcess = GetCurrentProcess();
  if ( QueryFullProcessImageNameW(CurrentProcess, 0, ExeName, &dwSize) )
  {
    std::wstring::wstring(lptstrFilename, (__int64)ExeName);
    v8 = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)lptstrFilename);
    v9 = (const WCHAR *)lptstrFilename;
    if ( v8 )
    {
      v9 = lptstrFilename[0];
    }
    FileVersionInfoSizeW = GetFileVersionInfoSizeW(v9, 0LL);
    if ( FileVersionInfoSizeW )
    {
      std::_Compressed_pair<std::allocator<unsigned char>,std::_Vector_val<std::_Simple_types<unsigned char>>,1>::_Compressed_pair<std::allocator<unsigned char>,std::_Vector_val<std::_Simple_types<unsigned char>>,1>(
        &pBlock,
        FileVersionInfoSizeW);
      std::vector<unsigned char>::_Construct_n<>((void **)&pBlock, v13);
      v14 = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)lptstrFilename);
      v17 = (const WCHAR *)lptstrFilename;
      if ( v14 )
      {
        v17 = lptstrFilename[0];
      }
      if ( GetFileVersionInfoW(v17, 0, v15 - (_DWORD)v16, v16) )
      {
        lpBuffer = 0LL;
        puLen = 0;
        if ( VerQueryValueW(pBlock, L"\\", &lpBuffer, &puLen) )
        {
          *(_OWORD *)v31 = 0LL;
          v34 = 0;
          v32 = 0LL;
          v33 = 0LL;
          v21 = *((_DWORD *)lpBuffer + 3);
          v25 = (unsigned __int16)v21;
          v24 = HIWORD(v21);
          v23 = *((unsigned __int16 *)lpBuffer + 4);
          StringCchPrintfW(v31, 0x19uLL, (size_t *)L"%hu.%hu.%hu.%hu", HIWORD(*((_DWORD *)lpBuffer + 2)), v23, v24, v25);
          v22 = std::_WChar_traits<unsigned short>::length((__int64)v31);
          std::wstring::_Assign<unsigned short>(a1, v31, v22);
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredArgs(v20, 0, 0);
        }
      }
      else
      {
        LastError = GetLastError();
        MicrosoftTelemetryAssertTriggeredArgs(v19, LastError, 0);
      }
      std::vector<unsigned char>::_Tidy((__int64)&pBlock);
    }
    else
    {
      v11 = GetLastError();
      MicrosoftTelemetryAssertTriggeredArgs(v12, v11, 0);
    }
    return std::wstring::_Tidy_deallocate((__int64)lptstrFilename);
  }
  else
  {
    v5 = GetLastError();
    return MicrosoftTelemetryAssertTriggeredArgs(v6, v5, 0);
  }
}
