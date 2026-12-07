/*
 * XREFs of ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::get_IsEnabled(
        SystemSettings::Speech::VoicePackageSetting *this,
        unsigned __int8 *a2)
{
  char *v2; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  int v8; // eax
  int v9; // ebx
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (char *)this + 256;
  *a2 = 1;
  v4 = std::wstring::wstring(v11, (__int64)this + 256);
  if ( !SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageIndependent(
          (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
          (__int64)v4)
    || (v5 = std::wstring::wstring(v11, (__int64)v2),
        SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(v6, (__int64)v5))
    || (v7 = std::wstring::wstring(v11, (__int64)v2),
        LOBYTE(v8) = std::wstring::compare((__int64)&xmmword_1803A70B8, (__int64)v7),
        v9 = v8,
        std::wstring::_Tidy_deallocate((__int64)v7),
        !v9) )
  {
    *a2 = 0;
  }
  return 0LL;
}
