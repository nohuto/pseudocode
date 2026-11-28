/*
 * XREFs of ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180275D14
 * Callers:
 *     ??R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z @ 0x180257D68 (--R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInput.c)
 *     ??R_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@Z @ 0x18025801C (--R_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInput.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x1802581E0 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x180258300 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionWriterFunction.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180275D14 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18001A3B8 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x180028A14 (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEB_W@Z @ 0x180275AA0 (-FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEB_W@Z.c)
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180275B20 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV-$vector@V-$basic_s.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180275D14 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 *     ?_Xran@?$_String_val@U?$_Simple_types@_W@std@@@std@@SAXXZ @ 0x180275F2C (-_Xran@-$_String_val@U-$_Simple_types@_W@std@@@std@@SAXXZ.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x180275F4C (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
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
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  int InputProfileTagFromLanguageTag; // ebx
  const char *v14; // rax
  const char *v15; // rax
  InputProfileMobileDataHelper *v16; // rax
  bool v17; // r9
  __int128 v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h]
  _BYTE v20[16]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v3 = (char)a3;
  InputProfile = InputProfileMobileDataHelper::FindInputProfile(this, a2);
  if ( !InputProfile )
  {
    if ( !v3 )
      return 2147943568LL;
    std::wstring::wstring((__int64)v20, (__int64)this);
    if ( std::wstring::find(v20, L"-k0-windows-") != -1 )
    {
      v8 = std::wstring::find(v20, L"-t-");
      if ( v21 < v8 )
      {
        std::_String_val<std::_Simple_types<wchar_t>>::_Xran(v9, v8);
        JUMPOUT(0x180275F26LL);
      }
      v21 = v8;
      v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v20);
      *(_WORD *)(v10 + 2 * v11) = 0;
      v18 = 0LL;
      v19 = 0LL;
      v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v20);
      InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(
                                         v12,
                                         (__int64 *)&v18);
      if ( InputProfileTagFromLanguageTag < 0 )
      {
        v14 = (const char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v20);
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xF6,
          (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
          (const char *)(unsigned int)InputProfileTagFromLanguageTag,
          (unsigned __int64)"LangTag : %ws",
          v14);
        goto LABEL_14;
      }
      if ( (_QWORD)v18 != *((_QWORD *)&v18 + 1) )
      {
        v16 = (InputProfileMobileDataHelper *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v18);
        InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(v16, a2, 0LL, v17);
LABEL_14:
        if ( (_QWORD)v18 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(v18, *((__int64 *)&v18 + 1));
          std::_Deallocate<16>((void *)v18, (v19 - v18) & 0xFFFFFFFFFFFFFFE0uLL);
          v18 = 0LL;
          v19 = 0LL;
        }
        goto LABEL_12;
      }
      v15 = (const char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v20);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xF9,
        (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
        (const char *)0x80070490LL,
        (unsigned __int64)"LangTag : %ws",
        v15);
      if ( (_QWORD)v18 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>(v18, *((__int64 *)&v18 + 1));
        std::_Deallocate<16>((void *)v18, (v19 - v18) & 0xFFFFFFFFFFFFFFE0uLL);
        v18 = 0LL;
        v19 = 0LL;
      }
    }
    InputProfileTagFromLanguageTag = -2147023728;
LABEL_12:
    std::wstring::_Tidy_deallocate((__int64)v20);
    return (unsigned int)InputProfileTagFromLanguageTag;
  }
  *(_DWORD *)a2 = *((unsigned __int16 *)InputProfile + 4)
                + ((*((unsigned __int8 *)InputProfile + 11) + 16 * *((unsigned __int8 *)InputProfile + 10)) << 16);
  return 0LL;
}
