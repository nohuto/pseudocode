/*
 * XREFs of ?QueryFeedbackArchiveDirectoryForFeedbackId@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_WPEAPEA_W@Z @ 0x180291460
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18004F17C (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007A004 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180201C2C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::QueryFeedbackArchiveDirectoryForFeedbackId(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        wchar_t **a3)
{
  unsigned int v5; // ebx
  int appended; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  size_t v10; // rbx
  wchar_t *v11; // rax
  LPCWSTR *v12; // r8
  HRESULT v13; // eax
  wchar_t *v14; // r11
  _QWORD v16[2]; // [rsp+20h] [rbp-40h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+30h] [rbp-30h] BYREF
  int v18; // [rsp+40h] [rbp-20h]
  unsigned __int64 v19; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( a3 )
  {
    *a3 = 0LL;
    std::wstring::wstring((__int64)lpFileName, &off_1803AAEB0);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1, 0LL);
    v16[0] = a2;
    v16[1] = std::_WChar_traits<wchar_t>::length((__int64)a2);
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpFileName, v16);
    v5 = appended;
    if ( appended >= 0 )
    {
      v9 = (const WCHAR *)lpFileName;
      if ( v19 > 7 )
        v9 = lpFileName[0];
      if ( GetFileAttributesW(v9) == -1 )
      {
        v5 = 267;
LABEL_17:
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        return v5;
      }
      v10 = (unsigned int)(v18 + 1);
      v11 = (wchar_t *)operator new[](2 * v10, (const struct std::nothrow_t *)&std::nothrow);
      if ( v11 )
      {
        v12 = lpFileName;
        if ( v19 > 7 )
          v12 = (LPCWSTR *)lpFileName[0];
        v13 = StringCchCopyW(v11, v10, (wchar_t *)v12);
        v5 = v13;
        if ( v13 >= 0 )
        {
          *a3 = v14;
          v5 = 0;
          goto LABEL_17;
        }
        v7 = (unsigned int)v13;
        v8 = 5861LL;
      }
      else
      {
        v5 = -2147024882;
        v7 = 2147942414LL;
        v8 = 5859LL;
      }
    }
    else
    {
      v7 = (unsigned int)appended;
      v8 = 5850LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v7);
    goto LABEL_17;
  }
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x16D2,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80070057LL);
  return v5;
}
