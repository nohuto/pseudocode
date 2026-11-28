/*
 * XREFs of ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800D6C08
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800CF22C (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 *     ?GetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800D6AC8 (-GetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_str.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180023F48 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x180027020 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180046EB8 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800475CC (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180077A50 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800C9B68 (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800CAAAC (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x1800CB144 (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800CB2A0 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Get_buffer_view@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AU_Buffer_view@12@XZ @ 0x1800CB45C (-_Get_buffer_view@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AU_Buf.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800CC0E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@AEBU?$_Smanip@_J@0@@Z @ 0x1800D79D4 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@AEB.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_3_::_lambda_1_::operator() @ 0x1800D7B14 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetDesktopBinaryFriendlyName_--_3_--_lambda_1.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName(
        __int64 a1,
        __int64 **a2,
        __int64 a3)
{
  unsigned __int64 v4; // r8
  LPCWSTR *v5; // rcx
  unsigned __int64 v6; // rax
  LPCWSTR *v7; // rcx
  const WCHAR *v8; // rcx
  HANDLE FileW; // rax
  const char *v10; // r9
  void *v11; // rbx
  unsigned int LastError; // ebx
  const char *v13; // r9
  __int64 result; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  DWORD FinalPathNameByHandleW; // eax
  unsigned __int64 v20; // rax
  __int64 v21; // rax
  const WCHAR *v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  int v25; // eax
  unsigned int v26; // edi
  const WCHAR *v27; // rdx
  DWORD FileVersionInfoSize; // eax
  DWORD v29; // edi
  void *v30; // rsi
  const WCHAR *v31; // rdx
  const char *v32; // r9
  const char *v33; // r9
  __int64 v34; // rax
  __int64 v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rdi
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  const WCHAR *v43; // rdx
  BOOL v44; // edi
  const struct std::nothrow_t *v45; // rdx
  const struct std::nothrow_t *v46; // rdx
  unsigned int v47; // edi
  const struct std::nothrow_t *v48; // rdx
  int v49; // eax
  unsigned int v50; // ebx
  unsigned int v51; // ebx
  const struct std::nothrow_t *v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  const struct std::nothrow_t *v56; // rdx
  __int64 v57; // rax
  const struct std::nothrow_t *v58; // rdx
  unsigned int v59[4]; // [rsp+40h] [rbp-428h] BYREF
  __m128i v60; // [rsp+50h] [rbp-418h] BYREF
  LPVOID v61; // [rsp+60h] [rbp-408h] BYREF
  void *v62; // [rsp+68h] [rbp-400h] BYREF
  int v63; // [rsp+70h] [rbp-3F8h]
  unsigned int puLen; // [rsp+74h] [rbp-3F4h] BYREF
  DWORD dwHandle; // [rsp+78h] [rbp-3F0h] BYREF
  LPVOID lpBuffer; // [rsp+80h] [rbp-3E8h] BYREF
  void *Src[3]; // [rsp+88h] [rbp-3E0h] BYREF
  _BYTE v68[16]; // [rsp+A0h] [rbp-3C8h] BYREF
  _BYTE v69[8]; // [rsp+B0h] [rbp-3B8h] BYREF
  _BYTE v70[128]; // [rsp+B8h] [rbp-3B0h] BYREF
  _BYTE v71[104]; // [rsp+138h] [rbp-330h] BYREF
  LPCWSTR lpSubBlock[3]; // [rsp+1A0h] [rbp-2C8h] BYREF
  unsigned __int64 v73; // [rsp+1B8h] [rbp-2B0h]
  LPCWSTR lpFileName[2]; // [rsp+1C0h] [rbp-2A8h] BYREF
  unsigned __int64 v75; // [rsp+1D0h] [rbp-298h]
  unsigned __int64 v76; // [rsp+1D8h] [rbp-290h]
  LPCWSTR lpwstrFilename[2]; // [rsp+1E0h] [rbp-288h] BYREF
  __int64 v78; // [rsp+1F0h] [rbp-278h]
  unsigned __int64 v79; // [rsp+1F8h] [rbp-270h]
  _QWORD v80[3]; // [rsp+200h] [rbp-268h] BYREF
  char v81; // [rsp+218h] [rbp-250h]
  WCHAR szFilePath[264]; // [rsp+220h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+0h]

  try
  {
    v63 = 0;
    if ( *(_QWORD *)(a3 + 16) )
    {
      _o_terminate(a1);
    }
    else
    {
      v4 = (unsigned __int64)a2[2];
      if ( !v4 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1225,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x80004005LL);
        return 2147500037LL;
      }
      *(_OWORD *)lpFileName = 0LL;
      v75 = 0LL;
      v76 = 0LL;
      if ( (unsigned __int64)a2[3] > 7 )
        a2 = (__int64 **)*a2;
      std::wstring::_Construct<2,wchar_t const *>(lpFileName, a2, v4);
      v5 = lpFileName;
      if ( v76 > 7 )
        v5 = (LPCWSTR *)lpFileName[0];
      v6 = v75;
      if ( v75 >= 8 )
      {
        if ( !(unsigned int)_o__wcsnicmp(v5, L"\\device\\", 8LL)
          && 8 == _mm_srli_si128(*(__m128i *)&off_180392928, 8).m128i_u32[0] )
        {
          v60.m128i_i64[0] = (__int64)L"\\\\?\\";
          v60.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"\\\\?\\");
          *(__m128i *)lpSubBlock = v60;
          v60 = *(__m128i *)&off_180392928;
          v49 = Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(
                  lpFileName,
                  &v60,
                  (__m128i *)lpSubBlock,
                  0);
          v50 = v49;
          if ( v49 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x122D,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v49);
            std::wstring::_Tidy_deallocate((__int64)lpFileName);
            return v50;
          }
          goto LABEL_17;
        }
        v6 = v75;
      }
      v7 = lpFileName;
      if ( v76 > 7 )
        v7 = (LPCWSTR *)lpFileName[0];
      if ( v6 < 0xC
        || (unsigned int)_o__wcsnicmp(v7, L"\\systemroot\\", 12LL)
        || 12 != _mm_srli_si128(*(__m128i *)&off_180392908, 8).m128i_u32[0] )
      {
        goto LABEL_17;
      }
    }
    v15 = std::_WChar_traits<wchar_t>::length((__int64)L"%SYSTEMROOT%\\");
    v60.m128i_i64[0] = v16;
    v60.m128i_i64[1] = v15;
    *(__m128i *)lpSubBlock = v60;
    v60 = *(__m128i *)&off_180392908;
    v17 = Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(lpFileName, &v60, (__m128i *)lpSubBlock, 0);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1231,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v17);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return v18;
    }
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1, 0LL);
LABEL_17:
    v8 = (const WCHAR *)lpFileName;
    if ( v76 > 7 )
      v8 = lpFileName[0];
    FileW = CreateFileW(v8, 0x80000000, 7u, 0LL, 3u, 0, 0LL);
    v11 = FileW;
    v62 = FileW;
    if ( FileW == (HANDLE)-1LL || !FileW )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1239,
                    (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                    v10);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v62);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return LastError;
    }
    memset_0(szFilePath, 0, 0x20AuLL);
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(v11, szFilePath, 0x104u, 0);
    if ( !FinalPathNameByHandleW )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x123E,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x80004005LL);
      CloseHandle(v11);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return 2147500037LL;
    }
    if ( FinalPathNameByHandleW >= 0x105 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x123F,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x80004005LL);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v62);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return 2147500037LL;
    }
    *(_OWORD *)lpwstrFilename = 0LL;
    v78 = 0LL;
    v79 = 0LL;
    v20 = std::_WChar_traits<wchar_t>::length((__int64)szFilePath);
    std::wstring::_Construct<1,wchar_t *>(lpwstrFilename, szFilePath, v20);
    v21 = std::_WChar_traits<wchar_t>::length((__int64)&::Src);
    v22 = (const WCHAR *)std::_WChar_traits<wchar_t>::length((__int64)L"\\\\?\\", v21);
    v60.m128i_i64[0] = v23;
    v60.m128i_i64[1] = v24;
    lpSubBlock[0] = (LPCWSTR)L"\\\\?\\";
    lpSubBlock[1] = v22;
    v25 = Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(lpwstrFilename, (__m128i *)lpSubBlock, &v60, 0);
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1242,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v25);
      std::wstring::_Tidy_deallocate((__int64)lpwstrFilename);
      CloseHandle(v11);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return v26;
    }
    dwHandle = 0;
    v27 = (const WCHAR *)lpwstrFilename;
    if ( v79 > 7 )
      v27 = lpwstrFilename[0];
    FileVersionInfoSize = GetFileVersionInfoSizeExW(3u, v27, &dwHandle);
    v29 = FileVersionInfoSize;
    if ( !FileVersionInfoSize )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x124A,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x80004005LL);
      std::wstring::_Tidy_deallocate((__int64)lpwstrFilename);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v62);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return 2147500037LL;
    }
    v30 = operator new[](FileVersionInfoSize);
    memset_0(v30, 0, v29);
    v60.m128i_i64[0] = (__int64)v30;
    v61 = 0LL;
    v59[0] = 0;
    v31 = (const WCHAR *)lpwstrFilename;
    if ( v79 > 7 )
      v31 = lpwstrFilename[0];
    if ( !GetFileVersionInfoExW(3u, v31, 0, v29, v30) )
    {
      v51 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x1256,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              v32);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&v60, v52);
      std::wstring::_Tidy_deallocate((__int64)lpwstrFilename);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v62);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return v51;
    }
    lpBuffer = 0LL;
    puLen = 0;
    if ( VerQueryValueW(v30, L"\\VarFileInfo\\Translation", &lpBuffer, &puLen) )
    {
      if ( puLen )
      {
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v68);
        v34 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)v69, (__int64)L"\\StringFileInfo\\");
        v35 = std::wostream::operator<<(v34, std::uppercase);
        std::wios::fill(v35 + *(int *)(*(_QWORD *)v35 + 4LL), 48LL);
        v36 = std::setw(lpSubBlock, 4LL);
        v37 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v35, v36);
        v38 = std::wostream::operator<<(v37, std::hex);
        v39 = std::wostream::operator<<(v38, *(unsigned __int16 *)lpBuffer);
        v40 = std::setw(Src, 4LL);
        v41 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v39, v40);
        v42 = std::wostream::operator<<(v41, *((unsigned __int16 *)lpBuffer + 1));
        std::operator<<<wchar_t,std::char_traits<wchar_t>>(v42, (__int64)L"\\FileDescription");
        v80[0] = &v61;
        v80[1] = v59;
        v80[2] = a3;
        v81 = 1;
        std::wstring::wstring(lpSubBlock);
        v63 = 5;
        std::wstringbuf::_Get_buffer_view((__int64)v70, (__int64)Src);
        if ( Src[0] )
          std::wstring::assign((char *)lpSubBlock, Src[0], (unsigned __int64)Src[1]);
        v43 = (const WCHAR *)lpSubBlock;
        if ( v73 > 7 )
          v43 = lpSubBlock[0];
        v44 = VerQueryValueW(v30, v43, &v61, v59);
        std::wstring::_Tidy_deallocate((__int64)lpSubBlock);
        if ( v44 )
        {
          v81 = 0;
          Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_3_::_lambda_1_::operator()(v80);
          std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v71);
          std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v71);
          if ( v30 )
            operator delete(v30, v45);
          std::wstring::_Tidy_deallocate((__int64)lpwstrFilename);
          CloseHandle(v11);
          std::wstring::_Tidy_deallocate((__int64)lpFileName);
          return 0LL;
        }
        if ( VerQueryValueW(v30, L"\\StringFileInfo\\040904B0\\FileDescription", &v61, v59) )
        {
          if ( v61 && v59[0] )
          {
            lpSubBlock[0] = (LPCWSTR)v61;
            lpSubBlock[1] = (LPCWSTR)v59[0];
            v53 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v80, (__int64)lpSubBlock);
            std::string::operator=(a3, v53);
            std::string::_Tidy_deallocate(v80);
          }
LABEL_73:
          std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v68);
          std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&v60, v56);
          std::wstring::_Tidy_deallocate((__int64)lpwstrFilename);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v62);
          std::wstring::_Tidy_deallocate((__int64)lpFileName);
          return 0LL;
        }
        if ( VerQueryValueW(v30, L"\\StringFileInfo\\040904E4\\FileDescription", &v61, v59) )
        {
          if ( v61 && v59[0] )
          {
            lpSubBlock[0] = (LPCWSTR)v61;
            lpSubBlock[1] = (LPCWSTR)v59[0];
            v54 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v80, (__int64)lpSubBlock);
            std::string::operator=(a3, v54);
            std::string::_Tidy_deallocate(v80);
          }
          goto LABEL_73;
        }
        if ( VerQueryValueW(v30, L"\\StringFileInfo\\04090000\\FileDescription", &v61, v59) )
        {
          if ( v61 && v59[0] )
          {
            lpSubBlock[0] = (LPCWSTR)v61;
            lpSubBlock[1] = (LPCWSTR)v59[0];
            v55 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v80, (__int64)lpSubBlock);
            std::string::operator=(a3, v55);
            std::string::_Tidy_deallocate(v80);
          }
          goto LABEL_73;
        }
        if ( v61 && v59[0] )
        {
          lpSubBlock[0] = (LPCWSTR)v61;
          lpSubBlock[1] = (LPCWSTR)v59[0];
          v57 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v80, (__int64)lpSubBlock);
          std::string::operator=(a3, v57);
          std::string::_Tidy_deallocate(v80);
        }
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v68);
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&v60, v58);
        std::wstring::_Tidy_deallocate((__int64)lpwstrFilename);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v62);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        return 2147500037LL;
      }
      v47 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x1262,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              v33);
      if ( v30 )
        operator delete(v30, v48);
    }
    else
    {
      v47 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x1261,
              (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              v33);
      if ( v30 )
        operator delete(v30, v46);
    }
    std::wstring::_Tidy_deallocate((__int64)lpwstrFilename);
    CloseHandle(v11);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    result = v47;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x127D,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v13);
  }
  return result;
}
