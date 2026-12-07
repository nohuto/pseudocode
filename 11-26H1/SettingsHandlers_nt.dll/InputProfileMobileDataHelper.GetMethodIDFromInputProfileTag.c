/*
 * XREFs of ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z
 * Callers:
 *     ??R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z
 *     ??R_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@Z
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?_Xran@?$_String_val@U?$_Simple_types@_W@std@@@std@@SAXXZ
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z
 *     ?FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEB_W@Z
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
        const WCHAR *this,
        wchar_t *a2,
        unsigned int *a3)
{
  char v3; // di
  const struct InputProfileMobileDataHelper::_InputProfileTagsTable *InputProfile; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  int InputProfileTagFromLanguageTag; // ebx
  const char *v13; // rax
  const char *v14; // rax
  InputProfileMobileDataHelper *v15; // rax
  bool v16; // r9
  __int128 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h]
  _BYTE v19[16]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v3 = (char)a3;
  InputProfile = InputProfileMobileDataHelper::FindInputProfile(this, a2);
  if ( !InputProfile )
  {
    if ( !v3 )
    {
      return 2147943568LL;
    }
    std::wstring::wstring((__int64)v19, (__int64)this);
    if ( std::wstring::find((__int64)v19, (__int64)L"-k0-windows-") != -1 )
    {
      v8 = std::wstring::find((__int64)v19, (__int64)L"-t-");
      if ( v20 < v8 )
      {
        std::_String_val<std::_Simple_types<wchar_t>>::_Xran();
        JUMPOUT(0x180275F26LL);
      }
      v20 = v8;
      v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19, v8);
      *(_WORD *)(v9 + 2 * v10) = 0;
      v17 = 0LL;
      v18 = 0LL;
      v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
      InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(
                                         v11,
                                         (__int64 *)&v17);
      if ( InputProfileTagFromLanguageTag < 0 )
      {
        v13 = (const char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          246LL,
          (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
          (const char *)(unsigned int)InputProfileTagFromLanguageTag,
          (unsigned __int64)"LangTag : %ws",
          v13);
        goto LABEL_14;
      }
      if ( (_QWORD)v17 != *((_QWORD *)&v17 + 1) )
      {
        v15 = (InputProfileMobileDataHelper *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v17);
        InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(v15, a2, 0LL, v16);
LABEL_14:
        if ( (_QWORD)v17 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(v17, *((__int64 *)&v17 + 1));
          std::_Deallocate<16>((void *)v17, (v18 - v17) & 0xFFFFFFFFFFFFFFE0uLL);
          v17 = 0LL;
          v18 = 0LL;
        }
        goto LABEL_12;
      }
      v14 = (const char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        249LL,
        (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
        (const char *)0x80070490LL,
        (unsigned __int64)"LangTag : %ws",
        v14);
      if ( (_QWORD)v17 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>(v17, *((__int64 *)&v17 + 1));
        std::_Deallocate<16>((void *)v17, (v18 - v17) & 0xFFFFFFFFFFFFFFE0uLL);
        v17 = 0LL;
        v18 = 0LL;
      }
    }
    InputProfileTagFromLanguageTag = -2147023728;
LABEL_12:
    std::wstring::_Tidy_deallocate((__int64)v19);
    return (unsigned int)InputProfileTagFromLanguageTag;
  }
  *(_DWORD *)a2 = *((unsigned __int16 *)InputProfile + 4)
                + ((*((unsigned __int8 *)InputProfile + 11) + 16 * *((unsigned __int8 *)InputProfile + 10)) << 16);
  return 0LL;
}
