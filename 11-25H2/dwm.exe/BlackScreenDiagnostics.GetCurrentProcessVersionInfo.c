/*
 * XREFs of BlackScreenDiagnostics::GetCurrentProcessVersionInfo
 * Callers:
 *     ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callees:
 *     ??$_Construct_n@$$V@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memmove_0
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

void __fastcall BlackScreenDiagnostics::GetCurrentProcessVersionInfo(_QWORD *a1, __int64 a2, __int64 a3)
{
  _WORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  HANDLE CurrentProcess; // rax
  DWORD v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  const WCHAR *v11; // r8
  DWORD FileVersionInfoSizeW; // eax
  DWORD v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  DWORD v18; // r8d
  void *v19; // r9
  const WCHAR *v20; // r10
  DWORD LastError; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned __int64 v25; // rdx
  char *v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // rbx
  DWORD dwSize[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *lpBuffer; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID lpBuffer_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-A0h]
  LPCWSTR lptstrFilename[4]; // [rsp+70h] [rbp-98h] BYREF
  _OWORD Src[3]; // [rsp+90h] [rbp-78h] BYREF
  __int16 v35; // [rsp+C0h] [rbp-48h]
  WCHAR ExeName[264]; // [rsp+C8h] [rbp-40h] BYREF

  if ( a1[3] < 7uLL )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)a1,
      7uLL,
      a3,
      L"Unknown");
  }
  else
  {
    v4 = a1;
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)a1, 7LL, a3) )
    {
      v4 = *(_WORD **)v6;
    }
    *(_QWORD *)(v6 + 16) = v5;
    memmove_0(v4, L"Unknown", 0xEuLL);
    v4[7] = 0;
  }
  dwSize[0] = 260;
  memset_0(ExeName, 0, 0x208uLL);
  CurrentProcess = GetCurrentProcess();
  if ( QueryFullProcessImageNameW(CurrentProcess, 0, ExeName, dwSize) )
  {
    std::wstring::wstring(lptstrFilename, ExeName);
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(
           (__int64)lptstrFilename,
           v10,
           (__int64)lptstrFilename) )
    {
      v11 = lptstrFilename[0];
    }
    FileVersionInfoSizeW = GetFileVersionInfoSizeW(v11, 0LL);
    if ( FileVersionInfoSizeW )
    {
      v32 = 0LL;
      *(_OWORD *)lpBuffer_8 = 0LL;
      std::vector<unsigned char>::_Construct_n<>(lpBuffer_8, FileVersionInfoSizeW);
      if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(
             (__int64)lptstrFilename,
             v17,
             (unsigned int)(LODWORD(lpBuffer_8[1]) - LODWORD(lpBuffer_8[0]))) )
      {
        v20 = lptstrFilename[0];
      }
      if ( GetFileVersionInfoW(v20, 0, v18, v19) )
      {
        lpBuffer = 0LL;
        dwSize[1] = 0;
        if ( VerQueryValueW(lpBuffer_8[0], L"\\", (LPVOID *)&lpBuffer, &dwSize[1]) )
        {
          memset(Src, 0, sizeof(Src));
          v35 = 0;
          StringCchPrintfW(
            (unsigned __int16 *)Src,
            0x19uLL,
            (size_t *)L"%hu.%hu.%hu.%hu",
            lpBuffer[5],
            lpBuffer[4],
            lpBuffer[7],
            lpBuffer[6]);
          v25 = -1LL;
          do
          {
            ++v25;
          }
          while ( *((_WORD *)Src + v25) );
          if ( v25 > a1[3] )
          {
            std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
              (__int64)a1,
              v25,
              v24,
              Src);
          }
          else
          {
            v26 = (char *)a1;
            if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)a1, v25, v24) )
            {
              v26 = (char *)*a1;
            }
            a1[2] = v27;
            v28 = 2 * v27;
            memmove_0(v26, Src, 2 * v27);
            *(_WORD *)&v26[v28] = 0;
          }
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredArgs(v23, 0, 0);
        }
      }
      else
      {
        LastError = GetLastError();
        MicrosoftTelemetryAssertTriggeredArgs(v22, LastError, 0);
      }
      std::vector<unsigned char>::_Tidy((__int64)lpBuffer_8);
    }
    else
    {
      v13 = GetLastError();
      MicrosoftTelemetryAssertTriggeredArgs(v14, v13, 0);
    }
    std::wstring::~wstring((__int64)lptstrFilename, v15, v16);
  }
  else
  {
    v8 = GetLastError();
    MicrosoftTelemetryAssertTriggeredArgs(v9, v8, 0);
  }
}
