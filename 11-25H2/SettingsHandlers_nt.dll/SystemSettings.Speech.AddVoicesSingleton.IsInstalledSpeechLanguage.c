/*
 * XREFs of ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(__int64 a1, void **a2)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  char v5; // si
  void *v6; // r8
  void **v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  void *v12[2]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-20h]
  unsigned __int64 v14; // [rsp+40h] [rbp-18h]

  v4 = *((_QWORD *)&xmmword_18042E610 + 1);
  v3 = xmmword_18042E610;
  v5 = 0;
  while ( v3 != v4 )
  {
    std::wstring::wstring((__int64)v12, v3);
    v6 = (void *)v13;
    if ( (unsigned __int64)a2[2] < v13 )
    {
      v6 = a2[2];
    }
    v7 = v12;
    if ( v14 > 7 )
    {
      v7 = (void **)v12[0];
    }
    v8 = std::wstring::c_str(a2, v7, v6);
    if ( !(unsigned int)_o__wcsnicmp((__int64)v8, v9, v10) )
    {
      std::wstring::_Tidy_deallocate(v12);
      v5 = 1;
      break;
    }
    std::wstring::_Tidy_deallocate(v12);
    v3 += 32LL;
  }
  std::wstring::_Tidy_deallocate(a2);
  return v5;
}
