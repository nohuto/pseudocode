/*
 * XREFs of ??R_lambda_c7ba1c90de93f93b997352eee763ed54_@@QEBAJXZ @ 0x1800D07E4
 * Callers:
 *     ?AppendNeuralVoices@VoiceList@MagnifierSpeech@@CAJAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z @ 0x1800D1670 (-AppendNeuralVoices@VoiceList@MagnifierSpeech@@CAJAEAV-$vector@UVoiceInfo@MagnifierSpeech@@V-$al.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180049220 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059F34 (--1-$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0VoiceInfo@MagnifierSpeech@@QEAA@$$QEAU01@@Z @ 0x1800CF498 (--0VoiceInfo@MagnifierSpeech@@QEAA@$$QEAU01@@Z.c)
 *     ??1VoiceInfo@MagnifierSpeech@@QEAA@XZ @ 0x1800D032C (--1VoiceInfo@MagnifierSpeech@@QEAA@XZ.c)
 *     ?AppendVoice@MagnifierSpeech@@YAXAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@UVoiceInfo@1@@Z @ 0x1800D1D1C (-AppendVoice@MagnifierSpeech@@YAXAEAV-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInf.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall _lambda_c7ba1c90de93f93b997352eee763ed54_::operator()(_QWORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rax
  int v5; // eax
  int v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rdi
  int v9; // eax
  __int64 (__fastcall **v10)(_QWORD, _QWORD, _QWORD); // rax
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING *); // rdi
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING *); // rdi
  int v17; // eax
  WCHAR *StringRawBuffer; // rax
  WCHAR *v20; // rax
  WCHAR *v21; // rax
  __int64 v22; // rax
  HSTRING v23; // [rsp+20h] [rbp-E0h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-D8h] BYREF
  HSTRING v25; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v30[104]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 Src; // [rsp+C8h] [rbp-38h] BYREF
  __m128i si128; // [rsp+D8h] [rbp-28h]
  void *v33[5]; // [rsp+E8h] [rbp-18h] BYREF
  void *v34; // [rsp+110h] [rbp+10h] BYREF
  __int128 v35; // [rsp+118h] [rbp+18h]
  __m128i v36; // [rsp+128h] [rbp+28h]
  _BYTE v37[32]; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v38[40]; // [rsp+158h] [rbp+58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v29[0] = 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)**a1 + 48LL))(
         **a1,
         *(unsigned int *)a1[1],
         v29);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59,
      (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\accessibletech\\MagnifierVoiceList.h",
      (const char *)(unsigned int)v2);
LABEL_18:
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v29);
    return v3;
  }
  v24 = 0LL;
  v4 = *(_QWORD *)v29[0];
  v24 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v4 + 72))(
         v29[0],
         &v24);
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B,
      (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\accessibletech\\MagnifierVoiceList.h",
      (const char *)(unsigned int)v5);
LABEL_17:
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v24);
    goto LABEL_18;
  }
  v28 = 0LL;
  v6 = (**v24)(v24, &GUID_a6612fb6_7688_4ace_95fb_359538e7aa01, &v28);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      7294LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v6,
      (int)v23);
  v23 = 0LL;
  v7 = v28;
  v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 48LL);
  WindowsDeleteString(0LL);
  v23 = 0LL;
  v9 = v8(v7, &v23);
  v3 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E,
      (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\accessibletech\\MagnifierVoiceList.h",
      (const char *)(unsigned int)v9);
LABEL_16:
    WindowsDeleteString(v23);
    v23 = 0LL;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v28);
    goto LABEL_17;
  }
  v27 = 0LL;
  v10 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*v24;
  v27 = 0LL;
  v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v10[6])(v24, &v27);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\accessibletech\\MagnifierVoiceList.h",
      (const char *)(unsigned int)v11);
LABEL_15:
    wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>(&v27);
    goto LABEL_16;
  }
  v25 = 0LL;
  v12 = v27;
  v13 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 104LL);
  WindowsDeleteString(0LL);
  v25 = 0LL;
  v14 = v13(v12, &v25);
  v3 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x62,
      (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\accessibletech\\MagnifierVoiceList.h",
      (const char *)(unsigned int)v14);
LABEL_14:
    WindowsDeleteString(v25);
    v25 = 0LL;
    goto LABEL_15;
  }
  string = 0LL;
  v15 = v29[0];
  v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29[0] + 48LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v17 = v16(v15, &string);
  v3 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\accessibletech\\MagnifierVoiceList.h",
      (const char *)(unsigned int)v17);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_14;
  }
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(v25, 0LL);
  std::wstring::wstring(&Src, StringRawBuffer);
  std::wstring::append(&Src, L"\\");
  v20 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  std::wstring::append(&Src, v20);
  v21 = (WCHAR *)WindowsGetStringRawBuffer(v23, 0LL);
  std::wstring::wstring(v33, v21);
  v34 = 0LL;
  v35 = Src;
  v36 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::wstring((__int64)v37, (__int64)v33);
  std::wstring::wstring((__int64)v38, (__int64)v33);
  v22 = MagnifierSpeech::VoiceInfo::VoiceInfo((__int64)v30, (__int64)&v34);
  MagnifierSpeech::AppendVoice(a1[2], v22);
  MagnifierSpeech::VoiceInfo::~VoiceInfo(&v34);
  std::wstring::_Tidy_deallocate(v33);
  std::wstring::_Tidy_deallocate((void **)&Src);
  WindowsDeleteString(string);
  string = 0LL;
  WindowsDeleteString(v25);
  v25 = 0LL;
  wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>(&v27);
  WindowsDeleteString(v23);
  v23 = 0LL;
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v28);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v24);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v29);
  return 0LL;
}
