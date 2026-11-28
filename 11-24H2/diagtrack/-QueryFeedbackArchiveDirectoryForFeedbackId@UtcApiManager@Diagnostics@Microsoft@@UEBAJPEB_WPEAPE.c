/*
 * XREFs of ?QueryFeedbackArchiveDirectoryForFeedbackId@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_WPEAPEA_W@Z @ 0x18024DB70
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002E6F0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180119018 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019DB84 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::QueryFeedbackArchiveDirectoryForFeedbackId(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        wchar_t **a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rax
  int appended; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  const WCHAR *v10; // rax
  __int64 v11; // rbx
  const wchar_t *v12; // rax
  wchar_t *v13; // r11
  int v14; // eax
  wchar_t *v15; // r11
  int v17[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v18[16]; // [rsp+30h] [rbp-38h] BYREF
  int v19; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a3 )
  {
    *a3 = 0LL;
    std::wstring::wstring((__int64)v18, &off_18039CA90);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v18, 1, 0LL);
    *(_QWORD *)v17 = a2;
    v6 = -1LL;
    do
      ++v6;
    while ( a2[v6] );
    *(_QWORD *)&v17[2] = v6;
    appended = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)v18, v17);
    v5 = appended;
    if ( appended >= 0 )
    {
      v10 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v18);
      if ( GetFileAttributesW(v10) == -1 )
      {
        v5 = 267;
LABEL_15:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
        return v5;
      }
      v11 = (unsigned int)(v19 + 1);
      if ( operator new[](2 * v11, (const struct std::nothrow_t *)&std::nothrow) )
      {
        v12 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v18);
        v14 = StringCchCopyW(v13, v11, v12);
        v5 = v14;
        if ( v14 >= 0 )
        {
          *a3 = v15;
          v5 = 0;
          goto LABEL_15;
        }
        v8 = (unsigned int)v14;
        v9 = 5862LL;
      }
      else
      {
        v5 = -2147024882;
        v8 = 2147942414LL;
        v9 = 5860LL;
      }
    }
    else
    {
      v8 = (unsigned int)appended;
      v9 = 5851LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v8);
    goto LABEL_15;
  }
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x16D3,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80070057LL);
  return v5;
}
