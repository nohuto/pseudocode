/*
 * XREFs of ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  char v5; // si
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD v10[2]; // [rsp+28h] [rbp-30h] BYREF

  v4 = *((_QWORD *)&xmmword_1803A7060 + 1);
  v3 = xmmword_1803A7060;
  v5 = 0;
  while ( v3 != v4 )
  {
    std::wstring::wstring(v10, v3);
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
    v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v10);
    if ( !(unsigned int)_o__wcsnicmp(v8, v6, v7) )
    {
      std::wstring::_Tidy_deallocate((__int64)v10);
      v5 = 1;
      break;
    }
    std::wstring::_Tidy_deallocate((__int64)v10);
    v3 += 32LL;
  }
  std::wstring::_Tidy_deallocate(a2);
  return v5;
}
