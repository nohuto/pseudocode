/*
 * XREFs of ?GetViewTypeFromExperienceId@KeyboardHosting@@YA?AV?$optional@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 * Callers:
 *     ?InitializeIds@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ??$InvalidExperienceId@PEBG@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?Candidates@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Clipboard@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Default@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Dictation@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?DictationLauncher@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Emoji@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?EmojiOnKeyboard@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Gamepad@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Handwriting@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?InputCompanion@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?LanguageBar@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?OnScreenKeyboard@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Other@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?SmartActions@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?Symbols@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall KeyboardHosting::GetViewTypeFromExperienceId(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v4)(__int64, __int64 *, __int64 *); // rax
  __int64 v5; // rcx
  __int64 (__fastcall ***v6)(__int64, __int64 *, __int64 *); // rax
  __int64 v7; // rcx
  __int64 (__fastcall ***v8)(__int64, __int64 *, __int64 *); // rax
  __int64 v9; // rcx
  __int64 (__fastcall ***v10)(__int64, __int64 *, __int64 *); // rax
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(__int64, __int64 *, __int64 *); // rax
  __int64 v13; // rcx
  __int64 (__fastcall ***v14)(__int64, __int64 *, __int64 *); // rax
  __int64 v15; // rcx
  __int64 (__fastcall ***v16)(__int64, __int64 *, __int64 *); // rax
  __int64 v17; // rcx
  __int64 (__fastcall ***v18)(__int64, __int64 *, __int64 *); // rax
  __int64 v19; // rcx
  __int64 (__fastcall ***v20)(__int64, __int64 *, __int64 *); // rax
  __int64 v21; // rcx
  __int64 (__fastcall ***v22)(__int64, __int64 *, __int64 *); // rax
  __int64 v23; // rcx
  __int64 (__fastcall ***v24)(__int64, __int64 *, __int64 *); // rax
  __int64 v25; // rcx
  __int64 (__fastcall ***v26)(__int64, __int64 *, __int64 *); // rax
  __int64 v27; // rcx
  __int64 (__fastcall ***v28)(__int64, __int64 *, __int64 *); // rax
  __int64 v29; // rcx
  __int64 *v30; // rax
  __int64 v31; // rcx
  __int64 *v32; // rax
  __int64 v33; // rdx
  int *i; // rbx
  const WCHAR *v35; // rax
  __int64 v36; // r9
  __int64 (__fastcall **v38)(__int64, __int64 *, __int64 *); // [rsp+60h] [rbp+30h] BYREF
  __int64 (__fastcall **v39)(__int64, __int64 *, __int64 *); // [rsp+68h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  if ( __TSS0__1__GetViewTypeFromExperienceId_KeyboardHosting__YA_AV__optional_W4CoreKeyboardViewType_Core_Text_Internal_UI_Windows___std__V__basic_string_view_GU__char_traits_G_std___4__Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) )
  {
    Init_thread_header(&__TSS0__1__GetViewTypeFromExperienceId_KeyboardHosting__YA_AV__optional_W4CoreKeyboardViewType_Core_Text_Internal_UI_Windows___std__V__basic_string_view_GU__char_traits_G_std___4__Z_4HA);
    if ( __TSS0__1__GetViewTypeFromExperienceId_KeyboardHosting__YA_AV__optional_W4CoreKeyboardViewType_Core_Text_Internal_UI_Windows___std__V__basic_string_view_GU__char_traits_G_std___4__Z_4HA == -1 )
    {
      v4 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Default(&v38);
      `KeyboardHosting::GetViewTypeFromExperienceId'::`2'::uriSchemes = 0;
      v5 = (__int64)*v4;
      *v4 = 0LL;
      qword_180960DD8 = v5;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
      v6 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Candidates(&v39);
      dword_180960DE0 = 1;
      v7 = (__int64)*v6;
      *v6 = 0LL;
      qword_180960DE8 = v7;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v39);
      v8 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Emoji(&v38);
      dword_180960DF0 = 2;
      v9 = (__int64)*v8;
      *v8 = 0LL;
      qword_180960DF8 = v9;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
      v10 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Symbols(&v39);
      dword_180960E00 = 2;
      v11 = (__int64)*v10;
      *v10 = 0LL;
      qword_180960E08 = v11;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v39);
      v12 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Clipboard(&v38);
      dword_180960E10 = 3;
      v13 = (__int64)*v12;
      *v12 = 0LL;
      qword_180960E18 = v13;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
      v14 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Dictation(&v39);
      dword_180960E20 = 4;
      v15 = (__int64)*v14;
      *v14 = 0LL;
      qword_180960E28 = v15;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v39);
      v16 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::LanguageBar(&v38);
      dword_180960E30 = 5;
      v17 = (__int64)*v16;
      *v16 = 0LL;
      qword_180960E38 = v17;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
      v18 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::EmojiOnKeyboard(&v39);
      dword_180960E40 = 6;
      v19 = (__int64)*v18;
      *v18 = 0LL;
      qword_180960E48 = v19;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v39);
      v20 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Handwriting(&v38);
      dword_180960E50 = 7;
      v21 = (__int64)*v20;
      *v20 = 0LL;
      qword_180960E58 = v21;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
      v22 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::OnScreenKeyboard(&v39);
      dword_180960E60 = 8;
      v23 = (__int64)*v22;
      *v22 = 0LL;
      qword_180960E68 = v23;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v39);
      v24 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::InputCompanion(&v38);
      dword_180960E70 = 9;
      v25 = (__int64)*v24;
      *v24 = 0LL;
      qword_180960E78 = v25;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
      v26 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Other(&v39);
      dword_180960E80 = 11;
      v27 = (__int64)*v26;
      *v26 = 0LL;
      qword_180960E88 = v27;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v39);
      v28 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::DictationLauncher(&v38);
      dword_180960E90 = 12;
      v29 = (__int64)*v28;
      *v28 = 0LL;
      qword_180960E98 = v29;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
      v30 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::SmartActions(&v39);
      dword_180960EA0 = 13;
      v31 = *v30;
      *v30 = 0LL;
      qword_180960EA8 = v31;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v39);
      v32 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Gamepad(&v38);
      dword_180960EB0 = 14;
      v33 = *v32;
      *v32 = 0LL;
      qword_180960EB8 = v33;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
      atexit(`KeyboardHosting::GetViewTypeFromExperienceId'::`2'::`dynamic atexit destructor for 'uriSchemes'');
      Init_thread_footer(&__TSS0__1__GetViewTypeFromExperienceId_KeyboardHosting__YA_AV__optional_W4CoreKeyboardViewType_Core_Text_Internal_UI_Windows___std__V__basic_string_view_GU__char_traits_G_std___4__Z_4HA);
    }
  }
  for ( i = &`KeyboardHosting::GetViewTypeFromExperienceId'::`2'::uriSchemes;
        i != &__TSS0__1__IsRunningOnServerSku__YA_NXZ_4HA;
        i += 4 )
  {
    v35 = winrt::hstring::c_str((winrt::hstring *)(i + 2));
    v36 = -1LL;
    do
    {
      ++v36;
    }
    while ( v35[v36] );
    if ( CompareStringOrdinal(*(LPCWCH *)a2, *(_DWORD *)(a2 + 8), v35, v36, 1) == 2 )
    {
      *(_DWORD *)a1 = *i;
      *(_BYTE *)(a1 + 4) = 1;
      return a1;
    }
  }
  v38 = *(__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))a2;
  TouchKeyboardExperienceTelemetryLogger::InvalidExperienceId<unsigned short const *>((const WCHAR **)&v38);
  *(_BYTE *)(a1 + 4) = 0;
  return a1;
}
