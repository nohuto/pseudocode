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
  const WCHAR *v10; // r8
  DWORD FileVersionInfoSizeW; // eax
  DWORD v12; // eax
  __int64 v13; // rcx
  DWORD v14; // r8d
  void *v15; // r9
  const WCHAR *v16; // r10
  DWORD LastError; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned __int64 v21; // rdx
  char *v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rbx
  DWORD dwSize[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *lpBuffer; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID lpBuffer_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h]
  LPCWSTR lptstrFilename[4]; // [rsp+70h] [rbp-98h] BYREF
  _OWORD Src[3]; // [rsp+90h] [rbp-78h] BYREF
  __int16 v31; // [rsp+C0h] [rbp-48h]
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
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)a1) )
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
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)lptstrFilename) )
    {
      v10 = lptstrFilename[0];
    }
    FileVersionInfoSizeW = GetFileVersionInfoSizeW(v10, 0LL);
    if ( FileVersionInfoSizeW )
    {
      v28 = 0LL;
      *(_OWORD *)lpBuffer_8 = 0LL;
      std::vector<unsigned char>::_Construct_n<>(lpBuffer_8, FileVersionInfoSizeW);
      if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)lptstrFilename) )
      {
        v16 = lptstrFilename[0];
      }
      if ( GetFileVersionInfoW(v16, 0, v14, v15) )
      {
        lpBuffer = 0LL;
        dwSize[1] = 0;
        if ( VerQueryValueW(lpBuffer_8[0], L"\\", (LPVOID *)&lpBuffer, &dwSize[1]) )
        {
          memset(Src, 0, sizeof(Src));
          v31 = 0;
          StringCchPrintfW(
            (unsigned __int16 *)Src,
            0x19uLL,
            (size_t *)L"%hu.%hu.%hu.%hu",
            lpBuffer[5],
            lpBuffer[4],
            lpBuffer[7],
            lpBuffer[6]);
          v21 = -1LL;
          do
          {
            ++v21;
          }
          while ( *((_WORD *)Src + v21) );
          if ( v21 > a1[3] )
          {
            std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
              (__int64)a1,
              v21,
              v20,
              Src);
          }
          else
          {
            v22 = (char *)a1;
            if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)a1) )
            {
              v22 = (char *)*a1;
            }
            a1[2] = v23;
            v24 = 2 * v23;
            memmove_0(v22, Src, 2 * v23);
            *(_WORD *)&v22[v24] = 0;
          }
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredArgs(v19, 0, 0);
        }
      }
      else
      {
        LastError = GetLastError();
        MicrosoftTelemetryAssertTriggeredArgs(v18, LastError, 0);
      }
      std::vector<unsigned char>::_Tidy((__int64)lpBuffer_8);
    }
    else
    {
      v12 = GetLastError();
      MicrosoftTelemetryAssertTriggeredArgs(v13, v12, 0);
    }
    std::wstring::~wstring((__int64)lptstrFilename);
  }
  else
  {
    v8 = GetLastError();
    MicrosoftTelemetryAssertTriggeredArgs(v9, v8, 0);
  }
}
