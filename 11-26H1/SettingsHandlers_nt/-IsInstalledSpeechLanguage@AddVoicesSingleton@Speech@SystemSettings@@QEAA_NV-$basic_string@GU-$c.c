/*
 * XREFs of ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE840
 * Callers:
 *     ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800E7980 (-get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002C690 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  char v5; // si
  __int64 v6; // rax
  __int64 v7; // r9
  _QWORD v9[2]; // [rsp+28h] [rbp-30h] BYREF

  v4 = *((_QWORD *)&xmmword_1803A7060 + 1);
  v3 = xmmword_1803A7060;
  v5 = 0;
  while ( v3 != v4 )
  {
    std::wstring::wstring(v9, v3);
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
    v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v9);
    if ( !(unsigned int)_o__wcsnicmp(v7, v6) )
    {
      std::wstring::_Tidy_deallocate((__int64)v9);
      v5 = 1;
      break;
    }
    std::wstring::_Tidy_deallocate((__int64)v9);
    v3 += 32LL;
  }
  std::wstring::_Tidy_deallocate(a2);
  return v5;
}
