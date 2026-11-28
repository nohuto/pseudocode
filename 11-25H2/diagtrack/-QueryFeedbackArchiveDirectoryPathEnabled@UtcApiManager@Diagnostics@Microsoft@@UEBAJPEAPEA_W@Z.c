/*
 * XREFs of ?QueryFeedbackArchiveDirectoryPathEnabled@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEA_W@Z @ 0x18024C5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180117D08 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019DA24 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::QueryFeedbackArchiveDirectoryPathEnabled(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t **a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // rdx
  const wchar_t *v7; // rax
  wchar_t *v8; // r11
  int v9; // eax
  wchar_t *v10; // r11
  _BYTE v12[16]; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 )
  {
    *a2 = 0LL;
    std::wstring::wstring((__int64)v12, &off_18039AA90);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v12, 1, 0LL);
    v4 = (unsigned int)(v13 + 1);
    if ( operator new[](2 * v4, (const struct std::nothrow_t *)&std::nothrow) )
    {
      v7 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v12);
      v9 = StringCchCopyW(v8, v4, v7);
      v3 = v9;
      if ( v9 >= 0 )
      {
        *a2 = v10;
        v3 = 0;
        goto LABEL_9;
      }
      v5 = (unsigned int)v9;
      v6 = 5801LL;
    }
    else
    {
      v3 = -2147024882;
      v5 = 2147942414LL;
      v6 = 5799LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v5);
LABEL_9:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
    return v3;
  }
  v3 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x169C,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80070057LL);
  return v3;
}
