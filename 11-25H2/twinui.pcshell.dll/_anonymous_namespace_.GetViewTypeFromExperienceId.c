/*
 * XREFs of _anonymous_namespace_::GetViewTypeFromExperienceId
 * Callers:
 *     ?InitializeIds@KBViewInfo@@QEAAXXZ
 * Callees:
 *     ??$InvalidExperienceId@AEBQEBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEBQEBG@Z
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
__int64 __fastcall anonymous_namespace_::GetViewTypeFromExperienceId(HSTRING *a1)
{
  __int64 (__fastcall ***v2)(__int64, __int64 *, __int64 *); // rax
  __int64 v3; // rcx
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
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 *v30; // rax
  __int64 v31; // rdx
  __int64 (__fastcall **StringRawBuffer)(__int64, __int64 *, __int64 *); // rdi
  int *i; // rbx
  const WCHAR *v34; // rax
  UINT32 length; // [rsp+50h] [rbp+20h] BYREF
  __int64 (__fastcall **v37)(__int64, __int64 *, __int64 *); // [rsp+58h] [rbp+28h] BYREF
  __int64 (__fastcall **v38)(__int64, __int64 *, __int64 *); // [rsp+60h] [rbp+30h] BYREF

  if ( dword_180960C88 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180960C88);
    if ( dword_180960C88 == -1 )
    {
      v2 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Default(&v37);
      dword_180960C90 = 0;
      v3 = (__int64)*v2;
      *v2 = 0LL;
      qword_180960C98 = v3;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      v4 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Candidates(&v38);
      dword_180960CA0 = 1;
      v5 = (__int64)*v4;
      *v4 = 0LL;
      qword_180960CA8 = v5;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
      v6 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Emoji(&v37);
      dword_180960CB0 = 2;
      v7 = (__int64)*v6;
      *v6 = 0LL;
      qword_180960CB8 = v7;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      v8 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Symbols(&v38);
      dword_180960CC0 = 2;
      v9 = (__int64)*v8;
      *v8 = 0LL;
      qword_180960CC8 = v9;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
      v10 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Clipboard(&v37);
      dword_180960CD0 = 3;
      v11 = (__int64)*v10;
      *v10 = 0LL;
      qword_180960CD8 = v11;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      v12 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Dictation(&v38);
      dword_180960CE0 = 4;
      v13 = (__int64)*v12;
      *v12 = 0LL;
      qword_180960CE8 = v13;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
      v14 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::LanguageBar(&v37);
      dword_180960CF0 = 5;
      v15 = (__int64)*v14;
      *v14 = 0LL;
      qword_180960CF8 = v15;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      v16 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::EmojiOnKeyboard(&v38);
      dword_180960D00 = 6;
      v17 = (__int64)*v16;
      *v16 = 0LL;
      qword_180960D08 = v17;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
      v18 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Handwriting(&v37);
      dword_180960D10 = 7;
      v19 = (__int64)*v18;
      *v18 = 0LL;
      qword_180960D18 = v19;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      v20 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::OnScreenKeyboard(&v38);
      dword_180960D20 = 8;
      v21 = (__int64)*v20;
      *v20 = 0LL;
      qword_180960D28 = v21;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
      v22 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::InputCompanion(&v37);
      dword_180960D30 = 9;
      v23 = (__int64)*v22;
      *v22 = 0LL;
      qword_180960D38 = v23;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      v24 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Other(&v38);
      dword_180960D40 = 11;
      v25 = (__int64)*v24;
      *v24 = 0LL;
      qword_180960D48 = v25;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
      v26 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::DictationLauncher(&v37);
      dword_180960D50 = 12;
      v27 = (__int64)*v26;
      *v26 = 0LL;
      qword_180960D58 = v27;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      v28 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::SmartActions(&v38);
      dword_180960D60 = 13;
      v29 = *v28;
      *v28 = 0LL;
      qword_180960D68 = v29;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
      v30 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Gamepad(&v37);
      dword_180960D70 = 14;
      v31 = *v30;
      *v30 = 0LL;
      qword_180960D78 = v31;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      atexit(_anonymous_namespace_::GetViewTypeFromExperienceId_::_2_::_dynamic_atexit_destructor_for__uriSchemes__);
      Init_thread_footer(&dword_180960C88);
    }
  }
  length = 0;
  StringRawBuffer = (__int64 (__fastcall **)(__int64, __int64 *, __int64 *))WindowsGetStringRawBuffer(*a1, &length);
  v37 = StringRawBuffer;
  for ( i = &dword_180960C90;
        i != (int *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLateViewIdRace>::GetImpl'::`2'::impl;
        i += 4 )
  {
    v34 = winrt::hstring::c_str((winrt::hstring *)(i + 2));
    if ( CompareStringOrdinal((LPCWCH)StringRawBuffer, -1, v34, -1, 1) == 2 )
    {
      return (unsigned int)*i;
    }
  }
  TouchKeyboardExperienceTelemetryLogger::InvalidExperienceId<unsigned short const * const &>((const WCHAR **)&v37);
  return 0xFFFFFFFFLL;
}
