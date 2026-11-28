/*
 * XREFs of ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x1802C7954
 * Callers:
 *     ??R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z @ 0x1802AD338 (--R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInput.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x1802AD5A0 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x1802AD6C0 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionWriterFunction.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEBVSettingValue@456@@Z @ 0x1802AF6E0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x1802C7954 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003FE08 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x180056150 (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180067A10 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1802AB8A4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEB_W@Z @ 0x1802C76A4 (-FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEB_W@Z.c)
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1802C7724 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV-$vector@V-$basic_s.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x1802C7954 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1802C7BA4 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
        WCHAR *this,
        wchar_t *a2,
        unsigned int *a3)
{
  char v3; // di
  const struct InputProfileMobileDataHelper::_InputProfileTagsTable *InputProfile; // rax
  unsigned __int64 v8; // rcx
  char **v9; // rax
  char **v10; // rcx
  int InputProfileTagFromLanguageTag; // ebx
  bool v12; // r9
  const char *v13; // rdx
  void *v14; // rdi
  void *v15; // rbx
  const char *v16; // rax
  InputProfileMobileDataHelper *v17; // rcx
  int MethodIDFromInputProfileTag; // r14d
  __int128 v19; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h]
  char *v21[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-18h]
  unsigned __int64 v23; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v3 = (char)a3;
  InputProfile = InputProfileMobileDataHelper::FindInputProfile(this, a2);
  if ( !InputProfile )
  {
    if ( !v3 )
      return 2147943568LL;
    std::wstring::wstring(v21, this);
    if ( std::wstring::find(v21, L"-k0-windows-") != -1 )
    {
      v8 = std::wstring::find(v21, L"-t-");
      if ( v22 < v8 )
      {
        std::_Xout_of_range("invalid string position");
        __debugbreak();
      }
      v9 = v21;
      if ( v23 > 7 )
        v9 = (char **)v21[0];
      v22 = v8;
      *((_WORD *)v9 + v8) = 0;
      v19 = 0LL;
      v20 = 0LL;
      v10 = v21;
      if ( v23 > 7 )
        v10 = (char **)v21[0];
      InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(
                                         v10,
                                         (__int64 *)&v19);
      if ( InputProfileTagFromLanguageTag < 0 )
      {
        v13 = (const char *)v21;
        if ( v23 > 7 )
          v13 = v21[0];
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          246LL,
          (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
          (const char *)(unsigned int)InputProfileTagFromLanguageTag,
          (unsigned __int64)"LangTag : %ws",
          v13);
        v14 = (void *)v19;
        if ( (_QWORD)v19 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(v19, *((__int64 *)&v19 + 1));
          std::_Deallocate<16,0>(v14, (v20 - (_QWORD)v14) & 0xFFFFFFFFFFFFFFE0uLL);
        }
        goto LABEL_22;
      }
      v15 = (void *)v19;
      if ( (_QWORD)v19 != *((_QWORD *)&v19 + 1) )
      {
        v17 = (InputProfileMobileDataHelper *)v19;
        if ( *(_QWORD *)(v19 + 24) > 7uLL )
          v17 = *(InputProfileMobileDataHelper **)v19;
        MethodIDFromInputProfileTag = InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(v17, a2, 0LL, v12);
        if ( v15 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>((__int64)v15, *((__int64 *)&v19 + 1));
          std::_Deallocate<16,0>(v15, (v20 - (_QWORD)v15) & 0xFFFFFFFFFFFFFFE0uLL);
        }
        InputProfileTagFromLanguageTag = MethodIDFromInputProfileTag;
        goto LABEL_22;
      }
      v16 = (const char *)v21;
      if ( v23 > 7 )
        v16 = v21[0];
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        249LL,
        (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
        (const char *)0x80070490LL,
        (unsigned __int64)"LangTag : %ws",
        v16);
      if ( v15 )
      {
        std::_Destroy_range<std::allocator<std::wstring>>((__int64)v15, *((__int64 *)&v19 + 1));
        std::_Deallocate<16,0>(v15, (v20 - (_QWORD)v15) & 0xFFFFFFFFFFFFFFE0uLL);
      }
    }
    InputProfileTagFromLanguageTag = -2147023728;
LABEL_22:
    std::wstring::_Tidy_deallocate((__int64)v21);
    return (unsigned int)InputProfileTagFromLanguageTag;
  }
  *(_DWORD *)a2 = *((unsigned __int16 *)InputProfile + 4)
                + ((*((unsigned __int8 *)InputProfile + 11) + 16 * *((unsigned __int8 *)InputProfile + 10)) << 16);
  return 0LL;
}
